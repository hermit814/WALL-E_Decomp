// xutil.cpp: written by hand, 5 of 5 functions match the original (REV0).

// 0x8006A3C0, size 0x40, line 165
int xUtilStartup()
{
    if (g_xutilinit++ == 0) {
        DBprintf(DBML_VDBG, "xUtil: Startup\n");
        xUtil_crc_init();
    }

    return g_xutilinit;
}

// 0x8006A400, size 0x14, line 184
int xUtilShutdown()
{
    if (--g_xutilinit == 0)
        DBprintf(DBML_VDBG, "xUtil: Shutdown\n");

    xVALIDATE_L(195, g_xutilinit>=0);
    return g_xutilinit;
}

// 0x8006A420, size 0x4B8, line 203
char *xUtil_idtag2string(unsigned int srctag, int bufidx)
{

    unsigned int tag = srctag;
    char *strptr = NULL;
    char *uc = (char *)&tag;

    static char buf[6][10] = { 0 };


    if (bufidx >= 0 && bufidx < 7) strptr = buf[bufidx]; else strptr = buf[0];




    // the characters of the tag have to be turned round where the lowest byte comes first
    int l = 1;
    char *c = (char *)&l;



    if (c[3])
    {
        char t = 0;
        t = uc[0]; uc[0] = uc[3]; uc[3] = t;
        t = uc[1]; uc[1] = uc[2]; uc[2] = t;
    }


    switch (bufidx)
    {
    case 4:
    case 5:
        strptr[0] = isprint(uc[0]) ? uc[0] : '?';
        strptr[1] = isprint(uc[1]) ? uc[1] : '?';
        strptr[2] = isprint(uc[2]) ? uc[2] : '?';
        strptr[3] = isprint(uc[3]) ? uc[3] : '?';
        break;



    case 6:
    default:


        strptr[0] = isprint(uc[3]) ? uc[3] : '?';
        strptr[1] = isprint(uc[2]) ? uc[2] : '?';
        strptr[2] = isprint(uc[1]) ? uc[1] : '?';
        strptr[3] = isprint(uc[0]) ? uc[0] : '?';
        break;
    }

    strptr[4] = '\0';


    if (bufidx == 6)
    {
        strptr[4] = '/';

        strptr[5] = isprint(uc[0]) ? uc[0] : '?';
        strptr[6] = isprint(uc[1]) ? uc[1] : '?';
        strptr[7] = isprint(uc[2]) ? uc[2] : '?';
        strptr[8] = isprint(uc[3]) ? uc[3] : '?';

        strptr[9] = '\0';
    }

    return strptr;
}


// 0x8006A8E0, size 0xEC, line 479
unsigned int xUtil_crc_init()
{
    S32 i = 0, j = 0;
    U32 crc_accum = 0;

    if (g_crc_needinit) {
        for (i = 0; i < 256; i++) {
            crc_accum = (U32)i << 24;
            for (j = 0; j < 8; j++) {
                if (crc_accum & 0x80000000) {
                    crc_accum = (crc_accum << 1) ^ 0x04C11DB7;
                } else {
                    crc_accum = crc_accum << 1;
                }
            }
            g_crc32_table[i] = crc_accum;
        }

        g_crc_needinit = FALSE;
    }

    return 0xFFFFFFFF;
}

// 0x8006A9D0, size 0x1B8, line 715
int xUtil_yesno(float wt_yes)
{
    if (wt_yes == 0.0f) return FALSE;
    if (wt_yes == 1.0f) return TRUE;
    if (xurand() <= wt_yes) return TRUE;
    return FALSE;
}
