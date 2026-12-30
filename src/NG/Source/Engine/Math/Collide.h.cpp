// Collide.h.cpp: written by hand, 11 of 11 functions match the original (REV0).

// Collide.h: queries on the tree of triangles of a static object
//
// The position of a node, a triangle or an axis is always stored as a byte offset; bit 0 of a node number marks a leaf.

// remembers the other half of a branch for later
#define PUSH_NODE(info, start, end) nStack++; nodeStack[nStack] = info; startStack[nStack] = start; endStack[nStack] = end;
#define SIGN_BIT 0x80000000



// 0x8025BD5C, size 0xAC, line 206
inline Math::CollKDTree::LineGradient::LineGradient(const Math::Vector &start, const Math::Vector &end)
{
    float dx, dy, dz, recip;
    dx = end.x() - start.x();
    dy = end.y() - start.y();
    dz = end.z() - start.z();

    recip = (dx != 0.0f) ? 1.0f / dx : 0.0f;
    dydx = dy * recip;
    dzdx = dz * recip;

    recip = (dy != 0.0f) ? 1.0f / dy : 0.0f;
    dxdy = dx * recip;
    dzdy = dz * recip;

    recip = (dz != 0.0f) ? 1.0f / dz : 0.0f;
    dxdz = dx * recip;
    dydz = dy * recip;
}
// point of the line in a plane
inline void Math::CollKDTree::LineGradient::PlaneIntersect(Math::Vector &out, const Math::Vector &start, const Math::Vector &end, unsigned int axis, float value) const
{
    float delta;
    switch (axis)    {
    case 0:
        delta = value - start.x();
        out.x() = value;
        out.y() = start.y() + dydx * delta;
        out.z() = start.z() + dzdx * delta;
        break;
    case 4:
        delta = value - start.y();
        out.x() = start.x() + dxdy * delta;
        out.y() = value;
        out.z() = start.z() + dzdy * delta;
        break;
    case 8:
        delta = value - start.z();
        out.x() = start.x() + dxdz * delta;
        out.y() = start.y() + dydz * delta;
        out.z() = value;
        break;
    }
}
// .. it stays between the two ends


// 0x8025CB4C, size 0x19C, line 263
inline void Math::CollKDTree::LineGradient::PlaneIntersectCapsule(Math::Vector &out, const Math::Vector &start, const Math::Vector &end, unsigned int axis, float value) const

