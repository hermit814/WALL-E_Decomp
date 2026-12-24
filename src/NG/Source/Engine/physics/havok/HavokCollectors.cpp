// 0x80296BC0, size 0x50, line 11
TriggerIdentifyingPointCollector::TriggerIdentifyingPointCollector() {
    m_objectsWeHit.clear();
}

#ifdef NON_MATCHING
// 0x80296C10, size 0x348, line 37. Compiles, but does not match the original code.
void TriggerIdentifyingPointCollector::addCdPoint(const hkpCdPoint &event) {
    int v14;
    int v13;
    hkpWorldObject *wo;
    int v11;
    int v10;
    hkpCollidable *rootCollidable;
    hkpCdBody *v1;
    int v2;
    char v3;
    bool v15;
    int v4;
    char v5;
    int v6;
    int v7;
    char v8;
    int v9;
    int v12;
    int v16;
    int v17;
    int t1;
    v1 = event.m_cdBodyB;
    while ((rootCollidable = (hkpCollidable *)v1->m_parent) != 0) {
        v1 = v1->m_parent;
    }
    wo = (hkpWorldObject *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset);
    for (v2 = 0; v2 < wo->m_properties.m_size; v2++) {
        if (wo->m_properties.m_data[v2].m_key == 7777) {
            v3 = 1;
            goto lab9_2;
        }
    }
    v3 = 0;
    lab9_2:;
    if (!(v3 != 0)) {
        for (v4 = 0; v4 < wo->m_properties.m_size; v4++) {
            if (wo->m_properties.m_data[v4].m_key == 6666) {
                v5 = 1;
                goto lab16_3;
            }
        }
        v5 = 0;
        lab16_3:;
        if (!(v5 != 0)) {
            v6 = 0;
        } else {
            for (v7 = 0; v7 < wo->m_properties.m_size; v7++) {
                if (wo->m_properties.m_data[v7].m_key == 9999) {
                    v8 = 1;
                    goto lab24_4;
                }
            }
            v8 = 0;
            lab24_4:;
            if (v8 != 0) {
                for (v9 = 0; v9 < wo->m_properties.m_size; v9++) {
                    if (wo->m_properties.m_data[v9].m_key == 9999) {
                        v10 = (unsigned int)(wo->m_properties.m_data[v9].m_value.m_data >> 32);
                        v11 = (unsigned int)wo->m_properties.m_data[v9].m_value.m_data;
                        goto lab31_5;
                    }
                }
                v10 = 0;
                v11 = 0;
                lab31_5:;
                if (v11 == 1) {
                    v6 = 0;
                } else {
                    v6 = 1;
                }
            } else {
                for (v12 = 0; v12 < wo->m_properties.m_size; v12++) {
                    if (wo->m_properties.m_data[v12].m_key == 6666) {
                        v13 = (unsigned int)(wo->m_properties.m_data[v12].m_value.m_data >> 32);
                        v14 = (unsigned int)wo->m_properties.m_data[v12].m_value.m_data;
                        goto lab39_6;
                    }
                }
                v13 = 0;
                v14 = 0;
                lab39_6:;
                if (v14 == 1) {
                    v6 = 0;
                } else {
                    v6 = 1;
                }
            }
        }
        v15 = v6 != 0;
    } else {
        v15 = v3 != 0;
    }
    if (v15) {
        for (v16 = 0; v16 < ((const TriggerIdentifyingPointCollector *)this)->m_objectsWeHit.m_size; v16++) {
            if (this->m_objectsWeHit.m_data[v16] == wo) {
                v17 = v16;
                goto lab50_7;
            }
        }
        v17 = -1;
        lab50_7:;
        if (v17 == -1) {
            if (this->m_objectsWeHit.m_size == (this->m_objectsWeHit.m_capacityAndFlags & 0x3fffffff)) {
                hkArrayUtil::_reserveMore(&this->m_objectsWeHit, 4);
            }
            t1 = this->m_objectsWeHit.m_size + 1;
            this->m_objectsWeHit.m_data[this->m_objectsWeHit.m_size] = wo;
            this->m_objectsWeHit.m_size = t1;
            this->m_contacts.pushBack(event.m_contact);
        }
    } else {
        this->hkpAllCdPointCollector::addCdPoint(event);
    }
}
#endif

// 0x80296F58, size 0x50, line 69
NPCChargerPointCollector::NPCChargerPointCollector() {
    m_objectsWeHit.clear();
}

