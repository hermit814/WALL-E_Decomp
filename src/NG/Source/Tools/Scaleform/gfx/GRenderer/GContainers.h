#ifndef INC_GCONTAINERS_H
#define INC_GCONTAINERS_H

#include "GTypes.h"
#include "GMemory.h"
#include "GStd.h"
#include "GTLTypes.h"

// Memory of the containers below
template<class T> struct GPodAllocator {
    static T *allocate_array(UInt size) {
        T *ptr = (T *)GALLOC(size * sizeof(T));
        return ptr;
    }
    static void free_array(T *ptr, UInt) {
        if (ptr) GFREE(ptr);
    }
};

// A simple vector of plain data, without constructors and destructors
template<class T> class GPodVector {
public:
    typedef T ValueType;

    ~GPodVector() { GPodAllocator<T>::free_array(Array, Capacity); }
    GPodVector() : Size(0), Capacity(0), Array(0) {}
    GPodVector(const GPodVector<T> &v) : Size(v.Size), Capacity(v.Capacity), Array(v.Capacity ? GPodAllocator<T>::allocate_array(v.Capacity) : 0) {
        if (Size) memcpy(Array, v.Array, sizeof(T) * Size);
    }
    const GPodVector<T> &operator=(const GPodVector<T> &v) {
        if (&v != this) {
            capacity(v.Capacity);
            Size = v.Size;
            if (Size) memcpy(Array, v.Array, sizeof(T) * Size);
        }
        return *this;
    }

    // Set new capacity. All data is lost, size is set to zero.
    void capacity(UInt cap, UInt extra = 0) {
        Size = 0;
        if (cap > Capacity) {
            GPodAllocator<T>::free_array(Array, Capacity);
            Capacity = cap + extra;
            Array = Capacity ? GPodAllocator<T>::allocate_array(Capacity) : 0;
        }
    }
    UInt capacity() const { return Capacity; }

    // Allocate n elements. All data is lost, but the elements can be accessed.
    void allocate(UInt size, UInt extra = 0) {
        capacity(size, extra);
        Size = size;
    }
    void zero() { memset(Array, 0, sizeof(T) * Size); }
    void add(const T &v) { Array[Size++] = v; }
    void insertAt(UInt pos, const T &val) {
        if (pos >= Size) {
            Array[Size] = val;
        } else {
            memmove(Array + pos + 1, Array + pos, (Size - pos) * sizeof(T));
            Array[pos] = val;
        }
        ++Size;
    }
    UInt size() const { return Size; }
    const T &operator[](UInt i) const { return Array[i]; }
    T &operator[](UInt i) { return Array[i]; }
    const T *data() const { return Array; }
    T *data() { return Array; }
    void removeAll() { Size = 0; }
    void cutAt(UInt num) {
        if (num < Size) Size = num;
    }

private:
    UInt Size;
    UInt Capacity;
    T *Array;
};

// Makes a part of a plain array look like a container
template<class T> class GArrayAdaptor {
public:
    typedef T ValueType;

    GArrayAdaptor() : Array(0), Size(0) {}
    GArrayAdaptor(T *ptr, UInt size) : Array(ptr), Size(size) {}
    UInt size() const { return Size; }
    const T &operator[](UInt i) const { return Array[i]; }
    T &operator[](UInt i) { return Array[i]; }

private:
    T *Array;
    UInt Size;
};

// A vector of plain data in blocks: the elements never move
template<class T, int S = 6> class GPodBVector {
public:
    enum { BlockShift = S, BlockSize = 1 << BlockShift, BlockMask = BlockSize - 1 };
    typedef T ValueType;

    ~GPodBVector() {
        if (NumBlocks) {
            T **blk = Blocks + NumBlocks - 1;
            while (NumBlocks--) {
                GPodAllocator<T>::free_array(*blk, BlockSize);
                --blk;
            }
            GPodAllocator<T *>::free_array(Blocks, MaxBlocks);
        }
    }
    GPodBVector() : Size(0), NumBlocks(0), MaxBlocks(0), Blocks(0), BlockPtrInc(BlockSize) {}
    GPodBVector(UInt block_ptr_inc) : Size(0), NumBlocks(0), MaxBlocks(0), Blocks(0), BlockPtrInc(block_ptr_inc) {}

    void removeAll() { Size = 0; }
    void cutAt(UInt size) {
        if (size < Size) Size = size;
    }
    void removeLast() {
        if (Size) --Size;
    }
    void add(const T &val) {
        *dataPtr() = val;
        ++Size;
    }
    void removeAt(UInt idx) {
        if (Size) {
            for (++idx; idx < Size; ++idx) at(idx - 1) = at(idx);
            --Size;
        }
    }
    UInt size() const { return Size; }
    const T &at(UInt i) const { return Blocks[i >> BlockShift][i & BlockMask]; }
    T &at(UInt i) { return Blocks[i >> BlockShift][i & BlockMask]; }
    const T &operator[](UInt i) const { return Blocks[i >> BlockShift][i & BlockMask]; }
    T &operator[](UInt i) { return Blocks[i >> BlockShift][i & BlockMask]; }
    const T &last() const { return (*this)[Size - 1]; }
    T &last() { return (*this)[Size - 1]; }

private:
    void allocateBlock(UInt nb) {
        if (nb >= MaxBlocks) {
            T **new_blocks = GPodAllocator<T *>::allocate_array(MaxBlocks + BlockPtrInc);
            if (Blocks) {
                memcpy(new_blocks, Blocks, NumBlocks * sizeof(T *));
                GPodAllocator<T *>::free_array(Blocks, MaxBlocks);
            }
            Blocks = new_blocks;
            MaxBlocks += BlockPtrInc;
        }
        Blocks[nb] = GPodAllocator<T>::allocate_array(BlockSize);
        NumBlocks++;
    }
    T *dataPtr() {
        UInt nb = Size >> BlockShift;
        if (nb >= NumBlocks) allocateBlock(nb);
        return Blocks[nb] + (Size & BlockMask);
    }

    UInt Size;
    UInt NumBlocks;
    UInt MaxBlocks;
    T **Blocks;
    UInt BlockPtrInc;
};

