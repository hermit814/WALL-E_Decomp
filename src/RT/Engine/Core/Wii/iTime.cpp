// iTime.cpp: written by hand, 5 of 5 functions match the original (REV0).

// 0x8007F210, size 0xC, line 24
float iTimeGetGame()
{
    return sGameTime;
}

// 0x8007F220, size 0x14, line 29
void iTimeGameAdvance(float elapsed)
{
    sGameTime += elapsed;
}

// 0x8007F240, size 0xC, line 34
void iTimeSetGame(float time)
{
    sGameTime = time;
}

// 0x8007F250, size 0x4, line 50
void iProfileClear(unsigned int a0)
{

}

// 0x8007F260, size 0x4, line 57
void iFuncProfileDump()
{

}