{



    float lineMin, lineMax, delta;
    switch (axis)    {
    case 0:
        lineMin = Math::min(start.x(), end.x());
        lineMax = Math::max(start.x(), end.x());
        value = Math::min(Math::max(lineMin, value), lineMax);
        delta = value - start.x();
        out.x() = value;
        out.y() = start.y() + dydx * delta;
        out.z() = start.z() + dzdx * delta;
        break;
    case 4:
        lineMin = Math::min(start.y(), end.y());
        lineMax = Math::max(start.y(), end.y());
        value = Math::min(Math::max(lineMin, value), lineMax);
        delta = value - start.y();
        out.x() = start.x() + dxdy * delta;
        out.y() = value;
        out.z() = start.z() + dzdy * delta;
        break;
    case 8:
        lineMin = Math::min(start.z(), end.z());
        lineMax = Math::max(start.z(), end.z());
        value = Math::min(Math::max(lineMin, value), lineMax);
        delta = value - start.z();
        out.x() = start.x() + dxdz * delta;
        out.y() = start.y() + dydz * delta;
        out.z() = value;
        break;
    }
}
namespace Math
{


// line 378, expanded wherever it is used
template <class CB, class D>
const CollKDTree *CollKDTree_CollideBox(const CollKDTree &tree, const Vector &lower, const Vector &upper, CB &cb, D *data)





{
    int nStack;
    unsigned int nodeStack[32], node;


    node = 1; if (tree.branchCount) node = 2;
    nStack = 0;
    while (nStack >= 0)    {

        if (CollKDTree::Branch::IsLeaf(node))    {

            CollKDTree::Triangle *tris = tree.GetTrianglePtr(node);
            if (!cb.LeafBox(tris, data))
                return 0;



            node = nodeStack[nStack];
            nStack--;
        } else    {


            CollKDTree::Branch *branch = tree.GetBranchPtr(node);
            if (CollKDTree::GETCOORD(lower, branch->GetAxis()) < branch->leftValue)    {

                node = branch->leftInfo;


                if (CollKDTree::GETCOORD(upper, branch->GetAxis()) >= branch->rightValue)    {

                    nStack++;
                    nodeStack[nStack] = branch->rightInfo;
                }
            } else

                node = branch->rightInfo;

        }
    }

    return &tree;
}

// line 460, expanded wherever it is used
template <class CB, class D>
const CollKDTree *CollKDTree_CollideLine(const CollKDTree &tree, const Vector &start, const Vector &end, const CollKDTree::LineGradient &grad, CB &cb, D *data)






{
    int nStack;
    unsigned int nodeStack[32], node;
    Vector::DataType startStackHack[32];
    Vector::DataType endStackHack[32];
    Vector *startStack = (Vector *)startStackHack, *endStack = (Vector *)endStackHack;
    Vector currStart, currEnd, vtmp, vleft, vright;


    node = 1; if (tree.branchCount) node = 2;
    currStart = start;
    currEnd = end;
    nStack = 0;

    while (nStack >= 0)    {

        if (CollKDTree::Branch::IsLeaf(node))    {

            CollKDTree::Triangle *tris = tree.GetTrianglePtr(node);
            if (!cb.LeafLine(tris, data))
                return 0;



            node = nodeStack[nStack];
            currStart = startStack[nStack];
            currEnd = endStack[nStack];
            nStack--;
        } else    {


            FloatOrInt lStart, lEnd, rStart, rEnd;
            CollKDTree::Branch *branch;











            branch = tree.GetBranchPtr(node);


            lStart.fdata = CollKDTree::GETCOORD(currStart, branch->GetAxis()) - branch->leftValue;
            lEnd.fdata = CollKDTree::GETCOORD(currEnd, branch->GetAxis()) - branch->leftValue;
            rStart.fdata = CollKDTree::GETCOORD(currStart, branch->GetAxis()) - branch->rightValue;
            rEnd.fdata = CollKDTree::GETCOORD(currEnd, branch->GetAxis()) - branch->rightValue;





            // only the left half
            if (rStart.idata < 0 && rEnd.idata < 0)    {


                node = branch->leftInfo;
            }
            else if (lStart.idata >= 0 && lEnd.idata >= 0)    { // only the right half


                node = branch->rightInfo;
            } else if (((lStart.idata ^ lEnd.idata) & SIGN_BIT) == 0
                && ((rStart.idata ^ rEnd.idata) & SIGN_BIT) == 0)    { // both halves in full length



                if (rStart.idata < rEnd.idata)    {


                    PUSH_NODE(branch->rightInfo, currStart, currEnd)
                    node = branch->leftInfo;
                } else    {



                    PUSH_NODE(branch->leftInfo, currStart, currEnd)
                    node = branch->rightInfo;
                }
            }


            else if (((lStart.idata ^ lEnd.idata) & SIGN_BIT) && rStart.idata >= 0 && rEnd.idata >= 0)    { // the left half is left



                grad.PlaneIntersect(vtmp, currStart, currEnd, branch->GetAxis(), branch->leftValue);

                if (lStart.idata < 0)    {


                    PUSH_NODE(branch->rightInfo, currStart, currEnd)
                    node = branch->leftInfo;
                    currEnd = vtmp;
                } else    {



                    PUSH_NODE(branch->leftInfo, vtmp, currEnd)
                    node = branch->rightInfo;
                }
            }
            else if (((rStart.idata ^ rEnd.idata) & SIGN_BIT) && lStart.idata < 0 && lEnd.idata < 0)    { // the right half is left



                grad.PlaneIntersect(vtmp, currStart, currEnd, branch->GetAxis(), branch->rightValue);

                if (rStart.idata < 0)    {


                    PUSH_NODE(branch->rightInfo, vtmp, currEnd)
                    node = branch->leftInfo;
                } else    {



                    PUSH_NODE(branch->leftInfo, currStart, currEnd)
                    node = branch->rightInfo;
                    currEnd = vtmp;
                }
            } else    {



                grad.PlaneIntersect(vleft, currStart, currEnd, branch->GetAxis(), branch->leftValue);
                grad.PlaneIntersect(vright, currStart, currEnd, branch->GetAxis(), branch->rightValue);

                if (lStart.idata < 0)    {


                    PUSH_NODE(branch->rightInfo, vright, currEnd)
                    node = branch->leftInfo;
                    currEnd = vleft;
                } else    {




                    PUSH_NODE(branch->leftInfo, vleft, currEnd)
                    node = branch->rightInfo;
                    currEnd = vright;
                }
            }

        }

    }


    return &tree;
}

// line 625, expanded wherever it is used
template <class CB, class D>
const CollKDTree *CollKDTree_CollideCapsule(const CollKDTree &tree, const Vector4 &start, const Vector &end, const CollKDTree::LineGradient &grad, CB &cb, D *data)






{
    int nStack;
    unsigned int nodeStack[32], node;
    Vector::DataType startStackHack[32];
    Vector::DataType endStackHack[32];
    Vector *startStack = (Vector *)startStackHack, *endStack = (Vector *)endStackHack;
    Vector currStart, currEnd, vtmp, vleft, vright;
    float radius;


    node = 1; if (tree.branchCount) node = 2;
    currStart = (const Vector &)start;
    currEnd = end;
    nStack = 0;
    radius = start.w();

    while (nStack >= 0)    {

        if (CollKDTree::Branch::IsLeaf(node))    {

            CollKDTree::Triangle *tris = tree.GetTrianglePtr(node);
            if (!cb.LeafCapsule(tris, data))
                return 0;



            node = nodeStack[nStack];
            currStart = startStack[nStack];
            currEnd = endStack[nStack];
            nStack--;
        } else    {


            FloatOrInt lStart, lEnd, rStart, rEnd;
            CollKDTree::Branch *branch;











            branch = tree.GetBranchPtr(node);
            // the capsule makes the halves larger

            float leftValue = branch->leftValue + radius;
            float rightValue = branch->rightValue - radius;
            lStart.fdata = CollKDTree::GETCOORD(currStart, branch->GetAxis()) - leftValue;
            lEnd.fdata = CollKDTree::GETCOORD(currEnd, branch->GetAxis()) - leftValue;
            rStart.fdata = CollKDTree::GETCOORD(currStart, branch->GetAxis()) - rightValue;
            rEnd.fdata = CollKDTree::GETCOORD(currEnd, branch->GetAxis()) - rightValue;





            // only the left half
            if (rStart.idata < 0 && rEnd.idata < 0)    {


                node = branch->leftInfo;
            }
            else if (lStart.idata >= 0 && lEnd.idata >= 0)    { // only the right half


                node = branch->rightInfo;
            } else if (((lStart.idata ^ lEnd.idata) & SIGN_BIT) == 0
                && ((rStart.idata ^ rEnd.idata) & SIGN_BIT) == 0)    { // both halves in full length



                if (rStart.idata < rEnd.idata)    {


                    PUSH_NODE(branch->rightInfo, currStart, currEnd)
                    node = branch->leftInfo;
                } else    {



                    PUSH_NODE(branch->leftInfo, currStart, currEnd)
                    node = branch->rightInfo;
                }
            }


            else if (((lStart.idata ^ lEnd.idata) & SIGN_BIT) && rStart.idata >= 0 && rEnd.idata >= 0)    { // the left half is left



                grad.PlaneIntersectCapsule(vtmp, currStart, currEnd, branch->GetAxis(), leftValue);

                if (lStart.idata < 0)    {


                    PUSH_NODE(branch->rightInfo, currStart, currEnd)
                    node = branch->leftInfo;
                    currEnd = vtmp;
                } else    {



                    PUSH_NODE(branch->leftInfo, vtmp, currEnd)
                    node = branch->rightInfo;
                }
            }
            else if (((rStart.idata ^ rEnd.idata) & SIGN_BIT) && lStart.idata < 0 && lEnd.idata < 0)    { // the right half is left



                grad.PlaneIntersectCapsule(vtmp, currStart, currEnd, branch->GetAxis(), rightValue);

                if (rStart.idata < 0)    {


                    PUSH_NODE(branch->rightInfo, vtmp, currEnd)
                    node = branch->leftInfo;
                } else    {



                    PUSH_NODE(branch->leftInfo, currStart, currEnd)
                    node = branch->rightInfo;
                    currEnd = vtmp;
                }
            } else    {



                grad.PlaneIntersectCapsule(vleft, currStart, currEnd, branch->GetAxis(), leftValue);
                grad.PlaneIntersectCapsule(vright, currStart, currEnd, branch->GetAxis(), rightValue);

                if (lStart.idata < 0)    {


                    PUSH_NODE(branch->rightInfo, vright, currEnd)
                    node = branch->leftInfo;
                    currEnd = vleft;
                } else    {




                    PUSH_NODE(branch->leftInfo, vleft, currEnd)
                    node = branch->rightInfo;
                    currEnd = vright;
                }
            }

        }

    }


    return &tree;
}

}
template const Math::CollKDTree *Math::CollKDTree_CollideBox(const Math::CollKDTree &, const Math::Vector &, const Math::Vector &, Graphics::ProjectShadowView::ShadowCache &, Graphics::Renderable3D *);
template const Math::CollKDTree *Math::CollKDTree_CollideCapsule(const Math::CollKDTree &, const Math::Vector4 &, const Math::Vector &, const Math::CollKDTree::LineGradient &, Graphics::ProjectShadowView::ShadowCache &, Graphics::Renderable3D *);
template const Math::CollKDTree *Math::CollKDTree_CollideCapsule(const Math::CollKDTree &, const Math::Vector4 &, const Math::Vector &, const Math::CollKDTree::LineGradient &, StaticReceiverRayCaster &, Graphics::Renderable3D *);
template const Math::CollKDTree *Math::CollKDTree_CollideLine(const Math::CollKDTree &, const Math::Vector &, const Math::Vector &, const Math::CollKDTree::LineGradient &, Graphics::ShadowSimpleCache &, Graphics::Renderable3D *);

#pragma dont_inline on
void emit_Collide_NG01(void *mem, const Math::Vector &a, const Math::Vector &b) { new (*(Memory::StackAllocator *)mem, eMemMgrTag_Graphics) Math::CollKDTree::LineGradient(a, b); }
#pragma dont_inline reset