// Allocates elements in blocks and keeps the free ones in a list (through T::pNext)
template<class T, UInt N = 127> class GPodStructAllocator {
    struct BlockType {
        T Data[N];
        BlockType *pNext;
    };

public:
    GPodStructAllocator() : FirstBlock(0), LastBlock(0), NumElementsInBlock(N), FirstEmptySlot(0) {}
    ~GPodStructAllocator() { FreeAll(); }
    void FreeAll() {
        BlockType *block = FirstBlock;
        while (block) {
            BlockType *next = block->pNext;
            GPodAllocator<BlockType>::free_array(block, 1);
            block = next;
        }
        FirstBlock = 0;
        LastBlock = 0;
        NumElementsInBlock = N;
        FirstEmptySlot = 0;
    }
    T *Allocate() {
        if (FirstEmptySlot) {
            T *slot = FirstEmptySlot;
            FirstEmptySlot = FirstEmptySlot->pNext;
            return slot;
        }
        if (NumElementsInBlock < N) return &LastBlock->Data[NumElementsInBlock++];

        BlockType *newBlock = GPodAllocator<BlockType>::allocate_array(1);
        newBlock->pNext = 0;
        if (LastBlock) LastBlock->pNext = newBlock;
        else FirstBlock = newBlock;
        LastBlock = newBlock;
        NumElementsInBlock = 1;
        return LastBlock->Data;
    }
    T *Clone(const T &src) {
        T *slot = Allocate();
        *slot = src;
        return slot;
    }
    void Free(T *slot) {
        slot->pNext = FirstEmptySlot;
        FirstEmptySlot = slot;
    }

private:
    BlockType *FirstBlock;
    BlockType *LastBlock;
    unsigned int NumElementsInBlock;
    T *FirstEmptySlot;
};

// Doubly linked list; T is derived from GPodDListNode<T>
template<class T> struct GPodDListNode {
    T *pPrev;
    T *pNext;
};

template<class T> class GPodDList {
public:
    GPodDList() { Root.pNext = Root.pPrev = (T *)&Root; }
    void RemoveAll() { Root.pNext = Root.pPrev = (T *)&Root; }
    const T *GetFirst() const { return Root.pNext; }
    const T *GetLast() const { return Root.pPrev; }
    T *GetFirst() { return Root.pNext; }
    T *GetLast() { return Root.pPrev; }
    bool IsFirst(const T *p) const { return p == Root.pNext; }
    bool IsLast(const T *p) const { return p == Root.pPrev; }
    bool IsNull(const T *p) const { return p == (const T *)&Root; }
    static const T *GetPrev(const T *p) { return p->pPrev; }
    static const T *GetNext(const T *p) { return p->pNext; }
    static T *GetPrev(T *p) { return p->pPrev; }
    static T *GetNext(T *p) { return p->pNext; }
    void PushFront(T *p) {
        p->pNext = Root.pNext;
        p->pPrev = (T *)&Root;
        Root.pNext->pPrev = p;
        Root.pNext = p;
    }
    void PushBack(T *p) {
        p->pPrev = Root.pPrev;
        p->pNext = (T *)&Root;
        Root.pPrev->pNext = p;
        Root.pPrev = p;
    }
    void Remove(T *p) {
        p->pPrev->pNext = p->pNext;
        p->pNext->pPrev = p->pPrev;
    }
    void BringToFront(T *p) {
        Remove(p);
        PushFront(p);
    }
    void SendToBack(T *p) {
        Remove(p);
        PushBack(p);
    }

private:
    GPodDListNode<T> Root;
};

