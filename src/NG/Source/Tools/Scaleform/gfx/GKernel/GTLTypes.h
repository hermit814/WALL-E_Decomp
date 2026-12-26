#ifndef INC_GTLTYPES_H
#define INC_GTLTYPES_H

#include "GTypes.h"
#include "GDebug.h"
#include "GMath.h"
#include "GMemory.h"
#include "GStd.h"

inline void *operator new(unsigned long, void *p) { return p; }

namespace std {
template<class T> inline T *gconstruct(void *p) { return ::new (p) T; }
template<class T, class S> inline T *gconstruct_alt(void *p, const S &source) { return ::new (p) T(source); }
template<class T> inline void gconstruct_array(void *p, UPInt count) {
    UByte *pdata = (UByte *)p;
    for (UPInt i = 0; i < count; ++i, pdata += sizeof(T)) gconstruct<T>(pdata);
}
template<class T> inline void gdestruct_array(T *p, UPInt count) {
    for (UPInt i = 0; i < count; ++i, ++p) p->~T();
}
template<class T> inline void gswap(T &a, T &b) {
    T temp(a);
    a = b;
    b = temp;
}
template<class T> inline const T gmin(T a, T b) { return (a < b) ? a : b; }
template<class T> inline const T gmax(T a, T b) { return (b < a) ? a : b; }
inline bool IsMax(UPInt v) { return v == GFC_MAX_UPINT; }
template<class T> inline const T gclamp(T v, T minv, T maxv) { return gmax<T>(minv, gmin<T>(v, maxv)); }
template<class T> inline const T gabs(T v) { return (v >= 0) ? v : -v; }
template<class T> inline const T gpmin(T a, T b) { return (b < a) ? b : a; }

// Array that grows by itself. SelfType supplies resize_impl().
template<class C, class SelfType> struct garray_base {
    enum BufferPolicy { Buffer_Default = 0, Buffer_NoClear = 1, Buffer_NoShrink = 2, Buffer_Reserve = 3 };
    C *Buffer;
    UPInt Size;
    UPInt BufferSize;
    garray_base() : Buffer(0), Size(0), BufferSize(0) {}
    garray_base(int size_hint) : Buffer(0), Size(0), BufferSize(0) { resize(size_hint); }
    garray_base(const garray_base &a) : Buffer(0), Size(0), BufferSize(0) { operator=(a); }
    ~garray_base() {
        clear();
        if (Buffer) GFREE(Buffer);
    }
    static void *operator new(UPInt size) { return GALLOC(size); }
    static void operator delete(void *p) { GFREE(p); }
    BufferPolicy get_size_policy() const { return (BufferPolicy)(BufferSize >> 30); }
    void set_size_policy(BufferPolicy policy) { BufferSize = (BufferSize & 0x3fffffff) | ((UPInt)policy << 30); }
    bool is_noshrink() const { return (get_size_policy() & Buffer_NoShrink) != 0; }
    bool is_noclear() const { return (get_size_policy() & Buffer_NoClear) != 0; }
    void set_buffer_size(UPInt size) { BufferSize = (BufferSize & 0xc0000000) | size; }
    C &operator[](UPInt index) {
        GASSERT(index < Size);
        return Buffer[index];
    }
    const C &operator[](UPInt index) const {
        GASSERT(index < Size);
        return Buffer[index];
    }
    UPInt size() const { return Size; }
    UPInt capacity() const { return BufferSize & 0x3fffffff; }
    void push_back(const C &val) {
        UPInt new_size = Size + 1;
        resize(new_size);
        (*this)[new_size - 1] = val;
    }
    void pop_back() {
        GASSERT(Size > 0);
        resize(Size - 1);
    }
    C &back() { return (*this)[Size - 1]; }
    const C &back() const { return (*this)[Size - 1]; }
    void clear() { resize(0); }
    void release() { clear(); }
    void operator=(const garray_base &a) {
        resize(a.size());
        for (UPInt i = 0; i < Size; i++) Buffer[i] = a[i];
    }
    void remove(UPInt index) {
        GASSERT(index < Size);
        if (Size == 1) {
            clear();
        } else {
            Buffer[index].~C();
            memmove(Buffer + index, Buffer + index + 1, sizeof(C) * (Size - 1 - index));
            Size--;
        }
    }
    void removeMultiple(UPInt index, UPInt num) {
        if (Size == num) {
            clear();
        } else {
            for (UPInt i = 0; i < num; i++) Buffer[index + i].~C();
            memmove(Buffer + index, Buffer + index + num, sizeof(C) * (Size - num - index));
            Size -= num;
        }
    }
    void insert(UPInt index, const C &val = C()) {
        resize(Size + 1);
        if (index < Size - 1) memmove(Buffer + index + 1, Buffer + index, sizeof(C) * (Size - 1 - index));
        ::new (Buffer + index) C(val);
    }
    void append(const C &val) { push_back(val); }
    void reserve(UPInt rsize) {
        if (get_size_policy() != Buffer_Default) {
            if (is_noshrink() && rsize <= capacity()) return;
            if (is_noclear() && rsize == 0) return;
        }
        set_buffer_size(rsize);
        if (rsize == 0) {
            if (Buffer) GFREE(Buffer);
            Buffer = 0;
        } else if (Buffer) {
            Buffer = (C *)GREALLOC(Buffer, sizeof(C) * rsize);
        } else {
            Buffer = (C *)GALLOC(sizeof(C) * rsize);
            memset(Buffer, 0, sizeof(C) * rsize);
        }
    }
    void resize(UPInt new_size) { ((SelfType *)this)->resize_impl(new_size); }
    struct iterator {
        garray_base *pArray;
        int CurIndex;
        iterator() : pArray(0), CurIndex(-1) {}
        iterator(garray_base *parr) : pArray(parr), CurIndex(0) {}
        iterator(garray_base *parr, int idx) : pArray(parr), CurIndex(idx) {}
        iterator(const iterator &src) : pArray(src.pArray), CurIndex(src.CurIndex) {}
        iterator &operator=(const iterator &src) {
            pArray = src.pArray;
            CurIndex = src.CurIndex;
            return *this;
        }
        bool IsFinished() const { return !pArray || CurIndex < 0 || CurIndex >= (int)pArray->size(); }
        iterator &operator++() {
            if (pArray && CurIndex < (int)pArray->size()) ++CurIndex;
            return *this;
        }
        iterator operator+(int delta) const { return iterator(pArray, CurIndex + delta); }
        C &operator*() const { return (*pArray)[CurIndex]; }
        C *operator->() const {
            GASSERT(pArray && CurIndex >= 0);
            return &(*pArray)[CurIndex];
        }
        void remove() {
            if (!IsFinished()) pArray->remove(CurIndex);
        }
        long get_index() const { return CurIndex; }
    };
    iterator begin() { return iterator(this); }
    iterator end() { return iterator(this, Size); }
    iterator Begin() { return begin(); }
    iterator Last() { return iterator(this, (int)size() - 1); }
};

// Array of anything
template<class C> struct garray : public garray_base<C, garray<C> > {
    garray() : garray_base<C, garray<C> >() {}
    garray(int size_hint) : garray_base<C, garray<C> >(size_hint) {}
    garray(const garray &a) : garray_base<C, garray<C> >(a) {}
    void operator=(const garray &a) { garray_base<C, garray<C> >::operator=(a); }
    void resize_impl(UPInt new_size) {
        UPInt old_size = this->Size;
        this->Size = new_size;
        UPInt i;
        for (i = new_size; i < old_size; i++) (this->Buffer + i)->~C();
        UPInt cap = this->capacity();
        if (new_size == 0) {
            this->reserve(0);
        } else if (this->Size <= cap && this->Size > (cap >> 1)) {
        } else {
            UPInt new_buffer_size = this->Size + (this->Size >> 2);
            this->reserve(new_buffer_size);
        }
        for (i = old_size; i < new_size; i++) std::gconstruct<C>(this->Buffer + i);
    }
};

// Array whose new elements get a default value
template<class C> struct garray_cc : public garray_base<C, garray_cc<C> > {
    C default_value;
    garray_cc(const C &value) : garray_base<C, garray_cc<C> >(), default_value(value) {}
    void resize_impl(UPInt new_size) {
        UPInt old_size = this->Size;
        this->Size = new_size;
        UPInt i;
        for (i = new_size; i < old_size; i++) (this->Buffer + i)->~C();
        UPInt cap = this->capacity();
        if (new_size == 0) {
            this->reserve(0);
        } else if (this->Size <= cap && this->Size > (cap >> 1)) {
        } else {
            UPInt new_buffer_size = this->Size + (this->Size >> 2);
            this->reserve(new_buffer_size);
        }
        for (i = old_size; i < new_size; i++) std::gconstruct_alt<C, C>(this->Buffer + i, default_value);
    }
};


template<class C> struct gidentity_hash {
    UPInt operator()(const C &data) const { return (UPInt)data; }
};

template<class C> struct gfixed_size_hash {
    static UPInt sdbm_hash(const void *data_in, UPInt size, UPInt seed = 5381) {
        const UByte *data = (const UByte *)data_in;
        UPInt h = seed;
        while (size > 0) {
            size--;
            h = (h << 16) + (h << 6) - h + (UInt)data[size];
        }
        return h;
    }
    UPInt operator()(const C &data) const {
        const UByte *p = (const UByte *)&data;
        int size = sizeof(C);
        return sdbm_hash(p, size);
    }
};

template<class C, class HashF> struct ghashset_entry {
    long Next_in_chain;
    C value;
    ghashset_entry() : Next_in_chain(-2) {}
    ghashset_entry(const ghashset_entry &e) : Next_in_chain(e.Next_in_chain), value(e.value) {}
    ghashset_entry(const C &key, long next) : Next_in_chain(next), value(key) {}
    bool is_empty() const { return Next_in_chain == -2; }
    bool is_end_of_chain() const { return Next_in_chain == -1; }
    UPInt get_cached_hash(UPInt mask) const { return HashF()(value) & mask; }
    void set_cached_hash(UPInt) {}
    void clear() {
        value.~C();
        Next_in_chain = -2;
    }
};

template<class C, class HashF> struct ghashset_cached_entry {
    long Next_in_chain;
    UPInt HashValue;
    C value;
    ghashset_cached_entry() : Next_in_chain(-2) {}
    ghashset_cached_entry(const ghashset_cached_entry &e) : Next_in_chain(e.Next_in_chain), HashValue(e.HashValue), value(e.value) {}
    ghashset_cached_entry(const C &key, long next) : Next_in_chain(next), value(key) {}
    bool is_empty() const { return Next_in_chain == -2; }
    bool is_end_of_chain() const { return Next_in_chain == -1; }
    UPInt get_cached_hash(UPInt) const { return HashValue; }
    void set_cached_hash(UPInt hash) { HashValue = hash; }
    void clear() {
        value.~C();
        Next_in_chain = -2;
    }
};

template<class C, class U, class HashF> struct ghash_node {
    struct node_ref {
        const C *pfirst;
        const U *psecond;
        node_ref(const C &f, const U &s) : pfirst(&f), psecond(&s) {}
        node_ref(const node_ref &src) : pfirst(src.pfirst), psecond(src.psecond) {}
        UPInt get_hash() const { return HashF()(*pfirst); }
        operator const C &() const { return *pfirst; }
    };
    struct node_hashf {
        template<class K> UPInt operator()(const K &data) const { return data.get_hash(); }
    };
    struct node_althashf {
        template<class K> UPInt operator()(const K &data) const { return ghash_node<C, U, HashF>::calc_hash(data); }
    };
    C first;
    U second;
    ghash_node(const ghash_node &src) : first(src.first), second(src.second) {}
    ghash_node(const node_ref &src) : first(*src.pfirst), second(*src.psecond) {}
    void operator=(const node_ref &src) {
        first = *src.pfirst;
        second = *src.psecond;
    }
    template<class K> bool operator==(const K &src) const { return first == src; }
    template<class K> static UPInt calc_hash(const K &data) { return HashF()(data); }
    UPInt get_hash() const { return HashF()(first); }
};

template<class C, class HashF = gfixed_size_hash<C>, class AltHashF = HashF, class Entry = ghashset_cached_entry<C, HashF> > struct ghash_set {
    struct table {
        UPInt EntryCount;
        UPInt SizeMask;
    };
    table *pTable;
    ghash_set() : pTable(0) {}
    ghash_set(const ghash_set &src) : pTable(0) { *this = src; }
    ~ghash_set() { clear(); }
    static void operator delete(void *p) { GFREE(p); }
    void operator=(const ghash_set &src) {
        clear();
        if (src.is_empty() == false) {
            set_capacity(src.size());
            for (const_iterator it = src.begin(); it != src.end(); ++it) add(*it);
        }
    }
    void clear() {
        if (pTable) {
            UPInt i, n = pTable->SizeMask;
            for (i = 0; i <= n; i++) {
                Entry *e = &E(i);
                if (e->is_empty() == false) e->clear();
            }
            GFREE(pTable);
            pTable = 0;
        }
    }
    bool is_empty() const { return pTable == 0 || pTable->EntryCount == 0; }
    template<class K> void set(const K &key) {
        UPInt hash_value = HashF()(key);
        long index = -1;
        if (pTable != 0) index = find_index_core(key, hash_value & pTable->SizeMask);
        if (index >= 0) E(index).value = key;
        else add(key, hash_value);
    }
    template<class K> void add(const K &key) {
        UPInt hash_value = HashF()(key);
        add(key, hash_value);
    }
    template<class K> void remove(const K &key) { remove_alt(key); }
    template<class K> void remove_alt(const K &key) {
        if (pTable == 0) return;
        UPInt hash_value = AltHashF()(key);
        long index = hash_value & pTable->SizeMask;
        Entry *e = &E(index);
        if (e->is_empty() || (e->get_cached_hash(pTable->SizeMask) != (UPInt)index)) return;
        long natural_index = index;
        long prev_index = -1;
        while ((e->get_cached_hash(pTable->SizeMask) != (UPInt)natural_index) || !(e->value == key)) {
            prev_index = index;
            index = e->Next_in_chain;
            if (index == -1) return;
            e = &E(index);
        }
        if (natural_index == index) {
            if (!e->is_end_of_chain()) {
                Entry *enext = &E(e->Next_in_chain);
                e->clear();
                ::new (e) Entry(*enext);
                e = enext;
            }
        } else {
            E(prev_index).Next_in_chain = e->Next_in_chain;
        }
        e->clear();
        pTable->EntryCount--;
    }
    template<class K> C *get(const K &key) {
        long index = find_index(key);
        if (index >= 0) return &E(index).value;
        return 0;
    }
    template<class K> bool get_alt(const K &key, C *pvalue) const {
        long index = find_index_alt(key);
        if (index >= 0) {
            if (pvalue) *pvalue = E(index).value;
            return true;
        }
        return false;
    }
    template<class K> const C *get_alt(const K &key) const {
        long index = find_index_alt(key);
        if (index >= 0) return &E(index).value;
        return 0;
    }
    template<class K> C *get_alt(const K &key) {
        long index = find_index_alt(key);
        if (index >= 0) return &E(index).value;
        return 0;
    }
    UPInt size() const { return pTable == 0 ? 0 : pTable->EntryCount; }
    void resize(UPInt n) { set_capacity(n); }
    void set_capacity(UPInt new_size) {
        UPInt new_raw_size = (new_size * 5) / 4;
        if (new_raw_size < size()) return;
        set_raw_capacity(new_raw_size);
    }
    struct const_iterator {
        const ghash_set *pHash;
        UPInt Index;
        const_iterator(const ghash_set *h, long index) : pHash(h), Index(index) {}
        const C &operator*() const { return pHash->E(Index).value; }
        const C *operator->() const { return &pHash->E(Index).value; }
        void operator++() {
            if (Index <= pHash->pTable->SizeMask) {
                Index++;
                while (Index <= pHash->pTable->SizeMask && pHash->E(Index).is_empty()) Index++;
            }
        }
        bool is_end() const { return pHash == 0 || pHash->pTable == 0 || Index > pHash->pTable->SizeMask; }
        bool operator==(const const_iterator &it) const {
            if (is_end() && it.is_end()) return true;
            return pHash == it.pHash && Index == it.Index;
        }
        bool operator!=(const const_iterator &it) const { return !(*this == it); }
    };
    struct iterator : public const_iterator {
        iterator() : const_iterator(0, 0) {}
        iterator(ghash_set *h, long index) : const_iterator(h, index) {}
        C &operator*() const { return const_cast<ghash_set *>(this->pHash)->E(this->Index).value; }
        C *operator->() const { return &(operator*()); }
    };
    iterator begin() {
        if (pTable == 0) return iterator(0, 0);
        UPInt i0 = 0;
        while (i0 <= pTable->SizeMask && E(i0).is_empty()) i0++;
        return iterator(this, i0);
    }
    iterator end() { return iterator(0, 0); }
    const_iterator begin() const { return const_cast<ghash_set *>(this)->begin(); }
    const_iterator end() const { return const_cast<ghash_set *>(this)->end(); }
    template<class K> iterator find(const K &key) {
        long index = find_index(key);
        if (index >= 0) return iterator(this, index);
        return iterator(0, 0);
    }
    template<class K> iterator find_alt(const K &key) {
        long index = find_index_alt(key);
        if (index >= 0) return iterator(this, index);
        return iterator(0, 0);
    }
    template<class K> const_iterator find_alt(const K &key) const { return const_cast<ghash_set *>(this)->find_alt(key); }
    template<class K> long find_index(const K &key) const {
        if (pTable == 0) return -1;
        UPInt hash_value = HashF()(key) & pTable->SizeMask;
        return find_index_core(key, hash_value);
    }
    template<class K> long find_index_alt(const K &key) const {
        if (pTable == 0) return -1;
        UPInt hash_value = AltHashF()(key) & pTable->SizeMask;
        return find_index_core(key, hash_value);
    }
    template<class K> long find_index_core(const K &key, UPInt hash_value) const {
        GASSERT((hash_value & ~pTable->SizeMask) == 0);
        UPInt index = hash_value;
        const Entry *e = &E(index);
        if (e->is_empty() || (e->get_cached_hash(pTable->SizeMask) != index)) return -1;
        while (1) {
            GASSERT(e->get_cached_hash(pTable->SizeMask) == hash_value);
            if (e->get_cached_hash(pTable->SizeMask) == hash_value && e->value == key) return index;
            GASSERT(!(e->value == key));
            index = e->Next_in_chain;
            if (index == (UPInt)-1) break;
            e = &E(index);
            GASSERT(!e->is_empty());
        }
        return -1;
    }
    template<class K> void add(const K &key, UPInt hash_value) {
        check_expand();
        hash_value &= pTable->SizeMask;
        pTable->EntryCount++;
        long index = hash_value;
        Entry *natural_entry = &(E(index));
        if (natural_entry->is_empty()) {
            ::new (natural_entry) Entry(key, -1);
        } else {
            long blank_index = index;
            for (;;) {
                blank_index = (blank_index + 1) & pTable->SizeMask;
                if (E(blank_index).is_empty()) break;
            }
            Entry *blank_entry = &E(blank_index);
            if (natural_entry->get_cached_hash(pTable->SizeMask) == (UPInt)index) {
                ::new (blank_entry) Entry(*natural_entry);
                natural_entry->value = key;
                natural_entry->Next_in_chain = blank_index;
            } else {
                long collided_index = natural_entry->get_cached_hash(pTable->SizeMask);
                for (;;) {
                    Entry *e = &E(collided_index);
                    if (e->Next_in_chain == index) {
                        ::new (blank_entry) Entry(*natural_entry);
                        e->Next_in_chain = blank_index;
                        break;
                    }
                    collided_index = e->Next_in_chain;
                    GASSERT((collided_index >= 0) && (collided_index <= (long)pTable->SizeMask));
                }
                natural_entry->value = key;
                natural_entry->Next_in_chain = -1;
            }
        }
        natural_entry->set_cached_hash(hash_value);
    }
    Entry &E(UPInt index) {
        GASSERT(index <= pTable->SizeMask);
        return *(((Entry *)(pTable + 1)) + index);
    }
    const Entry &E(UPInt index) const {
        GASSERT(index <= pTable->SizeMask);
        return *(((Entry *)(pTable + 1)) + index);
    }
    void check_expand() {
        if (pTable == 0) {
            set_raw_capacity(8);
        } else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4) {
            set_raw_capacity((pTable->SizeMask + 1) * 2);
        }
    }
    void set_raw_capacity(UPInt new_size) {
        if (new_size == 0) {
            clear();
            return;
        }
        if (new_size < 8) {
            new_size = 8;
        } else {
            int bits = gfchop(glog2f((Float)(new_size - 1)) + 1.0f);
            GASSERT((1UL << bits) >= new_size);
            new_size = 1UL << bits;
        }
        ghash_set new_hash;
        new_hash.pTable = (table *)GALLOC(sizeof(table) + sizeof(Entry) * new_size);
        new_hash.pTable->EntryCount = 0;
        new_hash.pTable->SizeMask = new_size - 1;
        UPInt i, n;
        for (i = 0; i < new_size; i++) new_hash.E(i).Next_in_chain = -2;
        if (pTable) {
            for (i = 0, n = pTable->SizeMask; i <= n; i++) {
                Entry *e = &E(i);
                if (e->is_empty() == false) {
                    new_hash.add(e->value);
                    e->clear();
                }
            }
            GFREE(pTable);
        }
        pTable = new_hash.pTable;
        new_hash.pTable = 0;
    }
};

