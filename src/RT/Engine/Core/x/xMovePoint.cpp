// xMovePoint.cpp: written by hand, 19 of 19 functions match the original (REV0).

OG_ASSET_TYPE(MovePoint, eBaseTypeMovePoint)

#define k_XMOVEPOINTASSET_ON 0x1
#define k_XMOVEPOINTASSET_SMOOTH 0x2

// 0x8004F5E0, size 0x10, line 34
void xMovePointLifo::Push(xMovePoint *m)
{
    xASSERT(m->lifoNext == NULL);
    m->lifoNext = top;
    top = m;
}

// 0x8004F5F0, size 0x30, line 44
xMovePoint *xMovePointLifo::Pop()
{
    if (IsEmpty())
        return NULL;

    xMovePoint *m = top;
    top = m->lifoNext;
    m->lifoNext = NULL;
    return m;
}

// 0x8004F620, size 0x74, line 62
void xMovePoint::Init(void *ent, void *asset)
{
    ((xMovePoint *)ent)->Init((Sext::xMovePointAsset *)asset);
}

// inlined everywhere
void xMovePoint::Init(Sext::xMovePointAsset *_asset)
{
    xBaseInit(this, _asset);

    asset = _asset;
    pos = (xVec3 *)&_asset->Pos;
    on = _asset->flags & k_XMOVEPOINTASSET_ON;
    spl = NULL;
    lifoNext = NULL;
    children = NULL;
    parents = NULL;
    numParents = 0;
    eventFunc = EventCB;
    linkArray = &_asset->EventLinksNew;
    visited = false;
}

// 0x8004F6A0, size 0x598, line 105
void xSceneMovePointSetup(zScene *sc)
{


    int typeIndex = GetAssetTypeIndex(eBaseTypeMovePoint);
    int numberOfSceneMovePoints = sc->baseCount[typeIndex];
    xMovePoint *sceneMovePoints = (xMovePoint *)sc->baseList[typeIndex];


    {
        for (int i = 0; i < numberOfSceneMovePoints; i++)
            sceneMovePoints[i].SetupChildren(sc);

        for (int i = 0; i < numberOfSceneMovePoints; i++)
            sceneMovePoints[i].SetupParents();
    }


    for (int i = 0; i < numberOfSceneMovePoints; i++)
        sceneMovePoints[i].WeightSetup();


    {
        for (int i = 0; i < numberOfSceneMovePoints; i++)
            sceneMovePoints[i].SplinePreSetup();

        for (int i = 0; i < numberOfSceneMovePoints; i++)
            sceneMovePoints[i].SplineSetup();
    }
}

// inlined everywhere
void xMovePoint::SetupChildren(xScene *sc)
{
    xASSERT(sc);

    if (GetNumChildren() > 0)
        children = (xMovePoint **)xMEMALLOC(GetNumChildren() * sizeof(xMovePoint *), 0, eMemMgrTag_MovePoint, 0);

    for (U32 i = 0; i < GetNumChildren(); i++)
    {
        children[i] = (xMovePoint *)xSceneResolvID(sc, GetChildUID(i));
        xASSERT(children[i]);
        children[i]->numParents++;
    }
}

// inlined everywhere
void xMovePoint::SetupParents()
{
    for (U32 i = 0; i < GetNumChildren(); i++)
        GetChild(i)->AddParent(this);
}

// inlined everywhere
void xMovePoint::AddParent(xMovePoint *parent)
{
    if (parents == NULL && numParents > 0)
    {
        parents = (xMovePoint **)xMEMALLOC(numParents * sizeof(xMovePoint *), 0, eMemMgrTag_MovePoint, 0);
        memset(parents, 0, numParents * sizeof(xMovePoint *));
    }

    for (U32 i = 0; i < numParents; i++)
    {
        if (GetParent(i) == NULL)
        {
            parents[i] = parent;
            return;
        }
    }
    xASSERT(false);
}

// inlined everywhere
void xMovePoint::WeightSetup()
{
    nodeWeightSum = 0;
    for (U32 i = 0; i < GetNumChildren(); i++)
        nodeWeightSum += GetChild(i)->GetWeight();
}

// 0x8004FC40, size 0x128, line 222
void xMovePoint::SplinePreSetup()
{
    bezIndex = 0;



    if (IsSmooth() && GetNumParents() > 1)
    {


        SetNotSmooth();
    }


    if (IsSmooth() && !HasAnyParent())

        SetNotSmooth();


    if (IsSmooth() && GetNumChildren() != 1)
    {





        SetNotSmooth();
    }


    xMovePoint *mptr = this;
    while (mptr && mptr->IsSmooth())
    {
        mptr = mptr->GetFirstParent();
        if (this == mptr)
        {

            SetNotSmooth();
            break;
        }
    }


    mptr = this;
    while (mptr && mptr->IsSmooth())
    {
        bezIndex++;
        if (bezIndex == 3)
            bezIndex = 0;
        mptr = mptr->GetFirstParent();

        if (this == mptr)
            return;
    }
}

