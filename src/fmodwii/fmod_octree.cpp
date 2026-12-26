#pragma legacy_struct_alignment on

#include "fmod_octree.h"

namespace FMOD {

unsigned int HighestBit(unsigned int value) {
    unsigned int mask;

    mask = value >> 1;
    mask |= value >> 2;
    mask |= mask >> 2;
    mask |= mask >> 4;
    mask |= mask >> 8;
    mask |= mask >> 16;

    return value & ~mask;
}

inline float MIN(float a, float b) {
    return a < b ? a : b;
}

inline float MAX(float a, float b) {
    return a > b ? a : b;
}

void aabbAdd(FMOD_AABB &a, FMOD_AABB &b, FMOD_AABB &out) {
    out.xmin = MIN(a.xmin, b.xmin);
    out.xmax = MAX(a.xmax, b.xmax);
    out.ymin = MIN(a.ymin, b.ymin);
    out.ymax = MAX(a.ymax, b.ymax);
    out.zmin = MIN(a.zmin, b.zmin);
    out.zmax = MAX(a.zmax, b.zmax);
}

void Octree::insertItem(OctreeNode *item) {
    if (item->flags & OCTREENODE_FLAG_INSERTED) {
        return;
    }

    item->flags |= OCTREENODE_FLAG_INSERTED | OCTREENODE_FLAG_ITEM;

    {
        float dx[3];
        float maxsize;

        dx[0] = item->aabb.xmax - item->aabb.xmin;
        dx[1] = item->aabb.ymax - item->aabb.ymin;
        dx[2] = item->aabb.zmax - item->aabb.zmin;

        maxsize = dx[0] > dx[1] ? dx[0] : dx[1];
        maxsize = maxsize > dx[2] ? maxsize : dx[2];

        item->size = HighestBit((int)(maxsize * (1073741824.0f * mScale)));
        item->center[0] = xGetCenter(item);
        item->center[1] = yGetCenter(item);
        item->center[2] = zGetCenter(item);
    }

    if (!mRoot) {
        mRoot = item;
    } else {
        insertInternal(mRoot, item);
    }
}

void Octree::deleteItem(OctreeNode *item) {
    OctreeNode *parent;
    OctreeNode *sibling;

    if (!(item->flags & OCTREENODE_FLAG_INSERTED)) {
        return;
    }

    parent = item->parent;
    if (!parent) {
        mRoot = item->nextItem;
        if (mRoot) {
            mRoot->parent = 0;
            mRoot->flags &= ~OCTREENODE_FLAG_LISTITEM;
        }

        item->nextItem = 0;
        item->flags &= ~(OCTREENODE_AXIS_MASK | OCTREENODE_FLAG_ITEM | OCTREENODE_FLAG_ADJUSTED | OCTREENODE_FLAG_LISTITEM | OCTREENODE_FLAG_INSERTED);
        return;
    }

    sibling = 0;

    if (parent->nextItem == item) {
        parent->nextItem = item->nextItem;
        if (item->nextItem) {
            item->nextItem->parent = item->parent;
        }
    } else if (parent->greaterEqual == item) {
        parent->greaterEqual = item->nextItem;
        if (item->nextItem) {
            item->nextItem->flags &= ~OCTREENODE_FLAG_LISTITEM;
            item->nextItem->parent = item->parent;
        } else {
            sibling = item->parent->lessThan;
        }
    } else {
        parent->lessThan = item->nextItem;
        if (item->nextItem) {
            item->nextItem->flags &= ~OCTREENODE_FLAG_LISTITEM;
            item->nextItem->parent = item->parent;
        } else {
            sibling = item->parent->greaterEqual;
        }
    }

    if (sibling) {
        OctreeNode *node = item->parent;
        OctreeNode *root;
        OctreeNode *current = node->nextItem;

        if (!node->parent) {
            mRoot = sibling;
            sibling->parent = 0;
            root = mRoot;
        } else {
            if (node->parent->greaterEqual == node) {
                node->parent->greaterEqual = sibling;
            } else {
                node->parent->lessThan = sibling;
            }

            sibling->parent = node->parent;
            root = node->parent;
        }

        while (current) {
            OctreeNode *next = current->nextItem;

            current->nextItem = 0;
            current->parent = 0;
            current->flags &= ~OCTREENODE_FLAG_LISTITEM;
            insertInternal(root, current);

            current = next;
        }

        if (node->parent) {
            adjustAABBs(node->parent);
        }

        node->parent = 0;
        node->greaterEqual = 0;
        node->lessThan = 0;
        node->nextItem = 0;
        node->flags &= ~(OCTREENODE_AXIS_MASK | OCTREENODE_FLAG_ADJUSTED);
        addToFreeList(node);
    } else {
        if (!(item->parent->flags & OCTREENODE_FLAG_ITEM)) {
            adjustAABBs(item->parent);
        }
    }

    item->parent = 0;
    item->nextItem = 0;
    item->flags &= ~(OCTREENODE_AXIS_MASK | OCTREENODE_FLAG_ITEM | OCTREENODE_FLAG_ADJUSTED | OCTREENODE_FLAG_LISTITEM | OCTREENODE_FLAG_INSERTED);
}

void Octree::updateItem(OctreeNode *item) {
    if (item->flags & OCTREENODE_FLAG_INSERTED) {
        float dx[3];
        float maxsize;

        dx[0] = item->aabb.xmax - item->aabb.xmin;
        dx[1] = item->aabb.ymax - item->aabb.ymin;
        dx[2] = item->aabb.zmax - item->aabb.zmin;

        maxsize = dx[0] > dx[1] ? dx[0] : dx[1];
        maxsize = maxsize > dx[2] ? maxsize : dx[2];

        unsigned int size = HighestBit((int)(maxsize * (1073741824.0f * mScale)));
        unsigned int x = xGetCenter(item);
        unsigned int y = yGetCenter(item);
        unsigned int z = zGetCenter(item);
        unsigned int mask = ~(item->size - 1);

        if (size == item->size && (x & mask) == (item->center[0] & mask) && (y & mask) == (item->center[1] & mask) && (z & mask) == (item->center[2] & mask)) {
            adjustAABBs(item);
            return;
        }

        deleteItem(item);
    }

    insertItem(item);
}

void Octree::getAABB(FMOD_AABB *aabb) {
    if (mRoot) {
        OctreeNode *current;

        *aabb = mRoot->aabb;

        current = mRoot->nextItem;
        while (current) {
            aabbAdd(current->aabb, *aabb, *aabb);
            current = current->nextItem;
        }
    } else {
        aabb->xmin = 0.0f;
        aabb->xmax = 0.0f;
        aabb->ymin = 0.0f;
        aabb->ymax = 0.0f;
        aabb->zmin = 0.0f;
        aabb->zmax = 0.0f;
    }
}

void Octree::addInternalNode(OctreeNode *node) {
    if (!(node->flags & OCTREENODE_FLAG_INTERNAL)) {
        node->flags |= OCTREENODE_FLAG_INTERNAL;
        addToFreeList(node);
    }
}

bool Octree::testLine(OCTREE_LINETESTCALLBACK callback, void *ctx, const FMOD_VECTOR &p0, const FMOD_VECTOR &p1) {
    if (mRoot) {
        RecursionData recursiondata;

        recursiondata.testLineCallback = callback;
        recursiondata.ctx = ctx;
        recursiondata.stopped = false;

        testLine(mRoot, p0, p1, &recursiondata);

        return !recursiondata.stopped;
    }

    return true;
}

void Octree::insertInternal(OctreeNode *root, OctreeNode *item) {
    while (1) {
        int axis = 0;
        unsigned int size = 0;

        if (root->flags & OCTREENODE_FLAG_ITEM) {
            for (int count = 0; count < 3; count++) {
                unsigned int bit = HighestBit(root->center[count] ^ item->center[count]);

                if (bit > size && bit > item->size && bit > root->size) {
                    size = bit;
                    axis = count;
                }
            }
        } else {
            for (int count = 0; count < 3; count++) {
                unsigned int bit = HighestBit((root->center[count] ^ item->center[count]) & ~(root->size - 1));

                if (size < bit && bit > item->size && (bit > root->size || (bit == root->size && count < (int)(root->flags & OCTREENODE_AXIS_MASK)))) {
                    size = bit;
                    axis = count;
                }
            }
        }

        if (size) {
            OctreeNode *node = getFreeNode();
            OctreeNode *current;

            node->flags |= (node->flags & ~OCTREENODE_AXIS_MASK) | axis;
            node->size = size;

            if (size & item->center[axis]) {
                node->lessThan = root;
                node->greaterEqual = item;
            } else {
                node->greaterEqual = root;
                node->lessThan = item;
            }

            node->parent = root->parent;
            node->greaterEqual->parent = node;
            node->lessThan->parent = node;

            if (node->parent) {
                if (node->parent->lessThan == root) {
                    node->parent->lessThan = node;
                } else {
                    node->parent->greaterEqual = node;
                }
            } else {
                mRoot = node;
            }

            if (axis == 0) {
                node->center[0] = node->size | (item->center[0] & ~(node->size - 1));
                node->center[1] = node->size | (item->center[1] & ~(node->size - 1));
                node->center[2] = node->size | (item->center[2] & ~(node->size - 1));
            } else if (axis == 1) {
                node->center[0] = (node->size >> 1) | (item->center[0] & ~((node->size >> 1) - 1));
                node->center[1] = node->size | (item->center[1] & ~(node->size - 1));
                node->center[2] = node->size | (item->center[2] & ~(node->size - 1));
            } else {
                node->center[0] = (node->size >> 1) | (item->center[0] & ~((node->size >> 1) - 1));
                node->center[1] = (node->size >> 1) | (item->center[1] & ~((node->size >> 1) - 1));
                node->center[2] = node->size | (item->center[2] & ~(node->size - 1));
            }

            current = root->nextItem;
            root->nextItem = 0;
            adjustAABBs(node);

            while (current) {
                OctreeNode *next = current->nextItem;

                current->parent = 0;
                current->nextItem = 0;
                current->flags &= ~OCTREENODE_FLAG_LISTITEM;

                if (node->parent) {
                    insertInternal(node->parent, current);
                } else {
                    insertInternal(mRoot, current);
                }

                current = next;
            }

            return;
        }

        if (item->size >= root->size) {
            addListItem(root, item);
            adjustAABBs(root);
            return;
        }

        if (root->flags & OCTREENODE_FLAG_ITEM) {
            OctreeNode *parent = root->parent;

            addListItem(root, item);
            adjustAABBs(parent);
            return;
        }

        axis = root->flags & OCTREENODE_AXIS_MASK;
        if (item->center[axis] >= root->center[axis]) {
            root = root->greaterEqual;
        } else {
            root = root->lessThan;
        }
    }
}

void Octree::addToFreeList(OctreeNode *node) {
    node->nextItem = mFirstFree;
    mFirstFree = node;
    if (node->nextItem) {
        node->nextItem->parent = node;
    }

    node->parent = 0;
    node->flags |= OCTREENODE_FLAG_FREE;
}

OctreeNode *Octree::getFreeNode() {
    OctreeNode *node = mFirstFree;

    mFirstFree = node->nextItem;
    if (mFirstFree) {
        mFirstFree->parent = 0;
    }

    node->nextItem = 0;
    node->flags &= ~OCTREENODE_FLAG_FREE;

    return node;
}

void Octree::adjustAABBs(OctreeNode *node) {
    while (node) {
        if (!(node->flags & OCTREENODE_FLAG_ITEM)) {
            OctreeNode *current;

            aabbAdd(node->greaterEqual->aabb, node->lessThan->aabb, node->aabb);

            current = node->nextItem;
            while (current) {
                aabbAdd(current->aabb, node->aabb, node->aabb);
                current = current->nextItem;
            }

            node->flags |= OCTREENODE_FLAG_ADJUSTED;

            if (node->greaterEqual->flags & OCTREENODE_FLAG_ITEM) {
                current = node->greaterEqual->nextItem;
                while (current) {
                    aabbAdd(current->aabb, node->aabb, node->aabb);
                    current = current->nextItem;
                }
            }

            if (node->lessThan->flags & OCTREENODE_FLAG_ITEM) {
                current = node->lessThan->nextItem;
                while (current) {
                    aabbAdd(current->aabb, node->aabb, node->aabb);
                    current = current->nextItem;
                }
            }
        }

        node = node->parent;
    }
}

void Octree::addListItem(OctreeNode *root, OctreeNode *item) {
    if (!(root->flags & OCTREENODE_FLAG_ITEM)) {
        if (root->nextItem) {
            root = root->nextItem;
        } else {
            root->nextItem = item;
            item->parent = root;
            item->flags |= OCTREENODE_FLAG_LISTITEM;
            return;
        }
    }

    while (item->size > root->size && root->nextItem) {
        root = root->nextItem;
    }

    if (!root->nextItem && item->size > root->size) {
        root->nextItem = item;
        item->parent = root;
        item->flags |= OCTREENODE_FLAG_LISTITEM;
        return;
    }

    if (!root->parent) {
        mRoot = item;
    } else if (root->parent->nextItem == root) {
        root->parent->nextItem = item;
        if (root->parent->flags & (root->flags & OCTREENODE_FLAG_ITEM)) {
            item->flags |= OCTREENODE_FLAG_LISTITEM;
        }
    } else if (root->parent->greaterEqual == root) {
        root->parent->greaterEqual = item;
    } else {
        root->parent->lessThan = item;
    }

    item->parent = root->parent;
    item->nextItem = root;
    root->parent = item;
    root->flags |= OCTREENODE_FLAG_LISTITEM;
}

void Octree::testLine(OctreeNode *root, FMOD_VECTOR p0, FMOD_VECTOR p1, RecursionData *recursiondata) {
    OctreeNode *current;
    float d0, d1;

    current = root->nextItem;
    while (current) {
        if (!recursiondata->testLineCallback(current, recursiondata->ctx)) {
            recursiondata->stopped = true;
            return;
        }

        current = current->nextItem;
    }

    d0 = p0.x - root->aabb.xmin;
    d1 = p1.x - root->aabb.xmin;
    if (d0 < 0.0f && d1 > 0.0f) {
        d0 = d0 / (d0 - d1);

        p0.x = p0.x + (d0 * (p1.x - p0.x));
        p0.y = p0.y + (d0 * (p1.y - p0.y));
        p0.z = p0.z + (d0 * (p1.z - p0.z));
    } else if (d0 > 0.0f && d1 < 0.0f) {
        d0 = d1 / (d1 - d0);

        p1.x = p1.x + (d0 * (p0.x - p1.x));
        p1.y = p1.y + (d0 * (p0.y - p1.y));
        p1.z = p1.z + (d0 * (p0.z - p1.z));
    } else if (d0 < 0.0f && d1 < 0.0f) {
        return;
    }

    d0 = root->aabb.xmax - p0.x;
    d1 = root->aabb.xmax - p1.x;
    if (d0 < 0.0f && d1 > 0.0f) {
        d0 = d0 / (d0 - d1);

        p0.x = p0.x + (d0 * (p1.x - p0.x));
        p0.y = p0.y + (d0 * (p1.y - p0.y));
        p0.z = p0.z + (d0 * (p1.z - p0.z));
    } else if (d0 > 0.0f && d1 < 0.0f) {
        d0 = d1 / (d1 - d0);

        p1.x = p1.x + (d0 * (p0.x - p1.x));
        p1.y = p1.y + (d0 * (p0.y - p1.y));
        p1.z = p1.z + (d0 * (p0.z - p1.z));
    } else if (d0 < 0.0f && d1 < 0.0f) {
        return;
    }

    d0 = p0.y - root->aabb.ymin;
    d1 = p1.y - root->aabb.ymin;
    if (d0 < 0.0f && d1 > 0.0f) {
        d0 = d0 / (d0 - d1);

        p0.x = p0.x + (d0 * (p1.x - p0.x));
        p0.y = p0.y + (d0 * (p1.y - p0.y));
        p0.z = p0.z + (d0 * (p1.z - p0.z));
    } else if (d0 > 0.0f && d1 < 0.0f) {
        d0 = d1 / (d1 - d0);

        p1.x = p1.x + (d0 * (p0.x - p1.x));
        p1.y = p1.y + (d0 * (p0.y - p1.y));
        p1.z = p1.z + (d0 * (p0.z - p1.z));
    } else if (d0 < 0.0f && d1 < 0.0f) {
        return;
    }

    d0 = root->aabb.ymax - p0.y;
    d1 = root->aabb.ymax - p1.y;
    if (d0 < 0.0f && d1 > 0.0f) {
        d0 = d0 / (d0 - d1);

        p0.x = p0.x + (d0 * (p1.x - p0.x));
        p0.y = p0.y + (d0 * (p1.y - p0.y));
        p0.z = p0.z + (d0 * (p1.z - p0.z));
    } else if (d0 > 0.0f && d1 < 0.0f) {
        d0 = d1 / (d1 - d0);

        p1.x = p1.x + (d0 * (p0.x - p1.x));
        p1.y = p1.y + (d0 * (p0.y - p1.y));
        p1.z = p1.z + (d0 * (p0.z - p1.z));
    } else if (d0 < 0.0f && d1 < 0.0f) {
        return;
    }

    d0 = p0.z - root->aabb.zmin;
    d1 = p1.z - root->aabb.zmin;
    if (d0 < 0.0f && d1 > 0.0f) {
        d0 = d0 / (d0 - d1);

        p0.x = p0.x + (d0 * (p1.x - p0.x));
        p0.y = p0.y + (d0 * (p1.y - p0.y));
        p0.z = p0.z + (d0 * (p1.z - p0.z));
    } else if (d0 > 0.0f && d1 < 0.0f) {
        d0 = d1 / (d1 - d0);

        p1.x = p1.x + (d0 * (p0.x - p1.x));
        p1.y = p1.y + (d0 * (p0.y - p1.y));
        p1.z = p1.z + (d0 * (p0.z - p1.z));
    } else if (d0 < 0.0f && d1 < 0.0f) {
        return;
    }

    d0 = root->aabb.zmax - p0.z;
    d1 = root->aabb.zmax - p1.z;
    if (d0 < 0.0f && d1 > 0.0f) {
        d0 = d0 / (d0 - d1);

        p0.x = p0.x + (d0 * (p1.x - p0.x));
        p0.y = p0.y + (d0 * (p1.y - p0.y));
        p0.z = p0.z + (d0 * (p1.z - p0.z));
    } else if (d0 > 0.0f && d1 < 0.0f) {
        d0 = d1 / (d1 - d0);

        p1.x = p1.x + (d0 * (p0.x - p1.x));
        p1.y = p1.y + (d0 * (p0.y - p1.y));
        p1.z = p1.z + (d0 * (p0.z - p1.z));
    } else if (d0 < 0.0f && d1 < 0.0f) {
        return;
    }

    if (root->flags & OCTREENODE_FLAG_ITEM) {
        if (!recursiondata->testLineCallback(root, recursiondata->ctx)) {
            recursiondata->stopped = true;
        }

        return;
    }

    if (root->greaterEqual) {
        testLine(root->greaterEqual, p0, p1, recursiondata);
        if (recursiondata->stopped) {
            return;
        }
    }

    if (root->lessThan) {
        testLine(root->lessThan, p0, p1, recursiondata);
        if (recursiondata->stopped) {
            return;
        }
    }
}

}