template<class C, class HashF, class AltHashF> struct ghash_set_uncached : public ghash_set<C, HashF, AltHashF, ghashset_entry<C, HashF> > {
};

template<class C, class U, class HashF = gfixed_size_hash<C>, class HashNode = ghash_node<C, U, HashF>, class Entry = ghashset_cached_entry<C, HashF> > struct ghash {
    typedef ghash_set<HashNode, typename HashNode::node_hashf, typename HashNode::node_althashf, ghashset_entry<HashNode, typename HashNode::node_hashf> > Container;
    typedef typename Container::iterator iterator;
    typedef typename Container::const_iterator const_iterator;
    Container Hash;
    ghash() {}
    static void *operator new(UPInt size) { return GALLOC(size); }
    static void operator delete(void *p) { GFREE(p); }
    void clear() { Hash.clear(); }
    bool is_empty() const { return Hash.is_empty(); }
    void set(const C &key, const U &value) {
        typename HashNode::node_ref e(key, value);
        Hash.set(e);
    }
    void add(const C &key, const U &value) {
        typename HashNode::node_ref e(key, value);
        Hash.add(e);
    }
    void remove(const C &key) { Hash.remove_alt(key); }
    template<class K> void remove_alt(const K &key) { Hash.remove_alt(key); }
    bool get(const C &key, U *pvalue) const {
        const HashNode *p = Hash.get_alt(key);
        if (p) {
            if (pvalue) *pvalue = p->second;
            return true;
        }
        return false;
    }
    template<class K> bool get_alt(const K &key, U *pvalue) const {
        const HashNode *p = Hash.get_alt(key);
        if (p) {
            if (pvalue) *pvalue = p->second;
            return true;
        }
        return false;
    }
    U *get(const C &key) {
        HashNode *p = Hash.get_alt(key);
        return p ? &p->second : 0;
    }
    template<class K> U *get_alt(const K &key) {
        HashNode *p = Hash.get_alt(key);
        return p ? &p->second : 0;
    }
    const U *get(const C &key) const {
        const HashNode *p = Hash.get_alt(key);
        return p ? &p->second : 0;
    }
    void resize(UPInt n) { Hash.resize(n); }
    void set_capacity(UPInt new_size) { Hash.set_capacity(new_size); }
    UPInt size() const { return Hash.size(); }
    iterator begin() { return Hash.begin(); }
    iterator end() { return Hash.end(); }
    const_iterator begin() const { return Hash.begin(); }
    const_iterator end() const { return Hash.end(); }
    iterator find(const C &key) { return Hash.find_alt(key); }
    template<class K> iterator find_alt(const K &key) { return Hash.find_alt(key); }
    const_iterator find(const C &key) const { return Hash.find_alt(key); }
    template<class K> const_iterator find_alt(const K &key) const { return Hash.find_alt(key); }
};

