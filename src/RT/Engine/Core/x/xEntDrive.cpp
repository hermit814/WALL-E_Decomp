// 0x80038610, size 0x38, line 27
void xEntDriveInit(xEntDrive *a0, xEnt *a1) {
    a0->flags = 0;
    a0->driven = a1;
    a0->driver = 0;
    a0->influenceOfDriver = 0.0f;
    a0->introTime = 0.0f;
    a0->introTimer = 0.0f;
    a0->oldDriver = 0;
    a0->influenceOfOldDriver = 0.0f;
    a0->outroTime = 0.0f;
    a0->outroTimer = 0.0f;
}

// 0x80038650, size 0x34, line 43
void xEntDriveReset(xEntDrive *a0) {
    a0->flags = 0;
    a0->driver = 0;
    a0->influenceOfDriver = 0.0f;
    a0->introTime = 0.0f;
    a0->introTimer = 0.0f;
    a0->oldDriver = 0;
    a0->influenceOfOldDriver = 0.0f;
    a0->outroTime = 0.0f;
    a0->outroTimer = 0.0f;
}

#ifdef NON_MATCHING
// 0x80038690, size 0x654, line 58. Compiles, but does not match the original code.
void xEntDriveMount(xEntDrive *a0, xEnt *a1, float a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 euler;
    xMat3x3 a_descaled;
    xEnt *t1 = a0->oldDriver;
    unsigned int n15 = a0->flags | 1;
    a0->dLoc.z = 0.0f;
    a0->dLoc.y = 0.0f;
    a0->dLoc.x = 0.0f;
    a0->flags = n15;
    if (a1 == t1 && a0->influenceOfOldDriver != 0.0f) {
        a0->driver = a1;
        a1->driving_count = a1->driving_count + 1;
        if (a2 < 0.0f) {
            a0->influenceOfDriver = 1.0f;
            a0->introTimer = 0.0f;
        } else {
            float n16 = a0->influenceOfOldDriver;
            float n17 = a2 * (1.0f - a0->influenceOfOldDriver);
            a0->influenceOfDriver = n16;
            a0->introTimer = n17;
        }
        a0->introTime = a2;
        a0->oldDriver = 0;
        a0->influenceOfOldDriver = 0.0f;
        a0->outroTime = 0.0f;
        a0->outroTimer = 0.0f;
    } else {
        a0->driver = a1;
        a1->driving_count = a1->driving_count + 1;
        if (a2 < 0.0f) {
            a0->influenceOfDriver = 1.0f;
            a0->introTimer = 0.0f;
        } else {
            a0->influenceOfDriver = 0.0f;
            a0->introTimer = a2;
        }
        a0->introTime = a2;
    }
    if (a0->flags & 2) {
        xModelInstance *t2 = a0->driver->model;
        float t3 = t2->Mat.right.z * t2->Mat.right.z + (t2->Mat.right.x * t2->Mat.right.x + t2->Mat.right.y * t2->Mat.right.y);
        if (fabsf(t3 - 1.0f) <= 1e-05f) {
            float n18 = t2->Mat.right.x;
            float n19 = t2->Mat.right.y;
            float n20 = t2->Mat.right.z;
            a_descaled.right.x = n18;
            a_descaled.right.y = n19;
            a_descaled.right.z = n20;
        } else {
            if (fabsf(t3) <= 1e-05f) {
                a_descaled.right.x = 0.0f;
                a_descaled.right.y = 1.0f;
                a_descaled.right.z = 0.0f;
            } else {
                float t4 = 1.0f / (t3 * xrsqrt(t3));
                float n21 = t2->Mat.right.x * t4;
                float n22 = t2->Mat.right.y * t4;
                float n23 = t2->Mat.right.z * t4;
                a_descaled.right.x = n21;
                a_descaled.right.y = n22;
                a_descaled.right.z = n23;
            }
        }
        xModelInstance *t5 = a0->driver->model;
        float t6 = t5->Mat.up.z * t5->Mat.up.z + (t5->Mat.up.x * t5->Mat.up.x + t5->Mat.up.y * t5->Mat.up.y);
        if (fabsf(t6 - 1.0f) <= 1e-05f) {
            float n24 = t5->Mat.up.x;
            float n25 = t5->Mat.up.y;
            float n26 = t5->Mat.up.z;
            a_descaled.up.x = n24;
            a_descaled.up.y = n25;
            a_descaled.up.z = n26;
        } else {
            if (fabsf(t6) <= 1e-05f) {
                a_descaled.up.x = 0.0f;
                a_descaled.up.y = 1.0f;
                a_descaled.up.z = 0.0f;
            } else {
                float t7 = 1.0f / (t6 * xrsqrt(t6));
                float n27 = t5->Mat.up.x * t7;
                float n28 = t5->Mat.up.y * t7;
                float n29 = t5->Mat.up.z * t7;
                a_descaled.up.x = n27;
                a_descaled.up.y = n28;
                a_descaled.up.z = n29;
            }
        }
        xModelInstance *t8 = a0->driver->model;
        float t9 = t8->Mat.at.z * t8->Mat.at.z + (t8->Mat.at.x * t8->Mat.at.x + t8->Mat.at.y * t8->Mat.at.y);
        if (fabsf(t9 - 1.0f) <= 1e-05f) {
            float n30 = t8->Mat.at.x;
            float n31 = t8->Mat.at.y;
            float n32 = t8->Mat.at.z;
            a_descaled.at.x = n30;
            a_descaled.at.y = n31;
            a_descaled.at.z = n32;
        } else {
            if (fabsf(t9) <= 1e-05f) {
                a_descaled.at.x = 0.0f;
                a_descaled.at.y = 1.0f;
                a_descaled.at.z = 0.0f;
            } else {
                float t10 = 1.0f / (t9 * xrsqrt(t9));
                float n33 = t8->Mat.at.x * t10;
                float n34 = t8->Mat.at.y * t10;
                float n35 = t8->Mat.at.z * t10;
                a_descaled.at.x = n33;
                a_descaled.at.y = n34;
                a_descaled.at.z = n35;
            }
        }
        float v1 = a_descaled.at.y;
        if (v1 > 1.0f) {
            v1 = 1.0f;
        }
        float v2 = v1;
        if (v2 < -1.0f) {
            v2 = -1.0f;
        }
        float t11 = -((float)asin(v2));
        float v13;
        float v14;
        if (t11 < 1.5707964f) {
            float v9;
            float v10;
            if (t11 > -1.5707964f) {
                float t12 = a_descaled.at.z;
                float t13 = a_descaled.at.x;
                float t14 = (float)atan2(t13, t12);
                float v4;
                if (t14 < 0.0f) {
                    float t15 = t14 + 6.2831855f;
                    v4 = t15;
                } else {
                    float v3;
                    if (t14 >= 6.2831855f) {
                        v3 = t14 - 6.2831855f;
                    } else {
                        v3 = t14;
                    }
                    v4 = v3;
                }
                float t16 = a_descaled.up.y;
                float t17 = a_descaled.right.y;
                float t18 = (float)atan2(t17, t16);
                float v6;
                if (t18 < 0.0f) {
                    float t19 = t18 + 6.2831855f;
                    v6 = t19;
                } else {
                    float v5;
                    if (t18 >= 6.2831855f) {
                        v5 = t18 - 6.2831855f;
                    } else {
                        v5 = t18;
                    }
                    v6 = v5;
                }
                v9 = v6;
                v10 = v4;
            } else {
                float t20 = a_descaled.right.x;
                float t21 = -a_descaled.up.x;
                float t22 = (float)atan2(t21, t20);
                float v8;
                if (t22 < 0.0f) {
                    float t23 = t22 + 6.2831855f;
                    v8 = t23;
                } else {
                    float v7;
                    if (t22 >= 6.2831855f) {
                        v7 = t22 - 6.2831855f;
                    } else {
                        v7 = t22;
                    }
                    v8 = v7;
                }
                v9 = 0.0f;
                v10 = v8;
            }
            v13 = v9;
            v14 = v10;
        } else {
            float t24 = a_descaled.right.x;
            float t25 = -a_descaled.up.x;
            float t26 = (float)atan2(t25, t24);
            float v12;
            if (t26 < 0.0f) {
                float t27 = t26 + 6.2831855f;
                v12 = t27;
            } else {
                float v11;
                if (t26 >= 6.2831855f) {
                    v11 = t26 - 6.2831855f;
                } else {
                    v11 = t26;
                }
                v12 = v11;
            }
            v13 = 0.0f;
            v14 = -v12;
        }
        float n36 = t11;
        euler.x = v14;
        euler.y = n36;
        euler.z = v13;
        a0->yawInDriver = (float)(double)v14;
    }
    float n39 = a0->driven->frame->mat.pos.z;
    float n38 = a0->driven->frame->mat.pos.y;
    float n37 = a0->driven->frame->mat.pos.x;
    float n40 = a0->driven->frame->mat.pos.x - a0->driver->frame->oldmat.pos.x;
    float n41 = a0->driven->frame->mat.pos.y - a0->driver->frame->oldmat.pos.y;
    float n42 = a0->driven->frame->mat.pos.z - a0->driver->frame->oldmat.pos.z;
    float n43 = (a0->driver->frame->oldmat.right.z * (a0->driven->frame->mat.pos.z - a0->driver->frame->oldmat.pos.z) + (a0->driver->frame->oldmat.right.x * (a0->driven->frame->mat.pos.x - a0->driver->frame->oldmat.pos.x) + a0->driver->frame->oldmat.right.y * (a0->driven->frame->mat.pos.y - a0->driver->frame->oldmat.pos.y))) / (a0->driver->frame->oldmat.right.z * a0->driver->frame->oldmat.right.z + (a0->driver->frame->oldmat.right.x * a0->driver->frame->oldmat.right.x + a0->driver->frame->oldmat.right.y * a0->driver->frame->oldmat.right.y));
    float n44 = (a0->driver->frame->oldmat.up.z * (a0->driven->frame->mat.pos.z - a0->driver->frame->oldmat.pos.z) + (a0->driver->frame->oldmat.up.x * (a0->driven->frame->mat.pos.x - a0->driver->frame->oldmat.pos.x) + a0->driver->frame->oldmat.up.y * (a0->driven->frame->mat.pos.y - a0->driver->frame->oldmat.pos.y))) / (a0->driver->frame->oldmat.up.z * a0->driver->frame->oldmat.up.z + (a0->driver->frame->oldmat.up.x * a0->driver->frame->oldmat.up.x + a0->driver->frame->oldmat.up.y * a0->driver->frame->oldmat.up.y));
    float n45 = (a0->driver->frame->oldmat.at.z * (a0->driven->frame->mat.pos.z - a0->driver->frame->oldmat.pos.z) + (a0->driver->frame->oldmat.at.x * (a0->driven->frame->mat.pos.x - a0->driver->frame->oldmat.pos.x) + a0->driver->frame->oldmat.at.y * (a0->driven->frame->mat.pos.y - a0->driver->frame->oldmat.pos.y))) / (a0->driver->frame->oldmat.at.z * a0->driver->frame->oldmat.at.z + (a0->driver->frame->oldmat.at.x * a0->driver->frame->oldmat.at.x + a0->driver->frame->oldmat.at.y * a0->driver->frame->oldmat.at.y));
    a0->lastDrivenPos.x = n37;
    a0->lastDrivenPos.y = n38;
    a0->lastDrivenPos.z = n39;
    float t28 = a0->driven->frame->mat.pos.x - a0->driver->frame->oldmat.pos.x;
    a0->drivenPosInDriver.x = n40;
    float t29 = a0->driven->frame->mat.pos.y - a0->driver->frame->oldmat.pos.y;
    a0->drivenPosInDriver.y = n41;
    float t30 = a0->driven->frame->mat.pos.z - a0->driver->frame->oldmat.pos.z;
    a0->drivenPosInDriver.z = n42;
    a0->drivenPosInDriver.x = n43;
    a0->drivenPosInDriver.y = n44;
    a0->drivenPosInDriver.z = n45;
}
#endif

