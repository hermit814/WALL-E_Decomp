// xEntDrive.cpp: written by hand, 5 of 5 functions match the original (REV0).

#define k_XENTDRIVE_MOUNTED 0x1
#define k_XENTDRIVE_TURN_WITH_DRIVER 0x2
#define k_XENTDRIVE_FOLLOW_TRI 0x4

// 0x80038610, size 0x38, line 27
void xEntDriveInit(xEntDrive *drv, xEnt *driven)
{
    xASSERT_L(30, drv);

    drv->flags = 0;
    drv->driven = driven;
    drv->driver = NULL;
    drv->influenceOfDriver = 0.0f;
    drv->introTime = 0.0f;
    drv->introTimer = 0.0f;
    drv->oldDriver = NULL;
    drv->influenceOfOldDriver = 0.0f;
    drv->outroTime = 0.0f;
    drv->outroTimer = 0.0f;
}

// 0x80038650, size 0x34, line 43
void xEntDriveReset(xEntDrive *drv)
{
    drv->flags = 0;
    drv->driver = 0;
    drv->influenceOfDriver = 0.0f;
    drv->introTime = 0.0f;
    drv->introTimer = 0.0f;
    drv->oldDriver = 0;
    drv->influenceOfOldDriver = 0.0f;
    drv->outroTime = 0.0f;
    drv->outroTimer = 0.0f;
}


// 0x80038690, size 0x654, line 58
void xEntDriveMount(xEntDrive *drv, xEnt *driver, float mt)
{
    xASSERT_L(60, drv);
    xASSERT_L(61, driver);
    xASSERT_L(62, drv->driven);
    xASSERT_L(63, drv->driven->frame);

    drv->dLoc = 0.0f;
    drv->flags |= k_XENTDRIVE_MOUNTED;

    if (driver == drv->oldDriver && drv->influenceOfOldDriver)
    {
        drv->driver = driver;
        driver->driving_count++;

        if (mt < 0.0f)
        {
            drv->influenceOfDriver = 1.0f;
            drv->introTimer = 0.0f;
        }
        else
        {
            drv->influenceOfDriver = drv->influenceOfOldDriver;
            drv->introTimer = mt * (1.0f - drv->influenceOfDriver);
        }
        drv->introTime = mt;
        drv->oldDriver = NULL;
        drv->influenceOfOldDriver = 0.0f;
        drv->outroTime = 0.0f;
        drv->outroTimer = 0.0f;
    }
    else
    {
        drv->driver = driver;
        driver->driving_count++;

        if (mt < 0.0f)
        {
            drv->influenceOfDriver = 1.0f;
            drv->introTimer = 0.0f;
        }
        else
        {
            drv->influenceOfDriver = 0.0f;
            drv->introTimer = mt;
        }
        drv->introTime = mt;
    }

    if (drv->flags & k_XENTDRIVE_TURN_WITH_DRIVER)
    {
        xVec3 euler;
        xMat3x3 a_descaled;
        F32 dummy;

        v3normalize(dummy, &a_descaled.right, &drv->driver->model->Mat.right);
        v3normalize(dummy, &a_descaled.up, &drv->driver->model->Mat.up);
        v3normalize(dummy, &a_descaled.at, &drv->driver->model->Mat.at);
        xMat3x3GetEuler(&a_descaled, &euler);
        drv->yawInDriver = euler.x;
    }

    xVec3Copy(&drv->lastDrivenPos, &drv->driven->frame->mat.pos);

    xMat4x3ToLocal(&drv->drivenPosInDriver, &drv->driver->frame->oldmat, &drv->lastDrivenPos);
}

// 0x80038D00, size 0x130, line 121
void xEntDriveDismount(xEntDrive *drv, float dmt)
{
    xASSERT_L(123, drv);

    xEnt *pDriver = drv->driver;
    if (!pDriver)
    {
        return;
    }

    pDriver->driving_count--;

    drv->oldDriver = pDriver;
    drv->influenceOfOldDriver = drv->influenceOfDriver;
    drv->outroTime = dmt;
    drv->outroTimer = dmt * drv->influenceOfOldDriver;
    drv->driver = NULL;
    drv->influenceOfDriver = 0.0f;
    drv->introTime = 0.0f;
    drv->introTimer = 0.0f;
    drv->flags &= ~k_XENTDRIVE_FOLLOW_TRI;

    xVec3Copy(&drv->lastDrivenPos, &drv->driven->frame->mat.pos);

    xMat4x3ToLocal(&drv->drivenPosInOldDriver, &drv->oldDriver->model->Mat, &drv->lastDrivenPos);
}