template<class C, class U, class HashF> struct ghash_uncached : public ghash<C, U, HashF, ghash_node<C, U, HashF>, ghashset_entry<C, HashF> > {
    ghash_uncached() {}
};

template<class C, class U, class HashF> struct ghash_identity : public ghash_uncached<C, U, HashF> {
};


// Index of an element in a sorted array, -1 when it isn't there
template<class Comparator, class Array, class T> SPInt find_index_in_sorted_primitive_array(const Array &arr, UPInt count, const T &val, const Comparator &cmp) {
    SPInt lower = 0;
    SPInt upper = SPInt(count) - 1;

    while (lower < upper && upper != -1) {
        SPInt middle = (lower + upper) / 2;
        int cmpres = cmp.Compare(arr[middle], val);
        if (cmpres == 0) return middle;
        if (cmpres < 0) lower = middle + 1;
        if (cmpres >= 0) upper = middle - 1;
    }
    if (lower == upper && cmp.Compare(arr[lower], val) == 0) return lower;
    return -1;
}
template<class Comparator, class Array, class T> SPInt find_index_in_sorted_array(const Array &arr, const T &val, const Comparator &cmp) {
    return find_index_in_sorted_primitive_array<Comparator, Array, T>(arr, arr.size(), val, cmp);
}