#ifdef NON_MATCHING
// 0x80296FA8, size 0x3A4, line 75. Compiles, but does not match the original code.
void NPCChargerPointCollector::addCdPoint(const hkpCdPoint &event) {
    int v17;
    int v16;
    hkpWorldObject *wo;
    int v14;
    int v13;
    hkpCollidable *rootCollidable;
    hkpCdBody *v1;
    int v2;
    char v3;
    bool v4;
    int v5;
    char v6;
    bool v18;
    int v7;
    char v8;
    int v9;
    int v10;
    char v11;
    int v12;
    int v15;
    int v19;
    int v20;
    int t1;
    v1 = event.m_cdBodyB;
    while ((rootCollidable = (hkpCollidable *)v1->m_parent) != 0) {
        v1 = v1->m_parent;
    }
    wo = (hkpWorldObject *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset);
    for (v2 = 0; v2 < wo->m_properties.m_size; v2++) {
        if (wo->m_properties.m_data[v2].m_key == 7777) {
            v3 = 1;
            goto lab9_2;
        }
    }
    v3 = 0;
    lab9_2:;
    v4 = v3 != 0;
    if (!v4) {
        for (v5 = 0; v5 < wo->m_properties.m_size; v5++) {
            if (wo->m_properties.m_data[v5].m_key == 555) {
                v6 = 1;
                goto lab16_3;
            }
        }
        v6 = 0;
        lab16_3:;
        v4 = v6 != 0;
    }
    if (!(v4 != 0)) {
        for (v7 = 0; v7 < wo->m_properties.m_size; v7++) {
            if (wo->m_properties.m_data[v7].m_key == 6666) {
                v8 = 1;
                goto lab24_4;
            }
        }
        v8 = 0;
        lab24_4:;
        if (!(v8 != 0)) {
            v9 = 0;
        } else {
            for (v10 = 0; v10 < wo->m_properties.m_size; v10++) {
                if (wo->m_properties.m_data[v10].m_key == 9999) {
                    v11 = 1;
                    goto lab32_5;
                }
            }
            v11 = 0;
            lab32_5:;
            if (v11 != 0) {
                for (v12 = 0; v12 < wo->m_properties.m_size; v12++) {
                    if (wo->m_properties.m_data[v12].m_key == 9999) {
                        v13 = (unsigned int)(wo->m_properties.m_data[v12].m_value.m_data >> 32);
                        v14 = (unsigned int)wo->m_properties.m_data[v12].m_value.m_data;
                        goto lab39_6;
                    }
                }
                v13 = 0;
                v14 = 0;
                lab39_6:;
                if (v14 == 1) {
                    v9 = 0;
                } else {
                    v9 = 1;
                }
            } else {
                for (v15 = 0; v15 < wo->m_properties.m_size; v15++) {
                    if (wo->m_properties.m_data[v15].m_key == 6666) {
                        v16 = (unsigned int)(wo->m_properties.m_data[v15].m_value.m_data >> 32);
                        v17 = (unsigned int)wo->m_properties.m_data[v15].m_value.m_data;
                        goto lab47_7;
                    }
                }
                v16 = 0;
                v17 = 0;
                lab47_7:;
                if (v17 == 1) {
                    v9 = 0;
                } else {
                    v9 = 1;
                }
            }
        }
        v18 = v9 != 0;
    } else {
        v18 = v4 != 0;
    }
    if (v18) {
        for (v19 = 0; v19 < ((const NPCChargerPointCollector *)this)->m_objectsWeHit.m_size; v19++) {
            if (this->m_objectsWeHit.m_data[v19] == wo) {
                v20 = v19;
                goto lab58_8;
            }
        }
        v20 = -1;
        lab58_8:;
        if (v20 == -1) {
            if (this->m_objectsWeHit.m_size == (this->m_objectsWeHit.m_capacityAndFlags & 0x3fffffff)) {
                hkArrayUtil::_reserveMore(&this->m_objectsWeHit, 4);
            }
            t1 = this->m_objectsWeHit.m_size + 1;
            this->m_objectsWeHit.m_data[this->m_objectsWeHit.m_size] = wo;
            this->m_objectsWeHit.m_size = t1;
            this->m_contacts.pushBack(event.m_contact);
        }
    } else {
        this->hkpAllCdPointCollector::addCdPoint(event);
    }
}
#endif

