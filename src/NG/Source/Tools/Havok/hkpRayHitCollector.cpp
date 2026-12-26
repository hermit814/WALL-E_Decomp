#include "hk.h"

int hkpRayHitCollector::shapeKeysFromCdBody(unsigned int *buf, int maxKeys, const hkpCdBody &body) {
    // The keys of the shapes from the root to the body
    const hkpCdBody *bodies[8];
    int nbodies = 0;
    const hkpCdBody *p = &body;
    while (p->getParent()) {
        bodies[nbodies] = p;
        nbodies++;
        p = p->getParent();
    }

    int nkeys = 0;
    while (nbodies > 0 && nkeys < maxKeys - 1) {
        buf[nkeys] = bodies[--nbodies]->getShapeKey();
        nkeys++;
    }
    buf[nkeys++] = 0xffffffff;
    return nkeys;
}
