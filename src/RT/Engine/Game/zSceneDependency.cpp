// zSceneDependency.cpp: written by hand, 3 of 3 functions match the original (REV0).

#define xToUpper(c) (((c) >= 'a' && (c) <= 'z') ? (c) - 32 : (c))
#define MAX_SCENE_DEPENDENCIES 64
#define MAX_SCENES_TO_LOAD 2
#define SCENE_ID(a, b, c, d) (((char)xToUpper(a) << 24) | ((char)xToUpper(b) << 16) | ((char)xToUpper(c) << 8) | (char)xToUpper(d))

namespace zSceneDependency
{
S32 sceneDependencyCount;
S32 thisSceneLoadListCount;
S32 nextSceneLoadListCount;
S32 currentScene;
DependencyEntry sceneDependencies[MAX_SCENE_DEPENDENCIES];
SceneRecord thisSceneLoadList[MAX_SCENES_TO_LOAD];
SceneRecord nextSceneLoadList[MAX_SCENES_TO_LOAD];
S32 startLoadHere;
S32 stopUnloadHere;
bool isPartial;

void Reset()
{
    sceneDependencyCount = 0;
    thisSceneLoadListCount = 0;
    nextSceneLoadListCount = 0;
    currentScene = -1;
    startLoadHere = -1;
    stopUnloadHere = -1;
    isPartial = false;
    memset(sceneDependencies, 0, sizeof(sceneDependencies));
    memset(thisSceneLoadList, 0, sizeof(thisSceneLoadList));
    memset(nextSceneLoadList, 0, sizeof(nextSceneLoadList));
}

// 0x801BB120, size 0x33C, line 34
void ParseSceneDependencies(xIniFile *ini)
{
    Reset();

    xIniSection *section = xIniGetSection(ini, "Scene Dependencies");


    if (!section)
    {

        sceneDependencyCount = 0;
        return;
    }

    sceneDependencyCount = section->count;


    char *str;
    S32 index = section->first;
    for (S32 i = 0; i < sceneDependencyCount; i++)
    {
        str = xIniGetString(ini, "SceneDependency", NULL, index);
        char localStr[1024];
        strcpy(localStr, str);
        char *tok = strtok(localStr, " ,");
        U16 baseStringLength = strlen(tok);
        for (S32 j = 0; j < baseStringLength; j++)
            tok[j] = tolower(tok[j]);

        strcpy(sceneDependencies[i].baseScene.sceneLayer, tok);

        sceneDependencies[i].baseScene.sceneID = SCENE_ID(tok[baseStringLength - 4], tok[baseStringLength - 3], tok[baseStringLength - 2], tok[baseStringLength - 1]);



        tok = strtok(NULL, " ,");
        sceneDependencies[i].sceneID = SCENE_ID(tok[0], tok[1], tok[2], tok[3]);
    }
}

// 0x801BB460, size 0x130, line 74
void _BuildSceneList(U32 sceneID, const char *layer, SceneRecord *list, S32 &count)
{
    if (sceneID == 0)
    {
        count = 0;
        return;
    }

    list[0].sceneID = sceneID;
    if (layer)
        strcpy(list[0].sceneLayer, layer);
    count = 1;

    S32 currIdx = 0;
    while (currIdx < count)
    {
        for (S32 i = 0; i < sceneDependencyCount; i++)
        {

            if (list[currIdx].sceneID == sceneDependencies[i].sceneID)
            {

                if (count == MAX_SCENES_TO_LOAD) return;






                bool hasIt = false;
                for (S32 j = 0; j < count; j++)
                {
                    if (list[j].sceneID == sceneDependencies[i].baseScene.sceneID)
                    {
                        hasIt = true;
                        break;
                    }
                }

                if (!hasIt)
                {
                    list[count].sceneID = sceneDependencies[i].baseScene.sceneID;
                    strcpy(list[count].sceneLayer, sceneDependencies[i].baseScene.sceneLayer);
                    count++;
                }
            }
        }
        currIdx++;
    }
}

void BuildSceneList(U32 sceneID, const char *layer)
{
    if (nextSceneLoadListCount == 0)
    {
        _BuildSceneList(sceneID, layer, thisSceneLoadList, thisSceneLoadListCount);
        startLoadHere = thisSceneLoadListCount - 1;
    }
    else
    {
        for (S32 i = 0; i < nextSceneLoadListCount; i++)
        {
            thisSceneLoadList[i].sceneID = nextSceneLoadList[i].sceneID;
            strcpy(thisSceneLoadList[i].sceneLayer, nextSceneLoadList[i].sceneLayer);
        }
        if (layer)
            strcpy(thisSceneLoadList[0].sceneLayer, layer);
        thisSceneLoadListCount = nextSceneLoadListCount;
    }
}

void PrepareForLoad()
{
    currentScene = startLoadHere;
}

// 0x801BB590, size 0x134, line 152
void PrepareForUnload(U32 nextSceneID)
{

    _BuildSceneList(nextSceneID, NULL, nextSceneLoadList, nextSceneLoadListCount);



    if (nextSceneID != 0 && zPlayerResourcesScenesUseSamePlayers(nextSceneID, globals.sceneCur->sceneID))
    {
        S32 i = thisSceneLoadListCount - 1;
        S32 j = nextSceneLoadListCount - 1;
        while (i >= 0 && j >= 0)
        {
            if (thisSceneLoadList[i].sceneID != nextSceneLoadList[j].sceneID) break;
            i--;
            j--;
        }
        stopUnloadHere = i + 1;
        startLoadHere = j;
    } else {


        stopUnloadHere = thisSceneLoadListCount;
        startLoadHere = nextSceneLoadListCount - 1;
    }

    if (stopUnloadHere == thisSceneLoadListCount && startLoadHere == nextSceneLoadListCount - 1)
        isPartial = false;
    else
        isPartial = true;

    currentScene = 0;
}

U32 NextSceneToLoad(char *layer)
{
    if (currentScene < 0)
        return 0;

    strcpy(layer, thisSceneLoadList[currentScene].sceneLayer);
    return thisSceneLoadList[currentScene--].sceneID;
}

U32 NextSceneToUnload()
{
    if (currentScene < stopUnloadHere)
        return thisSceneLoadList[currentScene++].sceneID;
    return 0;
}
}
