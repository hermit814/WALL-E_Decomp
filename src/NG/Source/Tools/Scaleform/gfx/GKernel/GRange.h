#ifndef INC_GRANGE_H
#define INC_GRANGE_H

#include "GTLTypes.h"
#include "GTypes.h"

// Part of a sequence: first position and length
class GRange {
public:
    SPInt Index;
    UPInt Length;

    GRange() : Index(0), Length(0) {}
    GRange(SPInt index, UPInt length) { SetRange(index, length); }
    GRange(const GRange &r) { SetRange(r); }

    void SetRange(SPInt index, UPInt length) {
        Index = index;
        Length = length;
    }
    void SetRange(const GRange &r) { SetRange(r.Index, r.Length); }

    UPInt ExpandRange(UPInt delta) { return (Length += delta); }
    UPInt ShrinkRange(UPInt delta) {
        if (delta > Length) Length = 0;
        else Length -= delta;
        return Length;
    }
    // Moves the whole range
    SPInt MoveRange(SPInt offset) { return (Index += offset); }
    // Moves the beginning only
    SPInt MoveIndex(SPInt offset) {
        if (offset > SPInt(Length)) offset = Length;
        Index += offset;
        Length -= offset;
        return Index;
    }

    bool Contains(SPInt index) const { return index >= Index && index <= LastIndex(); }
    bool Contains(const GRange &r) const { return r.Index >= Index && r.LastIndex() <= LastIndex(); }
    // Negative when the position is behind the range, positive when it is in front of it
    SPInt CompareTo(SPInt index) const {
        if (Contains(index)) return 0;
        else if (index < Index) return Index - index;
        else return Index + Length - index;
    }
    bool IsEmpty() const { return Length == 0; }

    SPInt FirstIndex() const { return Index; }
    SPInt LastIndex() const { return Index + Length - 1; }
    SPInt NextIndex() const { return Index + Length; }

    GRange &operator=(const GRange &r) {
        Index = r.Index;
        Length = r.Length;
        return *this;
    }
};

// Range with a value
template<class T> class GRangeData : public GRange {
    T Data;

public:
    GRangeData() {}
    GRangeData(SPInt index, UPInt length, const T &data) : GRange(index, length), Data(data) {}
    GRangeData(const GRange &r, const T &data) : GRange(r), Data(data) {}

    bool IsDataEqual(const T &data) const { return Data == data; }
    T &GetData() { return Data; }
    const T &GetData() const { return Data; }
    void SetData(const T &data) { Data = data; }
};

// Sorted ranges that don't overlap
template<class T, class Array = std::garray<GRangeData<T> > > class GRangeDataArray {
public:
    typedef GRangeData<T> TypedRangeData;

private:
    Array Ranges;

    UPInt FindNearestRangeIndex(SPInt index) const;

public:
    struct Iterator {
        friend class GRangeDataArray;

    protected:
        GRangeDataArray *pArray;
        SPInt Index;

        Iterator(GRangeDataArray &array) : pArray(&array), Index(0) {}
        Iterator(GRangeDataArray &array, SPInt index) : pArray(&array), Index(index) {}

    public:
        Iterator() : pArray(0), Index(-1) {}
        Iterator(const Iterator &src) : pArray(src.pArray), Index(src.Index) {}

        bool IsFinished() const { return Index < 0 || Index >= pArray->Ranges.size(); }

        Iterator &operator++() {
            if (Index < (SPInt)pArray->Ranges.size()) ++Index;
            return *this;
        }
        Iterator &operator--() {
            if (Index >= 0) --Index;
            return *this;
        }
        Iterator operator+(SPInt delta) const {
            Iterator it(*this);
            if (it.Index + delta < 0) it.Index = 0;
            else if (it.Index + delta >= pArray->Ranges.size()) it.Index = pArray->Ranges.size() - 1;
            else it.Index += delta;
            return it;
        }

        TypedRangeData &operator*() { return (*pArray)[Index]; }
        TypedRangeData *operator->() { return &(*pArray)[Index]; }
        TypedRangeData *GetPtr() {
            if (Index < (SPInt)pArray->Ranges.size()) return &(*pArray)[Index];
            return 0;
        }

        void InsertBefore(const TypedRangeData &ptr);
        void InsertAfter(const TypedRangeData &ptr);
        void Remove();
    };
    struct ConstIterator {
        friend class GRangeDataArray;

    protected:
        const GRangeDataArray *pArray;
        SPInt Index;

        ConstIterator(const GRangeDataArray &array) : pArray(&array), Index(0) {}
        ConstIterator(const GRangeDataArray &array, SPInt index) : pArray(&array), Index(index) {}

    public:
        ConstIterator() : pArray(0), Index(-1) {}
        ConstIterator(const ConstIterator &src) : pArray(src.pArray), Index(src.Index) {}

        bool IsFinished() const { return Index < 0 || Index >= pArray->Ranges.size(); }

        ConstIterator &operator++() {
            if (Index < (SPInt)pArray->Ranges.size()) ++Index;
            return *this;
        }
        ConstIterator &operator--() {
            if (Index >= 0) --Index;
            return *this;
        }
        ConstIterator operator+(SPInt delta) const {
            ConstIterator it(*this);
            if (it.Index + delta < 0) it.Index = 0;
            else if (it.Index + delta >= pArray->Ranges.size()) it.Index = pArray->Ranges.size() - 1;
            else it.Index += delta;
            return it;
        }

        const TypedRangeData &operator*() const { return (*pArray)[Index]; }
        const TypedRangeData *operator->() const { return &(*pArray)[Index]; }
    };
    friend struct Iterator;
    friend struct ConstIterator;

    GRangeDataArray() {}

    Iterator Begin() { return Iterator(*this); }
    ConstIterator Begin() const { return ConstIterator(*this); }
    TypedRangeData &operator[](UPInt index) { return Ranges[index]; }
    const TypedRangeData &operator[](UPInt index) const { return Ranges[index]; }
    UPInt Count() const { return Ranges.size(); }

    // Overwrites what the new range covers; joins it with equal neighbors
    void SetRange(const TypedRangeData &newRange);
    void SetRange(SPInt index, UPInt length, const T &data) { SetRange(TypedRangeData(index, length, data)); }
    // Moves everything behind the position and makes the range that ends there or lies there longer
    void ExpandRange(SPInt index, UPInt length);
    // Cuts the positions out, what follows moves up
    void RemoveRange(SPInt startIndex, UPInt length);

    Iterator GetIteratorByNearestIndex(SPInt index);
    ConstIterator GetIteratorByNearestIndex(SPInt index) const;

    void CheckIntegrity() {}
};