// 0x8029734C, size 0x50, line 107
NPCEvePointCollector::NPCEvePointCollector() {
    m_objectsWeHit.clear();
}

#ifdef NON_MATCHING
// 0x8029739C, size 0x3A4, line 113. Compiles, but does not match the original code.
void NPCEvePointCollector::addCdPoint(const hkpCdPoint &event) {
    int v17;
    int v16;
    hkpWorldObject *wo;
    int v14;
    int v13;
    hkpCollidable *rootCollidable;
    hkpCdBody *v1;
    int v2;
    char v3;
    bool v4;
    int v5;
    char v6;
    bool v18;
    int v7;
    char v8;
    int v9;
    int v10;
    char v11;
    int v12;
    int v15;
    int v19;
    int v20;
    int t1;
    v1 = event.m_cdBodyB;
    while ((rootCollidable = (hkpCollidable *)v1->m_parent) != 0) {
        v1 = v1->m_parent;
    }
    wo = (hkpWorldObject *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset);
    for (v2 = 0; v2 < wo->m_properties.m_size; v2++) {
        if (wo->m_properties.m_data[v2].m_key == 7777) {
            v3 = 1;
            goto lab9_2;
        }
    }
    v3 = 0;
    lab9_2:;
    v4 = v3 != 0;
    if (!v4) {
        for (v5 = 0; v5 < wo->m_properties.m_size; v5++) {
            if (wo->m_properties.m_data[v5].m_key == 666) {
                v6 = 1;
                goto lab16_3;
            }
        }
        v6 = 0;
        lab16_3:;
        v4 = v6 != 0;
    }
    if (!(v4 != 0)) {
        for (v7 = 0; v7 < wo->m_properties.m_size; v7++) {
            if (wo->m_properties.m_data[v7].m_key == 6666) {
                v8 = 1;
                goto lab24_4;
            }
        }
        v8 = 0;
        lab24_4:;
        if (!(v8 != 0)) {
            v9 = 0;
        } else {
            for (v10 = 0; v10 < wo->m_properties.m_size; v10++) {
                if (wo->m_properties.m_data[v10].m_key == 9999) {
                    v11 = 1;
                    goto lab32_5;
                }
            }
            v11 = 0;
            lab32_5:;
            if (v11 != 0) {
                for (v12 = 0; v12 < wo->m_properties.m_size; v12++) {
                    if (wo->m_properties.m_data[v12].m_key == 9999) {
                        v13 = (unsigned int)(wo->m_properties.m_data[v12].m_value.m_data >> 32);
                        v14 = (unsigned int)wo->m_properties.m_data[v12].m_value.m_data;
                        goto lab39_6;
                    }
                }
                v13 = 0;
                v14 = 0;
                lab39_6:;
                if (v14 == 1) {
                    v9 = 0;
                } else {
                    v9 = 1;
                }
            } else {
                for (v15 = 0; v15 < wo->m_properties.m_size; v15++) {
                    if (wo->m_properties.m_data[v15].m_key == 6666) {
                        v16 = (unsigned int)(wo->m_properties.m_data[v15].m_value.m_data >> 32);
                        v17 = (unsigned int)wo->m_properties.m_data[v15].m_value.m_data;
                        goto lab47_7;
                    }
                }
                v16 = 0;
                v17 = 0;
                lab47_7:;
                if (v17 == 1) {
                    v9 = 0;
                } else {
                    v9 = 1;
                }
            }
        }
        v18 = v9 != 0;
    } else {
        v18 = v4 != 0;
    }
    if (v18) {
        for (v19 = 0; v19 < ((const NPCEvePointCollector *)this)->m_objectsWeHit.m_size; v19++) {
            if (this->m_objectsWeHit.m_data[v19] == wo) {
                v20 = v19;
                goto lab58_8;
            }
        }
        v20 = -1;
        lab58_8:;
        if (v20 == -1) {
            if (this->m_objectsWeHit.m_size == (this->m_objectsWeHit.m_capacityAndFlags & 0x3fffffff)) {
                hkArrayUtil::_reserveMore(&this->m_objectsWeHit, 4);
            }
            t1 = this->m_objectsWeHit.m_size + 1;
            this->m_objectsWeHit.m_data[this->m_objectsWeHit.m_size] = wo;
            this->m_objectsWeHit.m_size = t1;
            this->m_contacts.pushBack(event.m_contact);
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