#ifdef NON_MATCHING
// 0x80038D00, size 0x130, line 121. Compiles, but does not match the original code.
void xEntDriveDismount(xEntDrive *a0, float a1) {
    unsigned int t4;
    unsigned int t6;
    float t18;
    float t9;
    float t17;
    float t26;
    float t5;
    float t10;
    float t16;
    float t28;
    float t3;
    float t11;
    float t19;
    float t27;
    xEnt *t7;
    xEntFrame *t8;
    xModelInstance *t12;
    float t25;
    float t20;
    float t24;
    float t21;
    xEnt *t2;
    float t22;
    float t14;
    float t23;
    float t15;
    float t13;
    t2 = a0->driver;
    if (!t2) {
        return;
    }
    t2->driving_count = t2->driving_count + 255;
    t3 = a0->influenceOfDriver;
    t4 = a0->flags;
    t5 = a1 * t3;
    a0->oldDriver = t2;
    t6 = t4 & -5;
    t7 = a0->driven;
    a0->influenceOfOldDriver = t3;
    a0->outroTime = a1;
    a0->outroTimer = t5;
    a0->driver = 0;
    a0->influenceOfDriver = 0.0f;
    a0->introTime = 0.0f;
    a0->introTimer = 0.0f;
    a0->flags = t6;
    t8 = t7->frame;
    t9 = t8->mat.pos.z;
    t10 = t8->mat.pos.y;
    t11 = t8->mat.pos.x;
    a0->lastDrivenPos = t8->mat.pos;
    t12 = t2->model;
    t13 = t11 - t12->Mat.pos.x;
    a0->drivenPosInOldDriver.x = t13;
    t14 = t10 - t12->Mat.pos.y;
    a0->drivenPosInOldDriver.y = t14;
    t15 = t9 - t12->Mat.pos.z;
    a0->drivenPosInOldDriver.z = t15;
    t16 = t12->Mat.right.y;
    t17 = t12->Mat.up.y;
    t18 = t12->Mat.at.y;
    t19 = t12->Mat.right.x;
    t20 = t12->Mat.up.x;
    t21 = t12->Mat.at.x;
    t22 = t12->Mat.up.z;
    t23 = t12->Mat.right.z;
    t24 = t21 * t21 + t18 * t18;
    t25 = t12->Mat.at.z;
    t26 = t21 * t13 + t18 * t14;
    t27 = t22 * t22 + (t20 * t20 + t17 * t17);
    t28 = t22 * t15 + (t20 * t13 + t17 * t14);
    a0->drivenPosInOldDriver.x = (t23 * t15 + (t19 * t13 + t16 * t14)) / (t23 * t23 + (t19 * t19 + t16 * t16));
    a0->drivenPosInOldDriver.y = t28 / t27;
    a0->drivenPosInOldDriver.z = (t25 * t15 + t26) / (t25 * t25 + t24);
}
#endif

