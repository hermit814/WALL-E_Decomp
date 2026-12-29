// zNPCAnimViewer.cpp: written by hand, 5 of 5 functions match the original (REV0).

// 0x800F0720, size 0x8, line 32
void zNPCAnimViewer::Type::CreateAnimTable(xAnimTable *table)
{
    zCompLogicAnimViewer::CreateAnimTable(table);
}

// 0x800F0730, size 0x1EC, line 38
bool zNPCAnimViewer::Activate(const zNPCStatus *npcStatus)
{
    mIsPresent = true;

    npcLogic = zCreator<2, zCompLogicAnimViewer, zCompLogicAnimViewer>::Create(zNPCManager::Factory());
    npcEntity = zCreator<3, zNPCEntity, zNPCEntity>::Create(zNPCManager::Factory());


    if (!npcLogic || !npcEntity)
    {
        BaseDeactivate();
        return false;
    }

    npcLogic->Attach(this, npcStatus);
    npcEntity->Attach(this, npcStatus);

    return true;
}

// 0x800F0920, size 0x88, line 59
void zNPCAnimViewer::Deactivate(zNPCStatus *npcStatus)
{
    mIsPresent = false;


    DetachAllInfoNodes();
    DetachAllComponents(npcStatus);
}

// 0x800F09B0, size 0x140, line 69
void zNPCAnimViewer::Update(float dt)
{

    PreUpdateAllComponents(dt);


    zNPCLogic *logicComponent = GetLogic();
    if (logicComponent)
        logicComponent->Update(dt);

    PostUpdateAllComponents(dt);
}

// 0x800F0AF0, size 0x24, line 82
void zNPCAnimViewer::Render()
{

    zNPCEntity *entityComponent = GetEntity();
    if (entityComponent)
        entityComponent->Render();
}
