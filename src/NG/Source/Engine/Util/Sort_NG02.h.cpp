// Sort_NG02.h.cpp: written by hand, 4 of 4 functions match the original (REV0).

// functions of Sort.h that lie in NG WAD02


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
void QuickSortInt(void *pool, int count, int stride, int offset)
{
    QuickSort(pool, count, stride, SortIntFunctor(offset));
}
void QuickSortUint64(void *pool, int count, int stride, int offset)
{
    QuickSort(pool, count, stride, SortUint64Functor(offset));
}
void QuickSortPointer(void *pool, int count, int stride, int offset)
{
    QuickSort(pool, count, stride, SortPointerFunctor(offset));
}
}


namespace
{
struct ModuleReferenceComparator
{
    int operator()(System::Module *id, const ModuleReference &ref) const { return (int)id - (int)ref.id; }
};
}
ModuleReference *FindModuleReference(ModuleReference *begin, ModuleReference *end, System::Module *const &module)
{
    return Util::BinaryFind(begin, end, module, ModuleReferenceComparator());
}