#ifdef NON_MATCHING
// 0x80038E30, size 0x4E0, line 148. Compiles, but does not match the original code.
void xEntDriveUpdate(xEntDrive *drv, xScene *a1, float a2) {
    xVec3 newq;
    if (drv->oldDriver || drv->driver) {
        if (!(drv->flags & 1)) {
            return;
        }
        float t1 = drv->outroTimer;
        if (t1 > 0.0f) {
            drv->outroTimer -= a2;
            if (drv->outroTimer <= 0.0f) {
                drv->influenceOfOldDriver = 0.0f;
                drv->outroTimer = 0.0f;
            } else if (((const xEntDrive *)drv)->outroTime >= -1e-05f && ((const xEntDrive *)drv)->outroTime <= 1e-05f) {
                drv->influenceOfOldDriver = 0.0f;
            } else {
                drv->influenceOfOldDriver = drv->outroTimer / drv->outroTime;
            }
        } else {
            drv->influenceOfOldDriver = 0.0f;
        }
        float t2 = drv->introTimer;
        if (t2 > 0.0f) {
            drv->introTimer -= a2;
            if (drv->introTimer <= 0.0f) {
                drv->influenceOfDriver = 1.0f;
                drv->introTimer = 0.0f;
            } else {
                drv->influenceOfDriver = 1.0f - drv->introTimer / drv->introTime;
            }
        }
        if (drv->influenceOfOldDriver == 0.0f && drv->influenceOfDriver == 0.0f) {
            drv->driver = 0;
            drv->oldDriver = 0;
            return;
        }
        if (drv->influenceOfDriver != 0.0f && drv->flags & 2) {
            xVec3 euler;
            xMat3x3 rot;
            xMat3x3 a_descaled;
            float dummy_;
            v3normalize__FRfP5xVec3P5xVec3(&dummy_, &a_descaled, &drv->driver->model->Mat);
            v3normalize__FRfP5xVec3P5xVec3(&dummy_, &a_descaled.up, &drv->driver->model->Mat.up);
            v3normalize__FRfP5xVec3P5xVec3(&dummy_, &a_descaled.at, &drv->driver->model->Mat.at);
            xMat3x3GetEuler(&a_descaled, &euler);
            xMat3x3RotY(&rot, drv->influenceOfDriver * (euler.x - drv->yawInDriver));
            xMat3x3Mul((xMat3x3 *)drv->driven->frame, (const xMat3x3 *)drv->driven->frame, &rot);
            drv->yawInDriver = euler.x;
        }
        __as__5xVec3Ff(&drv->dLoc, 0.0f);
        if (drv->influenceOfOldDriver != 0.0f && drv->oldDriver) {
            xMat4x3ToWorld__FP5xVec3PC7xMat4x3PC5xVec3(&newq, &drv->oldDriver->model->Mat, &drv->drivenPosInOldDriver);
            xVec3Sub__FR5xVec3RC5xVec3RC5xVec3(drv->driven->frame->setDpos(), &newq, &drv->lastDrivenPos);
            xVec3SMulBy__FR5xVec3f(drv->driven->frame->setDpos(), drv->influenceOfOldDriver);
            xVec3AddTo__FR5xVec3RC5xVec3(&drv->driven->frame->mat.pos, drv->driven->frame->getDpos());
            __apl__5xVec3FRC5xVec3(&drv->dLoc, drv->driven->frame->getDpos());
        }
        if (drv->influenceOfDriver != 0.0f) {
            if (drv->flags & 4) {
                xModelInstance *m = drv->driver->model;
                if (xModelAnimCollDirty__FRC14xModelInstance(m)) {
                    xModelAnimCollRefresh(*m);
                }
                xVec3 world_loc;
                xVec3 new_loc;
                xMat4x3ToWorld__FP5xVec3PC7xMat4x3PC5xVec3(&world_loc, &drv->tri.trioldmat, &drv->tri.loc);
                Sub__5xVec3FRC5xVec3RC5xVec3(drv->driven->frame->setDpos(), &new_loc, &world_loc);
                xMat4x3 oldmat;
                xMat4x3Copy(&oldmat, &m->Mat);
                m->Mat.operator=(drv->driver->model->Mat);
                xMat4x3ToLocal__FP5xVec3PC7xMat4x3PC5xVec3(&drv->tri.loc, &drv->driver->model->Mat, &drv->tri.loc);
                m->Mat.operator=(oldmat);
            } else {
                xMat4x3ToWorld__FP5xVec3PC7xMat4x3PC5xVec3(&newq, &drv->driver->model->Mat, &drv->drivenPosInDriver);
                xVec3Sub__FR5xVec3RC5xVec3RC5xVec3(drv->driven->frame->setDpos(), &newq, &drv->lastDrivenPos);
            }
            __amu__5xVec3Ff(drv->driven->frame->setDpos(), drv->influenceOfDriver);
            __apl__5xVec3FRC5xVec3(&drv->dLoc, drv->driven->frame->getDpos());
            __apl__5xVec3FRC5xVec3(&drv->driven->frame->mat.pos, drv->driven->frame->getDpos());
            assign__5xVec3Ff(drv->driven->frame->setDpos(), 0.0f);
            if (drv->driven->model) {
                drv->driven->model->Mat.pos.operator=(drv->driven->frame->mat.pos);
            }
        }
        xVec3Copy__FP5xVec3PC5xVec3(&drv->lastDrivenPos, &drv->driven->frame->mat.pos);
        if (drv->influenceOfOldDriver != 0.0f) {
            xMat4x3ToLocal__FP5xVec3PC7xMat4x3PC5xVec3(&drv->drivenPosInOldDriver, &drv->oldDriver->model->Mat, &drv->lastDrivenPos);
        }
        if (drv->influenceOfDriver != 0.0f) {
            xMat4x3ToLocal__FP5xVec3PC7xMat4x3PC5xVec3(&drv->drivenPosInDriver, &drv->driver->model->Mat, &drv->lastDrivenPos);
            drv->tri.trioldmat.operator=(drv->driver->model->Mat);
        }
    }
}
#endif