template<class T, class Array> void GRangeDataArray<T, Array>::Iterator::InsertBefore(const TypedRangeData &ptr) { pArray->Ranges.insert(Index, ptr); }

template<class T, class Array> void GRangeDataArray<T, Array>::Iterator::InsertAfter(const TypedRangeData &ptr) { pArray->Ranges.insert(Index + 1, ptr); }

template<class T, class Array> void GRangeDataArray<T, Array>::Iterator::Remove() {
    if (Index >= 0 && Index < pArray->Ranges.size()) pArray->Ranges.remove(Index);
}

template<class T, class Array> UPInt GRangeDataArray<T, Array>::FindNearestRangeIndex(SPInt index) const {
    if (Ranges.size() == 0) return 0;

    UPInt lower = 0;
    UPInt upper = Ranges.size() - 1;
    UPInt lowest = 0;
    while (lower < upper && upper != ~0u) {
        UPInt middle = (lower + upper) / 2;
        SPInt cmp = Ranges[middle].CompareTo(index);
        if (cmp == 0) return middle;
        else if (cmp < 0) {
            lowest = lower;
            lower = middle + 1;
        } else {
            upper = middle - 1;
        }
    }
    if (lower == upper && Ranges[lower].CompareTo(index) == 0) return lower;
    while (lowest < upper && Ranges[lowest + 1].CompareTo(index) < 0) ++lowest;
    return lowest;
}

template<class T, class Array> typename GRangeDataArray<T, Array>::Iterator GRangeDataArray<T, Array>::GetIteratorByNearestIndex(SPInt index) {
    return Begin() + (SPInt)FindNearestRangeIndex(index);
}

template<class T, class Array> typename GRangeDataArray<T, Array>::ConstIterator GRangeDataArray<T, Array>::GetIteratorByNearestIndex(SPInt index) const {
    return Begin() + (SPInt)FindNearestRangeIndex(index);
}

template<class T, class Array> void GRangeDataArray<T, Array>::ExpandRange(SPInt index, UPInt length) {
    if (Ranges.size() > 0) {
        Iterator it = GetIteratorByNearestIndex(index);
        TypedRangeData *ptr = it.GetPtr();
        if (ptr && (ptr->Contains(index) || index == ptr->NextIndex())) ptr->ExpandRange(length);
        ++it;

        while (!it.IsFinished()) {
            it->MoveRange(length);
            ++it;
        }
    }
}