// 0x80038E30, size 0x4E0, line 148
void xEntDriveUpdate(xEntDrive *drv, xScene *sc, float dt)
{
    xASSERT_L(150, drv);
    if ((!drv->oldDriver && !drv->driver) || !(drv->flags & k_XENTDRIVE_MOUNTED))
    {
        return;
    }

    xASSERT_L(160, drv->driven);
    xASSERT_L(161, drv->driven->frame);

    if (drv->outroTimer > 0.0f)
    {
        drv->outroTimer -= dt;
        if (drv->outroTimer <= 0.0f)
        {
            drv->influenceOfOldDriver = 0.0f;
            drv->outroTimer = 0.0f;
        }
        else if (xfeq0(drv->outroTime))
            drv->influenceOfOldDriver = 0.0f;
        else
        {
            drv->influenceOfOldDriver = drv->outroTimer / drv->outroTime;
        }
    }
    else
    {
        drv->influenceOfOldDriver = 0.0f;
    }

    if (drv->introTimer > 0.0f)
    {
        drv->introTimer -= dt;
        if (drv->introTimer <= 0.0f)
        {
            drv->influenceOfDriver = 1.0f;
            drv->introTimer = 0.0f;
        }
        else
        {
            drv->influenceOfDriver = 1.0f - drv->introTimer / drv->introTime;
        }
    }

    if (!drv->influenceOfOldDriver && !drv->influenceOfDriver)
    {
        drv->driver = NULL;
        drv->oldDriver = NULL;
        return;
    }

    if (drv->influenceOfDriver && (drv->flags & k_XENTDRIVE_TURN_WITH_DRIVER))
    {
        xVec3 euler;
        xMat3x3 rot;
        xMat3x3 a_descaled;
        F32 dummy;
        v3normalize(dummy, &a_descaled.right, &drv->driver->model->Mat.right);
        v3normalize(dummy, &a_descaled.up, &drv->driver->model->Mat.up);
        v3normalize(dummy, &a_descaled.at, &drv->driver->model->Mat.at);
        xMat3x3GetEuler(&a_descaled, &euler);
        xMat3x3RotY(&rot, drv->influenceOfDriver * (euler.x - drv->yawInDriver));
        xMat3x3Mul(&drv->driven->frame->mat, &drv->driven->frame->mat, &rot);
        drv->yawInDriver = euler.x;
    }

    drv->dLoc = 0.0f;
    xVec3 newq;
    if (drv->influenceOfOldDriver && drv->oldDriver)
    {
        xMat4x3ToWorld(&newq, &drv->oldDriver->model->Mat, &drv->drivenPosInOldDriver);
        xVec3Sub(*drv->driven->frame->setDpos(), newq, drv->lastDrivenPos);
        xVec3SMulBy(*drv->driven->frame->setDpos(), drv->influenceOfOldDriver);
        xVec3AddTo(drv->driven->frame->mat.pos, *drv->driven->frame->getDpos());
        drv->dLoc += *drv->driven->frame->getDpos();
    }
    if (drv->influenceOfDriver)
    {
        if (drv->flags & k_XENTDRIVE_FOLLOW_TRI)
        {
            xModelInstance *m = drv->driver->model;
            if (xModelAnimCollDirty(*m)) xModelAnimCollRefresh(*m);

            xVec3 world_loc, new_loc;

            xMat4x3ToWorld(&world_loc, &drv->tri.trioldmat, &drv->tri.loc);
            drv->driven->frame->setDpos()->Sub(new_loc, world_loc);

            xMat4x3 oldmat = m->Mat;
            m->Mat = drv->driver->model->Mat;
            xMat4x3ToLocal(&drv->tri.loc, &drv->driver->model->Mat, &drv->tri.loc);
            m->Mat = oldmat;
        }
        else
        {
            xMat4x3ToWorld(&newq, &drv->driver->model->Mat, &drv->drivenPosInDriver);
            xVec3Sub(*drv->driven->frame->setDpos(), newq, drv->lastDrivenPos);
        }
        *drv->driven->frame->setDpos() *= drv->influenceOfDriver;
        drv->dLoc += *drv->driven->frame->getDpos();
        drv->driven->frame->mat.pos += *drv->driven->frame->getDpos();

        drv->driven->frame->setDpos()->assign(0.0f);

        if (drv->driven->model)
            drv->driven->model->Mat.pos = drv->driven->frame->mat.pos;
    }

    xVec3Copy(&drv->lastDrivenPos, &drv->driven->frame->mat.pos);
    if (drv->influenceOfOldDriver)
        xMat4x3ToLocal(&drv->drivenPosInOldDriver, &drv->oldDriver->model->Mat, &drv->lastDrivenPos);
    if (drv->influenceOfDriver)
    {
        xMat4x3ToLocal(&drv->drivenPosInDriver, &drv->driver->model->Mat, &drv->lastDrivenPos);

        drv->tri.trioldmat = drv->driver->model->Mat;
    }
}
