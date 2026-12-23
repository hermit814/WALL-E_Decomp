#ifdef NON_MATCHING
// 0x80296BC0, size 0x50, line 11. Compiles, but does not match the original code.
TriggerIdentifyingPointCollector::TriggerIdentifyingPointCollector() {
    this->m_hits.m_data = this->m_hits.m_storage;
    this->m_hits.m_capacityAndFlags = 0x80000008;
    this->m_hits.m_size = 0;
    this->m_earlyOutDistance = 3.40282e+38f;
    this->m_objectsWeHit.m_data = 0;
    this->m_objectsWeHit.m_capacityAndFlags = 0x80000000;
    this->m_contacts.m_data = 0;
    this->m_contacts.m_size = 0;
    this->m_contacts.m_capacityAndFlags = 0x80000000;
    this->m_objectsWeHit.m_size = 0;
}
#endif

#ifdef NON_MATCHING
// 0x80296C10, size 0x348, line 37. Compiles, but does not match the original code.
void TriggerIdentifyingPointCollector::addCdPoint(const hkpCdPoint &event) {
    hkpWorldObject *wo;
    hkpCollidable *rootCollidable;
    hkpCdBody *v1;
    int v2;
    char v3;
    bool v4;
    int v5;
    char v6;
    int v7;
    int v8;
    char v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int t1;
    v1 = event.m_cdBodyB;
    while ((rootCollidable = (hkpCollidable *)v1->m_parent) != 0) {
        v1 = v1->m_parent;
    }
    wo = (hkpWorldObject *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset);
    for (v2 = 0; v2 < wo->m_properties.m_size; v2++) {
        if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v2 * 16) == 7777) {
            v3 = 1;
            goto lab9_2;
        }
    }
    v3 = 0;
    lab9_2:;
    v4 = v3 != 0;
    if (!v4) {
        for (v5 = 0; v5 < wo->m_properties.m_size; v5++) {
            if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v5 * 16) == 6666) {
                v6 = 1;
                goto lab16_3;
            }
        }
        v6 = 0;
        lab16_3:;
        if (!(v6 != 0)) {
            v7 = 0;
        } else {
            for (v8 = 0; v8 < wo->m_properties.m_size; v8++) {
                if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v8 * 16) == 9999) {
                    v9 = 1;
                    goto lab24_4;
                }
            }
            v9 = 0;
            lab24_4:;
            if (v9 != 0) {
                for (v10 = 0; v10 < wo->m_properties.m_size; v10++) {
                    if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v10 * 16) == 9999) {
                        goto lab31_5;
                    }
                }
                lab31_5:;
                if (0 == 1) {
                    v7 = 0;
                } else {
                    v7 = 1;
                }
            } else {
                for (v11 = 0; v11 < wo->m_properties.m_size; v11++) {
                    if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v11 * 16) == 6666) {
                        goto lab39_6;
                    }
                }
                lab39_6:;
                if (0 == 1) {
                    v7 = 0;
                } else {
                    v7 = 1;
                }
            }
        }
        v4 = v7 != 0;
    }
    if (v4) {
        for (v12 = 0; v12 < this->m_objectsWeHit.m_size; v12++) {
            if (this->m_objectsWeHit.m_data[v12] == wo) {
                v13 = v12;
                goto lab50_7;
            }
        }
        v13 = -1;
        lab50_7:;
        if (v13 == -1) {
            if (this->m_objectsWeHit.m_size == (this->m_objectsWeHit.m_capacityAndFlags & 0x3fffffff)) {
                hkArrayUtil::_reserveMore(&this->m_objectsWeHit, 4);
            }
            t1 = this->m_objectsWeHit.m_size + 1;
            this->m_objectsWeHit.m_data[this->m_objectsWeHit.m_size] = wo;
            this->m_objectsWeHit.m_size = t1;
            ((hkArray<hkContactPoint> *)&this->m_contacts)->pushBack(event.m_contact);
        }
    } else {
        this->hkpAllCdPointCollector::addCdPoint(event);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80296F58, size 0x50, line 69. Compiles, but does not match the original code.
NPCChargerPointCollector::NPCChargerPointCollector() {
    this->m_hits.m_data = this->m_hits.m_storage;
    this->m_hits.m_capacityAndFlags = 0x80000008;
    this->m_hits.m_size = 0;
    this->m_earlyOutDistance = 3.40282e+38f;
    this->m_objectsWeHit.m_data = 0;
    this->m_objectsWeHit.m_capacityAndFlags = 0x80000000;
    this->m_contacts.m_data = 0;
    this->m_contacts.m_size = 0;
    this->m_contacts.m_capacityAndFlags = 0x80000000;
    this->m_objectsWeHit.m_size = 0;
}
#endif

#ifdef NON_MATCHING
// 0x80296FA8, size 0x3A4, line 75. Compiles, but does not match the original code.
void NPCChargerPointCollector::addCdPoint(const hkpCdPoint &event) {
    hkpWorldObject *wo;
    hkpCollidable *rootCollidable;
    hkpCdBody *v1;
    int v2;
    char v3;
    bool v4;
    int v5;
    char v6;
    bool v7;
    int v8;
    char v9;
    int v10;
    int v11;
    char v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int t1;
    v1 = event.m_cdBodyB;
    while ((rootCollidable = (hkpCollidable *)v1->m_parent) != 0) {
        v1 = v1->m_parent;
    }
    wo = (hkpWorldObject *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset);
    for (v2 = 0; v2 < wo->m_properties.m_size; v2++) {
        if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v2 * 16) == 7777) {
            v3 = 1;
            goto lab9_2;
        }
    }
    v3 = 0;
    lab9_2:;
    v4 = v3 != 0;
    if (!v4) {
        for (v5 = 0; v5 < wo->m_properties.m_size; v5++) {
            if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v5 * 16) == 555) {
                v6 = 1;
                goto lab16_3;
            }
        }
        v6 = 0;
        lab16_3:;
        v4 = v6 != 0;
    }
    v7 = v4 != 0;
    if (!v7) {
        for (v8 = 0; v8 < wo->m_properties.m_size; v8++) {
            if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v8 * 16) == 6666) {
                v9 = 1;
                goto lab24_4;
            }
        }
        v9 = 0;
        lab24_4:;
        if (!(v9 != 0)) {
            v10 = 0;
        } else {
            for (v11 = 0; v11 < wo->m_properties.m_size; v11++) {
                if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v11 * 16) == 9999) {
                    v12 = 1;
                    goto lab32_5;
                }
            }
            v12 = 0;
            lab32_5:;
            if (v12 != 0) {
                for (v13 = 0; v13 < wo->m_properties.m_size; v13++) {
                    if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v13 * 16) == 9999) {
                        goto lab39_6;
                    }
                }
                lab39_6:;
                if (0 == 1) {
                    v10 = 0;
                } else {
                    v10 = 1;
                }
            } else {
                for (v14 = 0; v14 < wo->m_properties.m_size; v14++) {
                    if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v14 * 16) == 6666) {
                        goto lab47_7;
                    }
                }
                lab47_7:;
                if (0 == 1) {
                    v10 = 0;
                } else {
                    v10 = 1;
                }
            }
        }
        v7 = v10 != 0;
    }
    if (v7) {
        for (v15 = 0; v15 < this->m_objectsWeHit.m_size; v15++) {
            if (this->m_objectsWeHit.m_data[v15] == wo) {
                v16 = v15;
                goto lab58_8;
            }
        }
        v16 = -1;
        lab58_8:;
        if (v16 == -1) {
            if (this->m_objectsWeHit.m_size == (this->m_objectsWeHit.m_capacityAndFlags & 0x3fffffff)) {
                hkArrayUtil::_reserveMore(&this->m_objectsWeHit, 4);
            }
            t1 = this->m_objectsWeHit.m_size + 1;
            this->m_objectsWeHit.m_data[this->m_objectsWeHit.m_size] = wo;
            this->m_objectsWeHit.m_size = t1;
            ((hkArray<hkContactPoint> *)&this->m_contacts)->pushBack(event.m_contact);
        }
    } else {
        this->hkpAllCdPointCollector::addCdPoint(event);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8029734C, size 0x50, line 107. Compiles, but does not match the original code.
NPCEvePointCollector::NPCEvePointCollector() {
    this->m_hits.m_data = this->m_hits.m_storage;
    this->m_hits.m_capacityAndFlags = 0x80000008;
    this->m_hits.m_size = 0;
    this->m_earlyOutDistance = 3.40282e+38f;
    this->m_objectsWeHit.m_data = 0;
    this->m_objectsWeHit.m_capacityAndFlags = 0x80000000;
    this->m_contacts.m_data = 0;
    this->m_contacts.m_size = 0;
    this->m_contacts.m_capacityAndFlags = 0x80000000;
    this->m_objectsWeHit.m_size = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8029739C, size 0x3A4, line 113. Compiles, but does not match the original code.
void NPCEvePointCollector::addCdPoint(const hkpCdPoint &event) {
    hkpWorldObject *wo;
    hkpCollidable *rootCollidable;
    hkpCdBody *v1;
    int v2;
    char v3;
    bool v4;
    int v5;
    char v6;
    bool v7;
    int v8;
    char v9;
    int v10;
    int v11;
    char v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int t1;
    v1 = event.m_cdBodyB;
    while ((rootCollidable = (hkpCollidable *)v1->m_parent) != 0) {
        v1 = v1->m_parent;
    }
    wo = (hkpWorldObject *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset);
    for (v2 = 0; v2 < wo->m_properties.m_size; v2++) {
        if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v2 * 16) == 7777) {
            v3 = 1;
            goto lab9_2;
        }
    }
    v3 = 0;
    lab9_2:;
    v4 = v3 != 0;
    if (!v4) {
        for (v5 = 0; v5 < wo->m_properties.m_size; v5++) {
            if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v5 * 16) == 666) {
                v6 = 1;
                goto lab16_3;
            }
        }
        v6 = 0;
        lab16_3:;
        v4 = v6 != 0;
    }
    v7 = v4 != 0;
    if (!v7) {
        for (v8 = 0; v8 < wo->m_properties.m_size; v8++) {
            if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v8 * 16) == 6666) {
                v9 = 1;
                goto lab24_4;
            }
        }
        v9 = 0;
        lab24_4:;
        if (!(v9 != 0)) {
            v10 = 0;
        } else {
            for (v11 = 0; v11 < wo->m_properties.m_size; v11++) {
                if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v11 * 16) == 9999) {
                    v12 = 1;
                    goto lab32_5;
                }
            }
            v12 = 0;
            lab32_5:;
            if (v12 != 0) {
                for (v13 = 0; v13 < wo->m_properties.m_size; v13++) {
                    if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v13 * 16) == 9999) {
                        goto lab39_6;
                    }
                }
                lab39_6:;
                if (0 == 1) {
                    v10 = 0;
                } else {
                    v10 = 1;
                }
            } else {
                for (v14 = 0; v14 < wo->m_properties.m_size; v14++) {
                    if ((unsigned int)*(int *)((char *)wo->m_properties.m_data + v14 * 16) == 6666) {
                        goto lab47_7;
                    }
                }
                lab47_7:;
                if (0 == 1) {
                    v10 = 0;
                } else {
                    v10 = 1;
                }
            }
        }
        v7 = v10 != 0;
    }
    if (v7) {
        for (v15 = 0; v15 < this->m_objectsWeHit.m_size; v15++) {
            if (this->m_objectsWeHit.m_data[v15] == wo) {
                v16 = v15;
                goto lab58_8;
            }
        }
        v16 = -1;
        lab58_8:;
        if (v16 == -1) {
            if (this->m_objectsWeHit.m_size == (this->m_objectsWeHit.m_capacityAndFlags & 0x3fffffff)) {
                hkArrayUtil::_reserveMore(&this->m_objectsWeHit, 4);
            }
            t1 = this->m_objectsWeHit.m_size + 1;
            this->m_objectsWeHit.m_data[this->m_objectsWeHit.m_size] = wo;
            this->m_objectsWeHit.m_size = t1;
            ((hkArray<hkContactPoint> *)&this->m_contacts)->pushBack(event.m_contact);
        }
    } else {
        this->hkpAllCdPointCollector::addCdPoint(event);
    }
}
#endif

// 0x80297740, size 0x4C8, line 153
// TODO: void TrianglePointCollector::addCdPoint(const hkpCdPoint &)
//   locals: hkpShape *shapeB; hkpTriangleShape *triShape; CollectedTriangle *t; hkVector4 edge1; hkVector4 edge0; hkVector
//           4 calcNorm; int i1; int i0; int domAxis; float d; hkVector4 pt; hkVector4 ext; hkVector4 *pos; hkVector4 norm;
//            hkVector4 swap
