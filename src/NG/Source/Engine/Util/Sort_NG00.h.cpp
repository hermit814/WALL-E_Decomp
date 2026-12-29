// Sort_NG00.h.cpp: written by hand, 1 of 1 functions match the original (REV0).

// functions of Sort.h that lie in NG WAD00

void SortGoodies(Overseer::ScadMgr::GoodieSortedEntry *pool, int count)
{
    Util::QuickSort(pool, count, Overseer::GoodieHelper::GoodieComparator_Sort());
}
