// HavokCollectors.cpp: written by hand, 7 of 7 functions match the original (REV0).

// property keys of the Havok world objects
const unsigned int kChargerProperty = 555;
const unsigned int kEveProperty = 666;
const unsigned int kActiveBodyPartProperty = 6666;
const unsigned int kTriggerPhantomProperty = 7777;
const unsigned int kActiveInCubeFormProperty = 9999;

enum { MAX_COLLECTED_TRIANGLES = 256 };


// 0x80296BC0, size 0x50, line 11
TriggerIdentifyingPointCollector::TriggerIdentifyingPointCollector()
{

    m_objectsWeHit.clear();
}

// inlined everywhere
static bool _checkForActiveBodyPartProperty(hkpWorldObject *wo)
{
    if (!wo->hasProperty(kActiveBodyPartProperty))
        return false;
    if (wo->hasProperty(kActiveInCubeFormProperty))
    {
        if (wo->getProperty(kActiveInCubeFormProperty).getInt() == 1)
            return false;
    }
    else
    {
        if (wo->getProperty(kActiveBodyPartProperty).getInt() == 1)
            return false;
    }
    return true;
}


// 0x80296C10, size 0x348, line 37
void TriggerIdentifyingPointCollector::addCdPoint(const hkpCdPoint &event)
{

    const hkpCollidable *rootCollidable = event.m_cdBodyB->getRootCollidable();
    hkpWorldObject *wo = hkGetWorldObject(rootCollidable);

    if (wo->hasProperty(kTriggerPhantomProperty) || _checkForActiveBodyPartProperty(wo))
    {

        if (m_objectsWeHit.indexOf(wo) == -1)
        {
            m_objectsWeHit.pushBack(wo);



            m_contacts.pushBack(event.m_contact);
        }
    }



    else
    {
        hkpAllCdPointCollector::addCdPoint(event);
    }

}

// 0x80296F58, size 0x50, line 69
NPCChargerPointCollector::NPCChargerPointCollector()
{

    m_objectsWeHit.clear();
}

// 0x80296FA8, size 0x3A4, line 75
void NPCChargerPointCollector::addCdPoint(const hkpCdPoint &event)
{

    const hkpCollidable *rootCollidable = event.m_cdBodyB->getRootCollidable();
    hkpWorldObject *wo = hkGetWorldObject(rootCollidable);

    if ((wo->hasProperty(kTriggerPhantomProperty) || wo->hasProperty(kChargerProperty)) || _checkForActiveBodyPartProperty(wo))
    {

        if (m_objectsWeHit.indexOf(wo) == -1)
        {
            m_objectsWeHit.pushBack(wo);



            m_contacts.pushBack(event.m_contact);
        }
    }



    else
    {
        hkpAllCdPointCollector::addCdPoint(event);
    }

}

// 0x8029734C, size 0x50, line 107
NPCEvePointCollector::NPCEvePointCollector()
{

    m_objectsWeHit.clear();
}

// 0x8029739C, size 0x3A4, line 113
void NPCEvePointCollector::addCdPoint(const hkpCdPoint &event)
{

    const hkpCollidable *rootCollidable = event.m_cdBodyB->getRootCollidable();
    hkpWorldObject *wo = hkGetWorldObject(rootCollidable);

    if ((wo->hasProperty(kTriggerPhantomProperty) || wo->hasProperty(kEveProperty)) || _checkForActiveBodyPartProperty(wo))
    {

        if (m_objectsWeHit.indexOf(wo) == -1)
        {
            m_objectsWeHit.pushBack(wo);



            m_contacts.pushBack(event.m_contact);
        }
    }



    else
    {
        hkpAllCdPointCollector::addCdPoint(event);
    }

}

// 0x80297740, size 0x4C8, line 153
void TrianglePointCollector::addCdPoint(const hkpCdPoint &event)
{
    hkpAllCdPointCollector::addCdPoint(event);

    if (m_triangles.getSize() >= MAX_COLLECTED_TRIANGLES)
        return;



    const hkpShape *shapeB = event.m_cdBodyB->getShape();
    switch (shapeB->getType())
    {
    case HK_SHAPE_TRIANGLE:
    {
        CollectedTriangle &t = m_triangles.expandOne();

        t.index = event.m_cdBodyB->getShapeKey();
        t.dist = event.m_contact.getDistance();

        const hkpTriangleShape *triShape = static_cast<const hkpTriangleShape *>(shapeB);
        t.verts[0] = triShape->getVertex(0);
        t.verts[1] = triShape->getVertex(1);
        t.verts[2] = triShape->getVertex(2);

        break;
    }

    case HK_SHAPE_SPHERE:
    case HK_SHAPE_CYLINDER:
    case HK_SHAPE_BOX:
    case HK_SHAPE_CAPSULE:
    case HK_SHAPE_CONVEX_VERTICES:
    {
        CollectedTriangle &t = m_triangles.expandOne();

        hkVector4 norm = event.m_contact.getNormal();
        const hkVector4 &pos = event.m_contact.getPosition();
        hkVector4 ext, pt;
        float d;

        int domAxis, i0, i1;

        norm.normalize3();
        d = pos.dot3(norm);
        ext.setAbs4(norm);
        if (ext(0) > ext(1) && ext(0) > ext(2))
            domAxis = 0;
        else if (ext(1) > ext(0) && ext(1) > ext(2))
            domAxis = 1;
        else
            domAxis = 2;
        i0 = (domAxis + 1) % 3;
        i1 = (domAxis + 2) % 3;

        pt(i0) = pos(i0);
        pt(i1) = 2.0f + pos(i1);
        pt(domAxis) = (d - norm(i0) * pt(i0) - norm(i1) * pt(i1)) / norm(domAxis);
        t.verts[0] = pt;

        pt(i0) = -1.732f + pos(i0);
        pt(i1) = -1.0f + pos(i1);
        pt(domAxis) = (d - norm(i0) * pt(i0) - norm(i1) * pt(i1)) / norm(domAxis);
        t.verts[1] = pt;

        pt(i0) = 1.732f + pos(i0);
        pt(i1) = -1.0f + pos(i1);
        pt(domAxis) = (d - norm(i0) * pt(i0) - norm(i1) * pt(i1)) / norm(domAxis);
        t.verts[2] = pt;

        hkVector4 calcNorm, edge0, edge1;
        edge0.setSub4(t.verts[1], t.verts[0]);
        edge1.setSub4(t.verts[2], t.verts[1]);
        calcNorm.setCross(edge0, edge1);
        if (calcNorm.dot3(norm) < 0.0f) {
            hkVector4 swap = t.verts[1];
            t.verts[1] = t.verts[2];
            t.verts[2] = swap;
        }

        t.index = 0;
        break;
    }
    }



}
