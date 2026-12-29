// zPushableObject.cpp: written by hand, 15 of 15 functions match the original (REV0).

OG_ASSET_TYPE(Pushable_Object, eBaseTypePushableObject)

namespace {
const F32 SPEED_KNOCKBACK = 8.0f;
const F32 GRID_CELL_SIZE = 1.0f;
const F32 DECEL = 0.5f * SPEED_KNOCKBACK * SPEED_KNOCKBACK / GRID_CELL_SIZE;

// 0x8018FB20, size 0x4, line 45
void MoveWrapper(xEnt *ent, xScene *scene, float dt, xEntFrame *frame)
{
    ((zPushableObject *)ent)->Move(scene, dt, frame);
}

// 0x8018FB30, size 0xE0, line 50
void EventWrapper(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *params)
{
    ((zPushableObject *)to)->HandleEvent(from, toEvent, params);
}
}

// 0x8018FC10, size 0xC, line 63
float zPushableObject::GetGridCellSize()
{
    return GRID_CELL_SIZE;
}

// 0x8018FC20, size 0x8, line 68
bool zPushableObject::CheckPos(const xVec3 &)
{
    return true;
}

// 0x8018FC30, size 0x1E4, line 73
zPushableObject::zPushableObject(const Sext::Pushable_Object &theAsset)
{







    asset = (Sext::Pushable_Object *)&theAsset;
    static xEntAsset fakeAsset;
    static bool needInit = true;
    if (needInit)
    {
        xMemorySetV32A32(&fakeAsset, 0, sizeof(fakeAsset));
        fakeAsset.baseType = eBaseTypePushableObject;
        fakeAsset.baseFlags = k_XBASE_IS_ENABLED | k_XBASE_IS_VISIBLE_IN_CUTSCENES;
        fakeAsset.flags = k_XENT_IS_VISIBLE | k_XENT_NO_SHADOW;
        fakeAsset.redMult = 1.0f;
        fakeAsset.greenMult = 1.0f;
        fakeAsset.blueMult = 1.0f;
        fakeAsset.scale.assign(1.0f);
        fakeAsset.seeThru = 1.0f;
        fakeAsset.modelInstance.modelPrototypeID = theAsset.ModelInstance.modelPrototypeID;

        needInit = false;
    }
    fakeAsset.id = asset->id;

    xEntInit(this, &fakeAsset);

    zEntParseModelInfo(this, theAsset.ModelInstance.modelPrototypeID);
    xEntSetup(this);
    collType = k_XENT_COLLTYPE_DYN;


    bound.type = k_XBOUNDTYPE_OBB;
    bound.mat = &model->Mat;
    xEntInitForType(this);

    eventFunc = EventWrapper;
    move = MoveWrapper;

    Reset();
}

// 0x8018FE20, size 0x10, line 118
void zPushableObject::Init(xBase &data, xDynAsset &asset, unsigned long)
{

    new (&data) zPushableObject((Sext::Pushable_Object &)asset);
}

// 0x8018FE30, size 0x70, line 124
float zPushableObject::RoundToGrid(float pos)
{
    float grid = pos / GRID_CELL_SIZE;
    int cell;
    if (pos > 0.0f)
    {
        cell = grid + 0.5f;
    }
    else
    {
        cell = grid - 0.5f;
    }

    return cell * GRID_CELL_SIZE;
}

// 0x8018FEA0, size 0x198, line 139
void zPushableObject::Move(xScene *, float dt, xEntFrame *frame)
{
    if (speed <= 0.0f)
    {
        return;
    }

    float newSpeed = speed - DECEL * dt;
    if (newSpeed > 0.0f)
    {
        frame->dpos.Scale(dir, 0.5f * dt * (newSpeed + speed));
        speed = newSpeed;
    }
    else
    {
        speed = 0.0f;
        xASSERT(xfeq0(dir.x) || xfeq0(dir.z));
        if (xfeq0(dir.x))
        {

            float gridPos = RoundToGrid(frame->mat.pos.z);
            frame->dpos.z = gridPos - frame->mat.pos.z;
        }
        else
        {

            float gridPos = RoundToGrid(frame->mat.pos.x);
            frame->dpos.x = gridPos - frame->mat.pos.x;
        }
    }
    frame->mode |= k_XENT_SET_DPOS;
}

// inlined everywhere
inline void zPushableObject::Reset()
{
    xVec3 pos = { asset->X_Position, asset->Y_Position, asset->Z_Position };
    xEntReset(this, pos, xVec3::m_Null);
    speed = 0.0f;
}

// 0x80190040, size 0x180, line 180
void zPushableObject::EntityHit(xEnt *hit)
{

    if (!xfeq0(speed))
    {
        return;
    }

    xVec3 diff;
    diff.Sub(frame->mat.pos, hit->frame->mat.pos);
    float atDot = frame->mat.at.dot(diff);
    float rightDot = frame->mat.right.dot(diff);
    if (xabs(atDot) > xabs(rightDot))
    {
        dir = frame->mat.at;
        if (atDot < 0.0f)
        {
            dir.negate();
        }
    }
    else
    {
        dir = frame->mat.right;
        if (rightDot < 0.0f)
        {
            dir.negate();
        }
    }

    xVec3 destPos;
    destPos.AddScale(frame->mat.pos, dir, GRID_CELL_SIZE);
    if (CheckPos(destPos))
    {
        speed = SPEED_KNOCKBACK;
    }
}

// inlined everywhere
inline void zPushableObject::HandleEvent(xBase *from, unsigned int toEvent, Sext::EventAny *)
{
    switch (toEvent)
    {
    case eEventHit:
        EntityHit((xEnt *)from);
        break;
    case eEventReset:
        Reset();
        break;
    case eEventSceneEnd:
        xEntExit(this);
        break;
    }
}