// Where to insert an element into a sorted array
template<class Comparator, class Array, class T> SPInt find_insertion_index_in_sorted_primitive_array(const Array &arr, UPInt count, const T &val, const Comparator &cmp) {
    SPInt lower = 0;
    SPInt upper = SPInt(count) - 1;

    while (lower < upper && upper != -1) {
        SPInt middle = (lower + upper) / 2;
        int cmpres = cmp.Compare(arr[middle], val);
        if (cmpres == 0) return middle;
        if (cmpres < 0) lower = middle + 1;
        if (cmpres >= 0) upper = middle - 1;
    }
    while (lower <= upper && cmp.Compare(arr[lower], val) < 0) ++lower;
    return lower;
}
template<class Comparator, class Array, class T> SPInt find_insertion_index_in_sorted_array(const Array &arr, const T &val, const Comparator &cmp) {
    return find_insertion_index_in_sorted_primitive_array<Comparator, Array, T>(arr, arr.size(), val, cmp);
}

// Index of an element in a sorted array, or of the last one that is less; -1 when the array is empty
template<class Comparator, class Array, class T> SPInt find_nearest_index_in_sorted_array(const Array &arr, const T &val, const Comparator &cmp) {
    SPInt count = (SPInt)arr.size();
    if (count == 0) return -1;

    SPInt lower = 0;
    SPInt upper = count - 1;
    SPInt lowest = 0;

    while (lower < upper && upper != -1) {
        SPInt middle = (lower + upper) / 2;
        int cmpres = cmp.Compare(arr[middle], val);
        if (cmpres == 0) return middle;
        if (cmpres < 0) {
            lowest = lower;
            lower = middle + 1;
        } else {
            upper = middle - 1;
        }
    }
    if (lower == upper && cmp.Compare(arr[lower], val) == 0) return lower;
    while (lowest < upper && cmp.Compare(arr[lowest + 1], val) < 0) ++lowest;
    return lowest;
}

}

#endif
