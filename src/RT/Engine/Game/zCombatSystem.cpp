// zCombatSystem.cpp: written by hand, 4 of 4 functions match the original (REV0).

// 0x800B03B0, size 0x1C, line 39
void zCombatSystemInit()
{
    currentCombat = 0;
    globals.boundUpdateTime = 0;
}

// 0x800B03D0, size 0x1C, line 45
void zCombatSystemReset()
{
    currentCombat = 0;
    globals.boundUpdateTime = 0;
}

// 0x800B03F0, size 0x10, line 52
void zCombatSystemFrameStart()
{
    currentCombat = 0;
}

// 0x800B0400, size 0x4, line 57
void zCombatSystemUpdate(float dt)
{

}
