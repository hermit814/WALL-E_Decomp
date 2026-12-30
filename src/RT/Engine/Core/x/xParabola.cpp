// xParabola.cpp: written by hand, 2 of 2 functions match the original (REV0).

// xParabola: flight path of a thrown object


// 0x80053460, size 0x608, line 231
bool xParabola::GenerateParabolaFromLaunchVelocity(xParabola &parabola, const xVec3 *initPos, const xVec3 *targetPos, F32 launchVel,
    F32 gravity, bool useLowerAngleSolution, bool allowMinVelocity)
{











    F32 dx = targetPos->x - initPos->x;
    F32 dx2 = dx * dx;
    F32 dy = targetPos->y - initPos->y;
    F32 dy2 = dy * dy;
    F32 dz = targetPos->z - initPos->z;
    F32 dz2 = dz * dz;
    F32 dw2 = dx2 + dz2;

    // the square of the flight time is the unknown
    F32 quadraticA = 0.25f * (gravity * gravity);
    F32 quadraticB = dy * gravity - launchVel * launchVel;
    F32 quadraticC = dy2 + dw2;

    F32 quadraticInsideSQRT = quadraticB * quadraticB - 4.0f * quadraticA * quadraticC;
    if (quadraticInsideSQRT < 0.0f && !allowMinVelocity)
        return false;

    if (quadraticInsideSQRT < 0.0f)
    {

        // too slow to get there: the same direction as the slowest path that does
        GenerateMinVelocityParabola(parabola, initPos, targetPos, gravity);
        F32 minVelocityParabolaSpeed = parabola.initVel.length();

        parabola.initVel *= launchVel / minVelocityParabolaSpeed;
        return true;
    }


    F32 dm1 = (-quadraticB + xsqrt(quadraticInsideSQRT)) / (2.0f * quadraticA);
    F32 dm2 = (-quadraticB - xsqrt(quadraticInsideSQRT)) / (2.0f * quadraticA);

    F32 Voy1;
    F32 Voy2;
    F32 dt1;
    F32 dt2;
    bool solution1Valid = true;
    bool solution2Valid = true;
    if (dm1 >= 0.0f)
    {
        dt1 = xsqrt(dm1);
        solution1Valid = true;










        Voy1 = dt1 < 1e-5f ? launchVel : dy / dt1 + 0.5f * (gravity * dt1);
    }


    if (dm2 >= 0.0f)
    {
        dt2 = xsqrt(dm2);
        solution2Valid = true;










        Voy2 = dt2 < 1e-5f ? launchVel : dy / dt2 + 0.5f * (gravity * dt2);
    }



    if (solution1Valid && solution2Valid)
    {
        if (Voy1 < Voy2)
        {
            solution1Valid = useLowerAngleSolution;
            solution2Valid = !useLowerAngleSolution;
        }
        else
        {
            solution1Valid = !useLowerAngleSolution;
            solution2Valid = useLowerAngleSolution;
        }
    }


    xVec3 wDir;
    wDir.x = dx;
    wDir.y = 0.0f;
    wDir.z = dz;
    xVec3NormalizeSafe(wDir);

    if (solution1Valid)
    {
        F32 Vow = xsqrt(launchVel * launchVel - Voy1 * Voy1);
        F32 Vox = wDir.x * Vow;
        F32 Voz = wDir.z * Vow;

        parabola.initPos = *initPos;
        parabola.initVel.x = Vox;
        parabola.initVel.y = Voy1;
        parabola.initVel.z = Voz;
        parabola.gravity = gravity;
        parabola.minTime = 0.0f;
        parabola.maxTime = dt1;
        return true;
    }
    else if (solution2Valid)
    {
        F32 Vow = xsqrt(launchVel * launchVel - Voy2 * Voy2);
        F32 Vox = wDir.x * Vow;
        F32 Voz = wDir.z * Vow;

        parabola.initPos = *initPos;
        parabola.initVel.x = Vox;
        parabola.initVel.y = Voy2;
        parabola.initVel.z = Voz;
        parabola.gravity = gravity;
        parabola.minTime = 0.0f;
        parabola.maxTime = dt2;
        return true;
    }



    return false;

}

// 0x80053A70, size 0x3F8, line 381
void xParabola::GenerateMinVelocityParabola(xParabola &parabola, const xVec3 *initPos, const xVec3 *targetPos, F32 gravity)
{





    F32 dx = targetPos->x - initPos->x;
    F32 dy = targetPos->y - initPos->y;
    F32 dz = targetPos->z - initPos->z;
    F32 dw = xsqrt(dx * dx + dz * dz);










    F32 dy2 = dy * dy;
    F32 dw2 = dw * dw;
    F32 g2 = gravity * gravity;

    F32 dm2 = 4.0f / g2 * (dy2 + dw2);



    F32 dm = xsqrt(dm2);

    if (dm < 1e-5f)
    {
        // already there
        parabola.initPos = *initPos;
        parabola.initVel.x = 0.0f;
        parabola.initVel.y = 0.0f;
        parabola.initVel.z = 0.0f;
        parabola.gravity = gravity;
        parabola.minTime = 0.0f;
        parabola.maxTime = 0.0f;
        return;
    }

    F32 VoMin2 = (dy2 + dw2) / dm + dy * gravity + 0.25f * (g2 * dm);


    F32 VoMin = xsqrt(VoMin2);



    F32 dt = xsqrt(dm);



    xVec3 wDir;
    wDir.x = dx;
    wDir.y = 0.0f;
    wDir.z = dz;
    wDir.up_normalize();


    F32 Vow = dw / dt;

    F32 insideSQRT = VoMin2 - Vow * Vow;

    if (insideSQRT < 0.0f) insideSQRT = 0.0f;
    F32 Voy = xsqrt(insideSQRT);


    parabola.initPos = *initPos;
    parabola.initVel.x = Vow * wDir.x;
    parabola.initVel.y = Voy;
    parabola.initVel.z = Vow * wDir.z;
    parabola.gravity = gravity;
    parabola.minTime = 0.0f;
    parabola.maxTime = dt;
}
