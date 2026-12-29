// RenderState.h.cpp: written by hand, 6 of 6 functions match the original (REV0).

namespace Graphics
{
namespace RenderState
{
// inlined everywhere
inline void PushValueI(RenderStateID id, unsigned int value, short priority)
{
    NGASSERT((stateStackSize >= 0) && (stateStackSize < sizeof(stateStack)/sizeof(*stateStack)));
    stateStack[stateStackSize].id = id;
    stateStack[stateStackSize].priority = priority;
    stateStack[stateStackSize].value.i = value;
    ++stateStackSize;
}

// changes a state if nothing with a higher priority has set it before, the old value goes on the stack
template <class ID, class NODE, class DELTA>
inline void InternalSetStateInt(ID id, unsigned short priority, unsigned int value, unsigned int minValue, unsigned int maxValue, int maxNodes, NODE *nodes, DELTA *deltas, int &deltaSize)
{
    NGASSERT(id < maxNodes);
    NODE &node = nodes[id];
    if (node.dirtyIndex == -2)
        return;

    if (node.dirtyIndex == -1)
    {
        if (node.priority > priority)
            return;

        PushValueI(id, node.value.i, node.priority);
        deltas[deltaSize].id = id;
        deltas[deltaSize].priority = priority;
        deltas[deltaSize].value.i = value;
        node.dirtyIndex = deltaSize;
        ++deltaSize;
    }
    else
    {
        if (deltas[node.dirtyIndex].priority > priority)
            return;

        PushValueI(id, deltas[node.dirtyIndex].value.i, deltas[node.dirtyIndex].priority);
        deltas[node.dirtyIndex].value.i = value;
    }
}

// inlined everywhere
inline void SetStateInt(RenderStateID id, unsigned short priority, unsigned int value, unsigned int minValue, unsigned int maxValue)
{
    InternalSetStateInt(id, priority, value, minValue, maxValue, MAX_RS, stateNodes, stateDeltas, stateDeltaSize);
}
}
}

#define SET_STATE(NAME, ID, TYPE) void Graphics::RenderState::NAME(unsigned short priority, TYPE value) { SetStateInt(ID, priority, value, 0, 0); }

// line 594, size 0x100
SET_STATE(SetAlphaTest, RS_ALPHATEST, int)
SET_STATE(SetAlphaBlend, RS_ALPHABLEND, int)
SET_STATE(SetCull, RS_CULL, RenderStateCull)
SET_STATE(SetColorWrite0, RS_COLORWRITE0, int)

// 0x80256C48, size 0x2C, line 1198
void Graphics::RenderState::BeginRenderMode()
{


    NGASSERT((stateStackSize >= 0) && (stateStackSize < sizeof(stateStack)/sizeof(*stateStack)));

    stateStack[stateStackSize].id = 0xFFFF;
    ++stateStackSize;
}

// 0x80256C74, size 0xC8, line 1207
void Graphics::RenderState::EndRenderMode()
{







    while (stateStackSize > 0)
    {
        --stateStackSize;
        if (stateStack[stateStackSize].id == 0xFFFF)
            return;

        NGASSERT(stateStack[stateStackSize].id < MAX_RS);

        StateNode &node = stateNodes[stateStack[stateStackSize].id];



        if (node.dirtyIndex == -1)
        {
            NGASSERT(stateDeltaSize < MAX_RS);
            stateDeltas[stateDeltaSize] = stateStack[stateStackSize];
            node.dirtyIndex = stateDeltaSize;
            ++stateDeltaSize;
        }
        else
        {
            NGASSERT(node.dirtyIndex < stateDeltaSize);
            stateDeltas[node.dirtyIndex] = stateStack[stateStackSize];
        }
    }
}