// 0x8004FD70, size 0x3EC, line 283
void xMovePoint::SplineSetup()
{

    xVec3 points[2], p1, p2;



    if (bezIndex == 1 && spl == NULL)
    {






        xMovePoint *w0 = GetFirstParent();
        xMovePoint *w1 = this;
        xMovePoint *w2 = GetFirstChild();

        points[0] = *w0->GetPos();


        if (w2->bezIndex > 0)
        {

            xMovePoint *w3 = w2->GetFirstChild();
            p1 = *w1->GetPos();
            p2 = *w2->GetPos();
            points[1] = *w3->GetPos();
        }
        else
        {






            p1.x = (1/3.f) * w0->GetPos()->x + (2/3.f) * w1->GetPos()->x;
            p1.y = (1/3.f) * w0->GetPos()->y + (2/3.f) * w1->GetPos()->y;
            p1.z = (1/3.f) * w0->GetPos()->z + (2/3.f) * w1->GetPos()->z;
            p2.x = (2/3.f) * w1->GetPos()->x + (1/3.f) * w2->GetPos()->x;
            p2.y = (2/3.f) * w1->GetPos()->y + (1/3.f) * w2->GetPos()->y;
            p2.z = (2/3.f) * w1->GetPos()->z + (1/3.f) * w2->GetPos()->z;
            points[1] = *w2->GetPos();
        }


        spl = xSpline3_Bezier(points, NULL, 2, 0, &p1, &p2);
        xSpline3_ArcInit(spl, 20);
    }
}

// inlined everywhere
void xMovePoint::Reset()
{
    xBaseReset(this, asset);
    on = asset->flags & k_XMOVEPOINTASSET_ON;
}

// 0x80050160, size 0x64, line 362
void xMovePoint::Save(xSerial *s)
{
    xBaseSave(this, s);
}

// 0x800501D0, size 0x74, line 369
void xMovePoint::Load(xSerial *s)
{
    xBaseLoad(this, s);
}

// 0x80050250, size 0x408, line 407
F32 xMovePoint::GetRandomChildren(xMovePoint **next, const xMovePoint *prev, xVec3 *hdng)
{
    int rnd;
    U16 idx;

    if (GetNumChildren() < 1)
    {
        *next = NULL;
        return 0.0f;
    }

    xMovePoint *previousOption = NULL;

    rnd = xrand_RandomInt32() % nodeWeightSum;
    for (idx = 0; idx < GetNumChildren(); idx++)
    {

        *next = GetChild(idx);
        rnd -= (*next)->GetWeight();


        if (!(*next)->IsOn())
        {
            *next = NULL;
            continue;
        }


        if (*next == this)
        {
            *next = NULL;
            continue;
        }

        if (*next == prev)
        {
            *next = NULL;
            continue;
        }



        if (HasAnyParent() && *next == GetFirstParent() && GetNumChildren() > 1)
        {
            previousOption = *next;
            *next = NULL;
            continue;
        }


        previousOption = *next;

        if (rnd < 0)
            break;
    }

    if (!*next)
    {

        if (previousOption)
            *next = previousOption;
        else
            return 0.0f;
    }

    if (hdng)
        return xVec3Hdng(hdng, pos, (*next)->pos);

    return 0.0f;
}

// 0x80050660, size 0x74, line 515
void xMovePoint::EventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    xMovePoint *m = (xMovePoint *)to;

    switch (toEvent)
    {
        case eEventOn:
            m->on = true;
            break;

        case eEventOff:
            m->on = false;
            break;

        case eEventDebugReset:
        case eEventReset:
            m->Reset();
            break;

        default:
            break;
    }
}

// 0x800506E0, size 0x54, line 547
xMovePoint *xMovePoint::GetNextNotVisitedChild()
{
    int numberOfChildren = GetNumChildren();
    int i = 0;
    for (; i < numberOfChildren; i++)
    {
        if (!children[i]->visited)
            return children[i];
    }
    return NULL;
}

// 0x80050740, size 0x390, line 680
xMovePoint *xMovePoint::NetworkGetClosestPathXZ(const xVec3 &pos)
{
    CBNetworkClosestPath cbNetworkClosestPath(pos);


    NetworkDepthFirstMPTraversal(cbNetworkClosestPath);
    return cbNetworkClosestPath.minDistPathToMP ? cbNetworkClosestPath.minDistPathToMP : this;
}

// 0x80050AD0, size 0x544, line 1071
void xMovePointPathPoint::SetClosestToXZ(xMovePoint *toMP, const xVec3 *point)
{



    unsigned int numberOfChildren = toMP->GetNumChildren();
    unsigned int numberOfParents = toMP->GetNumParents();

    if (numberOfParents == 0)
    {
        if (numberOfChildren == 0)
        {

            from = toMP;
            dir = xVec3::m_UnitAxisZ;
            t = 0.0f;
            return;
        }


        F32 maxChildDistance = FLT_MAX;
        int childIndex = 0;

        for (unsigned int i = 0; i < numberOfChildren; i++)
        {


            F32 distance = xMath2DistancePointToFullLine(point->x, point->z, toMP->GetPos()->x, toMP->GetPos()->z, toMP->GetChild(i)->GetPos()->x, toMP->GetChild(i)->GetPos()->z);



            if (distance < maxChildDistance)
            {
                childIndex = i;
                maxChildDistance = distance;
            }
        }

        from = toMP;
        F32 length;
        toMP->GetToChildDir(childIndex, dir, length);
        t = 0.0f;
        return;
    }


    F32 maxParentDistance = FLT_MAX;
    int parentIndex = 0;

    for (unsigned int i = 0; i < numberOfParents; i++)
    {


        F32 distance = xMath2DistancePointToFullLine(point->x, point->z, toMP->GetPos()->x, toMP->GetPos()->z, toMP->GetParent(i)->GetPos()->x, toMP->GetParent(i)->GetPos()->z);



        if (distance < maxParentDistance)
        {
            parentIndex = i;
            maxParentDistance = distance;
        }
    }

    from = toMP->GetParent(parentIndex);
    F32 length;
    toMP->GetFromParentDir(parentIndex, dir, length);
    dir.negate();

    t = xMath2NearestPointOnLine(point->x, point->z, from->GetPos()->x, from->GetPos()->z,
                                 toMP->GetPos()->x, toMP->GetPos()->z);


    t *= length;
}