// Doubly linked list whose links are found by a class with static functions,
// so that an element can be in several lists
template<class T, class Accessor> class GPodDList2 {
public:
    GPodDList2() {
        SetPrev(&Root, &Root);
        SetNext(&Root, &Root);
    }
    void RemoveAll() {
        SetPrev(&Root, &Root);
        SetNext(&Root, &Root);
    }
    static void SetPrev(T *self, T *what) { Accessor::SetPrev(self, what); }
    static void SetNext(T *self, T *what) { Accessor::SetNext(self, what); }
    static const T *GetPrev(const T *p) { return Accessor::GetPrev(p); }
    static const T *GetNext(const T *p) { return Accessor::GetNext(p); }
    static T *GetPrev(T *p) { return Accessor::GetPrev(p); }
    static T *GetNext(T *p) { return Accessor::GetNext(p); }
    const T *GetFirst() const { return GetNext(&Root); }
    const T *GetLast() const { return GetPrev(&Root); }
    T *GetFirst() { return GetNext(&Root); }
    T *GetLast() { return GetPrev(&Root); }
    bool IsFirst(const T *p) const { return p == GetNext(&Root); }
    bool IsLast(const T *p) const { return p == GetPrev(&Root); }
    bool IsNull(const T *p) const { return p == &Root; }
    void PushFront(T *p) {
        SetNext(p, GetNext(&Root));
        SetPrev(p, &Root);
        SetPrev(GetNext(&Root), p);
        SetNext(&Root, p);
    }
    void PushBack(T *p) {
        SetPrev(p, GetPrev(&Root));
        SetNext(p, &Root);
        SetNext(GetPrev(&Root), p);
        SetPrev(&Root, p);
    }
    void InsertBefore(T *where, T *what) {
        T *prev = GetPrev(where);
        SetNext(what, where);
        SetPrev(what, prev);
        SetNext(prev, what);
        SetPrev(where, what);
    }
    void InsertAfter(T *where, T *what) {
        T *next = GetNext(where);
        SetPrev(what, where);
        SetNext(what, next);
        SetPrev(next, what);
        SetNext(where, what);
    }
    void Remove(T *p) {
        SetNext(GetPrev(p), GetNext(p));
        SetPrev(GetNext(p), GetPrev(p));
    }
    void BringToFront(T *p) {
        Remove(p);
        PushFront(p);
    }
    void SendToBack(T *p) {
        Remove(p);
        PushBack(p);
    }

private:
    T Root;
};

namespace GAlg {
template<class T> inline void SwapElements(T &a, T &b) { T tmp = a; a = b; b = tmp; }
template<class Array> void ReverseContainer(Array &arr) {
    int i1 = 0;
    int i2 = arr.size() - 1;
    while (i1 < i2) {
        SwapElements(arr[i1], arr[i2]);
        i1++;
        i2--;
    }
}
template<class Array, class Value, class Less> UInt LowerBound(const Array &arr, const Value &val, Less less) {
    int len = (int)arr.size();
    int first = 0;
    int half;
    int middle;
    while (len > 0) {
        half = len >> 1;
        middle = first + half;
        if (less(arr[middle], val)) {
            first = middle + 1;
            len = len - half - 1;
        } else len = half;
    }
    return (UInt)first;
}
template<class Array, class Less> void QuickSort(Array &arr, Less less, int limit = 0) {
    if (limit == 0) limit = (int)arr.size();
    if (limit < 2) return;
    int stack[80];
    int *top = stack;
    int base = 0;
    for (;;) {
        int len = limit - base;
        int i;
        int j;
        int pivot;
        if (len > 9) {
            pivot = base + len / 2;
            SwapElements(arr[base], arr[pivot]);
            i = base + 1;
            j = limit - 1;
            if (less(arr[j], arr[i])) SwapElements(arr[j], arr[i]);
            if (less(arr[base], arr[i])) SwapElements(arr[base], arr[i]);
            if (less(arr[j], arr[base])) SwapElements(arr[j], arr[base]);
            for (;;) {
                do i++; while (less(arr[i], arr[base]));
                do j--; while (less(arr[base], arr[j]));
                if (i > j) break;
                SwapElements(arr[i], arr[j]);
            }
            SwapElements(arr[base], arr[j]);
            if (j - base > limit - i) {
                top[0] = base;
                top[1] = j;
                base = i;
            } else {
                top[0] = i;
                top[1] = limit;
                limit = j;
            }
            top += 2;
        } else {
            j = base;
            i = j + 1;
            for (; i < limit; j = i, i++) {
                for (; less(arr[j + 1], arr[j]); j--) {
                    SwapElements(arr[j + 1], arr[j]);
                    if (j == base) break;
                }
            }
            if (top > stack) {
                top -= 2;
                base = top[0];
                limit = top[1];
            } else break;
        }
    }
}

template<class Array, class Value, class Less> UInt UpperBound(const Array &arr, const Value &val, Less less) {
    int len = (int)arr.size();
    int first = 0;
    int half;
    int middle;
    while (len > 0) {
        half = len >> 1;
        middle = first + half;
        if (less(val, arr[middle])) len = half;
        else {
            first = middle + 1;
            len = len - half - 1;
        }
    }
    return (UInt)first;
}
template<class Array, class Less> void InsertionSort(Array &arr, Less less) {
    int j = 0;
    int i = 1;
    int size = (int)arr.size();
    for (; i < size; j = i, i++) {
        for (; less(arr[j + 1], arr[j]); j--) {
            SwapElements(arr[j + 1], arr[j]);
            if (j <= 0) break;
        }
    }
}
}

#endif