template<class T, class Array> void GRangeDataArray<T, Array>::RemoveRange(SPInt startIndex, UPInt length) {
    if (Ranges.size() > 0) {
        Iterator it = GetIteratorByNearestIndex(startIndex);
        Iterator delRangeIt;
        if (length == UPInt(-1)) length = SPInt(0x7FFFFFFF) - startIndex;
        TypedRangeData range(startIndex, length, T(0));

        TypedRangeData &r = *it;
        if (r.Contains(range)) {
            if (r.Index == range.Index) {
                r.MoveIndex(range.Length);
                if (r.IsEmpty()) it.Remove();
                delRangeIt = it;
            } else if (r.NextIndex() > range.NextIndex()) {
                r.ShrinkRange(range.Length);
                if (r.IsEmpty()) it.Remove();
                else ++it;
                delRangeIt = it;
            } else {
                r.ShrinkRange(range.Length);
                ++it;
                delRangeIt = it;
                ++it;
            }
        } else if (r.Contains(range.Index)) {
            r.ShrinkRange(r.NextIndex() - range.Index);
            if (r.IsEmpty()) it.Remove();
            else ++it;
            delRangeIt = it;
        } else {
            if (r.CompareTo(range.Index) > 0) {
                delRangeIt = it;
            } else {
                ++it;
                delRangeIt = it;
            }
        }

        // The ranges that are cut out completely
        while (!it.IsFinished() && range.Contains(*it)) it.Remove();

        if (!it.IsFinished()) {
            if (it->Contains(range.LastIndex())) it->MoveIndex(range.NextIndex() - it->Index);
        }

        // Neighbors with the same value become one range
        Iterator prevIt = delRangeIt;
        --prevIt;
        if (!prevIt.IsFinished() && !delRangeIt.IsFinished()) {
            if (prevIt->NextIndex() == delRangeIt->Index - (SPInt)length && prevIt->IsDataEqual(delRangeIt->GetData())) {
                prevIt->ExpandRange(delRangeIt->Length);
                delRangeIt.Remove();
            }
        }

        while (!delRangeIt.IsFinished()) {
            delRangeIt->MoveRange(-SPInt(length));
            ++delRangeIt;
        }
    }
}

template<class T, class Array> void GRangeDataArray<T, Array>::SetRange(const TypedRangeData &newRange) {
    if (Ranges.size() > 0) {
        Iterator it = GetIteratorByNearestIndex(newRange.Index);
        Iterator insertedIt;

        if (it->Contains(newRange)) {
            if (it->Index == newRange.Index) {
                // Same beginning
                it->MoveIndex(newRange.Length);
                if (it->IsEmpty()) *it = newRange;
                else it.InsertBefore(newRange);
                insertedIt = it;
                ++it;
            } else if (it->NextIndex() > newRange.NextIndex()) {
                // In the middle: the range falls into two parts
                TypedRangeData r = *it;
                it->ShrinkRange(it->NextIndex() - newRange.Index);
                r.MoveIndex(it->Length + newRange.Length);
                it.InsertAfter(newRange);
                ++it;
                insertedIt = it;
                it.InsertAfter(r);
                ++it;
            } else {
                // Same end
                it->ShrinkRange(newRange.Length);
                ++it;
                insertedIt = it;
                it.InsertBefore(newRange);
                ++it;
            }
        } else if (it->Contains(newRange.Index)) {
            it->ShrinkRange(it->NextIndex() - newRange.Index);
            ++it;
            insertedIt = it;
            it.InsertBefore(newRange);
            ++it;
        } else {
            if (it->CompareTo(newRange.Index) > 0) {
                it.InsertBefore(newRange);
                insertedIt = it;
            } else {
                it.InsertAfter(newRange);
                ++it;
                insertedIt = it;
            }
            ++it;
        }

        // The ranges that are covered completely
        while (!it.IsFinished() && newRange.Contains(*it)) it.Remove();

        if (!it.IsFinished()) {
            if (it->Contains(newRange.LastIndex())) it->MoveIndex(newRange.NextIndex() - it->Index);
        }

        // Neighbors with the same value become one range
        Iterator prevIt = insertedIt;
        --prevIt;
        if (!prevIt.IsFinished()) {
            if (prevIt->IsEmpty()) {
                prevIt.Remove();
            } else if (newRange.Index == prevIt->NextIndex() && prevIt->IsDataEqual(insertedIt->GetData())) {
                prevIt->ExpandRange(newRange.Length);
                insertedIt.Remove();
                insertedIt = prevIt;
            }
        }
        Iterator nextIt = insertedIt;
        ++nextIt;
        if (!nextIt.IsFinished()) {
            if (nextIt->IsEmpty()) {
                nextIt.Remove();
            } else if (insertedIt->NextIndex() == nextIt->Index && insertedIt->IsDataEqual(nextIt->GetData())) {
                insertedIt->ExpandRange(nextIt->Length);
                nextIt.Remove();
            }
        }
    } else {
        Begin().InsertBefore(newRange);
    }
}

#endif
