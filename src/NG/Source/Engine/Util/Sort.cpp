// Sort.cpp: written by hand, 5 of 5 functions match the original (REV0).

namespace Util
{
namespace
{
struct SortIntFunctor
{
    int offset;
    SortIntFunctor(int o) : offset(o) {}
    int operator()(const void *a, const void *b) const { return *(int *)((char *)a + offset) - *(int *)((char *)b + offset); }
};

struct SortUintFunctor
{
    int offset;
    SortUintFunctor(int o) : offset(o) {}
    int operator()(const void *a, const void *b) const
    {
        unsigned int va = *(unsigned int *)((char *)a + offset), vb = *(unsigned int *)((char *)b + offset);
        if (va > vb)
            return 1;
        else if (va == vb)
            return 0;
        return -1;
    }
};

struct SortUint64Functor
{
    int offset;
    SortUint64Functor(int o) : offset(o) {}
    int operator()(const void *a, const void *b) const
    {
        unsigned long long va = *(unsigned long long *)((char *)a + offset), vb = *(unsigned long long *)((char *)b + offset);
        if (va > vb)
            return 1;
        else if (va == vb)
            return 0;
        return -1;
    }
};

struct SortPointerFunctor
{
    int offset;
    SortPointerFunctor(int o) : offset(o) {}
    int operator()(const void *a, const void *b) const { return *(int *)((char *)a + offset) - *(int *)((char *)b + offset); }
};
}


// 0x802BA52C, size 0x28, line 106
void QuickSortInt(void *pool, int count, int stride, int offset)
{
    NGASSERT(offset < stride);
    QuickSort(pool, count, stride, SortIntFunctor(offset));
}

// 0x802BA810, size 0x28, line 118
void QuickSortUint64(void *pool, int count, int stride, int offset)
{
    NGASSERT(offset < stride);
    QuickSort(pool, count, stride, SortUint64Functor(offset));
}

// 0x802BAC68, size 0x28, line 124
void QuickSortPointer(void *pool, int count, int stride, int offset)
{
    NGASSERT(offset < stride);
    QuickSort(pool, count, stride, SortPointerFunctor(offset));
}

namespace
{


// 0x802BAF4C, size 0x134, line 157
bool RelativeSortRecur(StackPoolArray<RelativeNode> &nodes, int index, int depth, const int *const *after, int *error, int &errorIndex)
{

    RelativeNode &node = nodes[index];


    const int *childIter = after[index];
    if (childIter)
    {
        node.depth = -2 - depth;
        int childDepth = depth + 1;

        while (*childIter != -1)
        {
            RelativeNode &child = nodes[*childIter];
            if (child.depth < childDepth)
            {




                if (child.depth <= -2)
                {
                    if (error)
                    {
                        errorIndex = depth + child.depth + 2;
                        error[errorIndex] = node.index;
                        error[errorIndex + 1] = -1;
                        --errorIndex;
                    }
                    return false;
                }
                if (!RelativeSortRecur(nodes, *childIter, childDepth, after, error, errorIndex))
                {
                    if (error && errorIndex >= 0)
                    {
                        error[errorIndex] = node.index;
                        --errorIndex;
                    }
                    return false;
                }
            }
            ++childIter; }
    }
    node.depth = depth;
    return true;
}

}


// 0x802BB080, size 0x3E4, line 207
bool RelativeSort(int *out, int num, const int *const *after, int *error)
{
    NGASSERT(out && after);

    StackPoolArray<RelativeNode> nodes(num);
    nodes.Resize(num);
    for (int i = 0; i < num; ++i)
    {
        nodes[i].index = i;
        nodes[i].depth = -1;
    }






    for (int i = 0; i < num; ++i)
    {
        if (nodes[i].depth == -1)
        {
            int errorIndex;
            if (!RelativeSortRecur(nodes, i, 0, after, error, errorIndex))
                return false;
        }
    }



    QuickSortInt(nodes.GetPool(), num, sizeof(RelativeNode), 0);
    for (int i = 0; i < num; ++i)
        out[i] = nodes[i].index;

    return true;
}

}
