// iSystem.cpp: written by hand, 7 of 7 functions match the original (REV0).

// 0x8007EF10, size 0x4, line 23
void iSystemEnterCriticalSection()
{
}

// 0x8007EF20, size 0x4, line 27
void iSystemLeaveCriticalSection()
{
}

// 0x8007EF30, size 0x238, line 31
void iSystemInit(unsigned int)
{



    xDebugInit();
    xMemInit();





    xMathInit();
    xMath3Init();
}

// 0x8007F170, size 0x4, line 47
void iSystemExit()
{

}

// 0x8007F180, size 0x2C, line 3578
long iGetDay()
{
    OSCalendarTime td;
    OSTicksToCalendarTime(OSGetTime(), &td);
    return td.mday;
}

// 0x8007F1B0, size 0x30, line 3585
long iGetMonth()
{
    OSCalendarTime td;
    OSTicksToCalendarTime(OSGetTime(), &td);
    return td.mon + 1;
}

// 0x8007F1E0, size 0x2C, line 3592
long iGetYear()
{
    OSCalendarTime td;
    OSTicksToCalendarTime(OSGetTime(), &td);
    return td.year;
}
