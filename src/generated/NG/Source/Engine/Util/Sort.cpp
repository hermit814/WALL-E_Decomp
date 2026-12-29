// 0x802BA52C, size 0x28, line 106
namespace Util { template <class T> void QuickSort(void *, int, int, const T &); namespace { struct SortIntFunctor { int offset; SortIntFunctor(int o) : offset(o) {} }; } void QuickSortInt(void *, int, int, int); }
void Util::QuickSortInt(void *base, int num, int stride, int offset) {
    QuickSort(base, num, stride, SortIntFunctor(offset));
}

// 0x802BA810, size 0x28, line 118
namespace Util { template <class T> void QuickSort(void *, int, int, const T &); namespace { struct SortUint64Functor { int offset; SortUint64Functor(int o) : offset(o) {} }; } void QuickSortUint64(void *, int, int, int); }
void Util::QuickSortUint64(void *base, int num, int stride, int offset) {
    QuickSort(base, num, stride, SortUint64Functor(offset));
}

// 0x802BAC68, size 0x28, line 124
namespace Util { template <class T> void QuickSort(void *, int, int, const T &); namespace { struct SortPointerFunctor { int offset; SortPointerFunctor(int o) : offset(o) {} }; } void QuickSortPointer(void *, int, int, int); }
void Util::QuickSortPointer(void *base, int num, int stride, int offset) {
    QuickSort(base, num, stride, SortPointerFunctor(offset));
}

// 0x802BAF4C, size 0x134, line 157
// TODO: bool Util::@unnamed@WAD02_cpp@::RelativeSortRecur(Util::StackPoolArray<Util::@unnamed@WAD02_cpp@::RelativeNode> &, int, int, const int *const *, int *, int &)
//   locals: int *childIter; int childDepth

// 0x802BB080, size 0x3E4, line 207
// TODO: bool Util::RelativeSort(int *, int, const int *const *, int *)
//   locals: unk::StackPoolArray nodes; int i; int errorIndex
