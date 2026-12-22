#ifdef UNIT_GFxAction
// 0x80475520, size 0x260, line 149
// TODO: std::garray_base<GASWithStackEntry, std::garray<GASWithStackEntry>>::garray_base(const std::garray_base<GASWithStackEntry, std::garray<GASWithStackEntry>> &)

// 0x80462510, size 0xF8, line 151
// TODO: std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl>>>::~garray_base()

// 0x8046D170, size 0xF8, line 151
// TODO: std::garray_base<GASWithStackEntry, std::garray<GASWithStackEntry>>::~garray_base()

// 0x8047F930, size 0x130, line 151
// TODO: std::garray_base<std::ghash<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghashset_cached_entry<const void *, std::gidentity_hash<const void *>>>, std::garray<std::ghash<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghashset_cached_entry<const void *, std::gidentity_hash<const void *>>>>>::~garray_base()

// 0x80460660, size 0x10, line 186
GASObjectInterface *&std::garray_base<GASObjectInterface *, std::garray<GASObjectInterface *> >::operator[](unsigned long a0) {
    return this->Buffer[a0];
}

// 0x80472940, size 0x10, line 186
GASWithStackEntry &std::garray_base<GASWithStackEntry, std::garray<GASWithStackEntry> >::operator[](unsigned long a0) {
    return this->Buffer[a0];
}

// 0x8047FED0, size 0x10, line 186
int std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl> > >::operator[](unsigned long a0) {
    return (int)&this->Buffer[a0];
}

// 0x80460670, size 0x8, line 196
unsigned long std::garray_base<GASObjectInterface *, std::garray<GASObjectInterface *> >::size() const {
    return this->Size;
}

// 0x80474290, size 0x8, line 196
// TODO: unsigned long std::garray_base<GASAsFunctionDef::ArgSpec, std::garray_cc<GASAsFunctionDef::ArgSpec>>::size() const

// 0x80460210, size 0x224, line 203
// TODO: void std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl>>>::push_back(const GWeakPtr<GRefCountBaseImpl> &)
//   locals: unsigned long new_size

#ifdef NON_MATCHING
// 0x804604F0, size 0x168, line 203. Compiles, but does not match the original code.
void std::garray_base<GASObjectInterface *, std::garray<GASObjectInterface *> >::push_back(GASObjectInterface *const &val) {
    unsigned long t1 = this->BufferSize;
    int t2 = this->Size + 1;
    unsigned long t3 = t1 & 0x3fffffff;
    this->Size = t2;
    if (!t2) {
        unsigned int t4 = t1 >> 30;
        if (t4) {
            if (!(t4 & 2) && !(t4 & 1)) {
                GASObjectInterface **t5 = this->Buffer;
                this->BufferSize = this->BufferSize & 0xc0000000;
                if (t5) {
                    GMemory::Free(t5);
                }
                this->Buffer = 0;
            }
        } else {
            GASObjectInterface **t6 = this->Buffer;
            this->BufferSize = this->BufferSize & 0xc0000000;
            if (t6) {
                GMemory::Free(t6);
            }
            this->Buffer = 0;
        }
    } else {
        if ((unsigned int)t2 > t3 || t2 <= t3 >> 1) {
            unsigned int t7 = t1 >> 30;
            unsigned int t8 = this->Size + (this->Size >> 2);
            if (t7) {
                if (!(t7 & 2) || t8 > t3) {
                    if (!(t7 & 1) || t8) {
                        this->BufferSize = (this->BufferSize & 0xc0000000) | t8;
                        if (!t8) {
                            if (this->Buffer) {
                                GMemory::Free(this->Buffer);
                            }
                            this->Buffer = 0;
                        } else {
                            GASObjectInterface **t9 = this->Buffer;
                            if (t9) {
                                unsigned int t10 = t8 << 2;
                                this->Buffer = (GASObjectInterface **)GMemory::Realloc(t9, t10);
                            } else {
                                unsigned int t11 = t8 << 2;
                                void *t12 = GMemory::Alloc(t11);
                                this->Buffer = (GASObjectInterface **)t12;
                                memset(t12, 0, t11);
                            }
                        }
                    }
                }
            } else {
                this->BufferSize = (this->BufferSize & 0xc0000000) | t8;
                if (!t8) {
                    if (this->Buffer) {
                        GMemory::Free(this->Buffer);
                    }
                    this->Buffer = 0;
                } else {
                    GASObjectInterface **t13 = this->Buffer;
                    if (t13) {
                        unsigned int t14 = t8 << 2;
                        this->Buffer = (GASObjectInterface **)GMemory::Realloc(t13, t14);
                    } else {
                        unsigned int t15 = t8 << 2;
                        void *t16 = GMemory::Alloc(t15);
                        this->Buffer = (GASObjectInterface **)t16;
                        memset(t16, 0, t15);
                    }
                }
            }
        }
    }
    this->Buffer[t2 - 1] = val;
}
#endif

// 0x804740A0, size 0x18, line 227
// TODO: GASAsFunctionDef::ArgSpec & std::garray_base<GASAsFunctionDef::ArgSpec, std::garray_cc<GASAsFunctionDef::ArgSpec>>::back()

// 0x8047D4E0, size 0x18, line 227
// TODO: unk::Page *& std::garray_base<GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *, std::garray<GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *>>::back()

// 0x8047D760, size 0x18, line 227
// TODO: unk::Page *& std::garray_base<GASPagedStack<GASValue, 32>::Page *, std::garray<GASPagedStack<GASValue, 32>::Page *>>::back()

// 0x80460E80, size 0x148, line 271
// TODO: void std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl>>>::remove(unsigned long)

// 0x80460FD0, size 0xB0, line 271
// TODO: void std::garray_base<GASObjectInterface *, std::garray<GASObjectInterface *>>::remove(unsigned long)

// 0x80472950, size 0x1C8, line 356
// TODO: void std::garray_base<GASWithStackEntry, std::garray<GASWithStackEntry>>::resize(unsigned long)

// 0x804740C0, size 0x1D0, line 356
// TODO: void std::garray_base<GASAsFunctionDef::ArgSpec, std::garray_cc<GASAsFunctionDef::ArgSpec>>::resize(unsigned long)

// 0x8047FEE0, size 0x164, line 591
// TODO: std::garray<GASObjectInterface *>::garray(const std::garray<GASObjectInterface *> &)

// 0x80480050, size 0x250, line 591
// TODO: std::garray<GWeakPtr<GRefCountBaseImpl>>::garray(const std::garray<GWeakPtr<GRefCountBaseImpl>> &)

// 0x80462360, size 0xB0, line 594
// TODO: std::garray<GASObjectInterface *>::~garray()

// 0x80462410, size 0xFC, line 594
// TODO: std::garray<GWeakPtr<GRefCountBaseImpl>>::~garray()

// 0x8047F100, size 0xE8, line 594
// TODO: std::garray<GASValue>::~garray()

// 0x8047F570, size 0x130, line 594
// TODO: std::garray<std::ghash<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghashset_cached_entry<const void *, std::gidentity_hash<const void *>>>>::~garray()

// 0x8047F6A0, size 0xF8, line 594
// TODO: std::garray<GPtr<GASLocalFrame>>::~garray()

// 0x8047F7A0, size 0xB0, line 594
// TODO: std::garray<GASPagedStack<GASValue, 32>::Page *>::~garray()

// 0x8047F870, size 0xB0, line 594
// TODO: std::garray<GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *>::~garray()

// 0x804750A0, size 0x1C8, line 608
// TODO: void std::garray<GASWithStackEntry>::resize_impl(unsigned long)
//   locals: unsigned long old_size; unsigned long i; unsigned long new_buffer_size

// 0x80480B50, size 0x114, line 658
// TODO: std::garray_cc<GASString>::~garray_cc()

// 0x8047D2C0, size 0x8, line 745
// TODO: unsigned long std::gidentity_hash<const void *>::operator()(const void *const &) const

// 0x804699E0, size 0x10C, line 759
// TODO: unsigned long std::gfixed_size_hash<GASBuiltinType>::sdbm_hash(const void *, unsigned long, unsigned long)
//   locals: unsigned char *data; unsigned long h

// 0x80473D20, size 0x10C, line 759
// TODO: unsigned long std::gfixed_size_hash<GASFunctionObject *>::sdbm_hash(const void *, unsigned long, unsigned long)
//   locals: unsigned char *data; unsigned long h

// 0x80469AF0, size 0x68, line 772
// TODO: unsigned long std::gfixed_size_hash<GASBuiltinType>::operator()(const GASBuiltinType &) const

// 0x80467FA0, size 0x70, line 797
// TODO: std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf> &)

// 0x8047BF10, size 0x24, line 797
// TODO: std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf> &)

// 0x80468100, size 0x6C, line 799
// TODO: std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>::ghashset_entry(const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>> &, long)

// 0x8047BF50, size 0x20, line 799
// TODO: std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>::ghashset_entry(const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>> &, long)

// 0x804681E0, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>::is_empty() const

// 0x8046ADA0, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>::is_empty() const

// 0x80473C60, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf>::is_empty() const

// 0x804780B0, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>::is_empty() const

// 0x8047BFA0, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>::is_empty() const

// 0x80468010, size 0x70, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>::get_cached_hash(unsigned long) const

// 0x8047BF40, size 0xC, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>::get_cached_hash(unsigned long) const

// 0x80467F00, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>::set_cached_hash(unsigned long)

// 0x8047BED0, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>::set_cached_hash(unsigned long)

// 0x804693C0, size 0x60, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>::clear()

// 0x8046A930, size 0x6C, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>::clear()

// 0x80473820, size 0xC, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf>::clear()

// 0x80477C30, size 0x78, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>::clear()

// 0x8047CE20, size 0xC, line 810
// TODO: void std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>::clear()

// 0x80467CE0, size 0x220, line 858
// TODO: std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>>::add<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_ref>(const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_ref &)

// 0x80469420, size 0x49C, line 858
// TODO: std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>>::add<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>>(const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>> &)

// 0x80469ED0, size 0x2AC, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::add<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_ref>(const std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_ref &, unsigned long)
//   locals: long index; long blank_index; long collided_index

// 0x8046A9A0, size 0x400, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::add<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>>(const std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor> &)

// 0x8046B240, size 0xE8, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::find_alt<GASString>(const GASString &)

// 0x8046B810, size 0x124, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::get_alt<GASString::NoCaseKey>(const GASString::NoCaseKey &)

// 0x80472E60, size 0x290, line 858
// TODO: std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf>>::add<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_ref>(const std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_ref &, unsigned long)
//   locals: long index; long blank_index; long collided_index

// 0x80473830, size 0x424, line 858
// TODO: std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf>>::add<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>>(const std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>> &)

// 0x80473E70, size 0x158, line 858
// TODO: std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf>>::find_index_core<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_ref>(const std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_ref &, unsigned long) const
//   locals: unsigned long index; unk::ghashset_entry *e

// 0x80477190, size 0x2A0, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::add<std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_ref>(const std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_ref &, unsigned long)
//   locals: long index; long blank_index; long collided_index

// 0x80477CB0, size 0x400, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::add<std::ghash_node<GASString, GASValue, GASStringHashFunctor>>(const std::ghash_node<GASString, GASValue, GASStringHashFunctor> &)

// 0x804784D0, size 0xE8, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::find_alt<GASString>(const GASString &)

// 0x80478700, size 0x124, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::get_alt<GASString::NoCaseKey>(const GASString::NoCaseKey &) const

// 0x80478F20, size 0x134, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::find_alt<GASString::NoCaseKey>(const GASString::NoCaseKey &)

// 0x80479650, size 0x124, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::get_alt<GASString::NoCaseKey>(const GASString::NoCaseKey &)

// 0x8047BC50, size 0x280, line 858
// TODO: std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>>::set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_ref>(const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_ref &)
//   locals: long index

// 0x8047CE30, size 0x3E8, line 858
// TODO: std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>>::add<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>>(const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>> &)

// 0x8047DAC0, size 0x1E8, line 858
// TODO: std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf>>::get_alt<GASFunctionObject *>(GASFunctionObject *const &)

// 0x804698C0, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>>::ghash_set()

// 0x8046ADE0, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::ghash_set()

// 0x80473C80, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf>>::ghash_set()

// 0x804780F0, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::ghash_set()

// 0x8047D220, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>>::ghash_set()

// 0x80462900, size 0xEC, line 871
// TODO: std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>>::~ghash_set()

// 0x80462C10, size 0x100, line 871
// TODO: std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>>::~ghash_set()

// 0x80467900, size 0xCC, line 871
// TODO: std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>>::~ghash_set()

// 0x80467AC0, size 0xDC, line 871
// TODO: std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::~ghash_set()

// 0x80467BA0, size 0xD8, line 871
// TODO: std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>>::~ghash_set()

// 0x80473770, size 0xAC, line 871
// TODO: std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf>>::~ghash_set()

// 0x80477B40, size 0xE8, line 871
// TODO: std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::~ghash_set()

// 0x8047BBA0, size 0xAC, line 871
// TODO: std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>>::~ghash_set()

// 0x80469920, size 0xB8, line 890
// TODO: void std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x8046ADF0, size 0xBC, line 890
// TODO: void std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x80473C90, size 0x84, line 890
// TODO: void std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x80478100, size 0xC8, line 890
// TODO: void std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x8047D230, size 0x84, line 890
// TODO: void std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x8046BB20, size 0x1C, line 1062
// TODO: unsigned long std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::size() const

// 0x80468220, size 0x81C, line 1070
// TODO: void std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>>::check_expand()

// 0x8047BFE0, size 0x7B4, line 1070
// TODO: void std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>>::check_expand()

// 0x8046BAC0, size 0x54, line 1086
// TODO: void std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::resize(unsigned long)

// 0x8046AF20, size 0xD0, line 1156
// TODO: bool std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::const_iterator::operator!=(const std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::const_iterator &) const

// 0x80478200, size 0xD0, line 1156
// TODO: bool std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::const_iterator::operator!=(const std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::const_iterator &) const

// 0x8046AF00, size 0x1C, line 1196
// TODO: unk::ghash_node * std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::iterator::operator*() const

// 0x804781E0, size 0x1C, line 1196
// TODO: unk::ghash_node * std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::iterator::operator*() const

// 0x80468200, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>>::E(unsigned long)

// 0x8046ADC0, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::E(unsigned long)

// 0x80473E50, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf>>::E(unsigned long)

// 0x804780D0, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::E(unsigned long)

// 0x8047BFC0, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>>::E(unsigned long)

// 0x80468BA0, size 0x714, line 1407
// TODO: void std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::
//           ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_no
//           de<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entr
//           y<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GA
//           SBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> > newHash; unsigned long i
//           ; unsigned long n

// 0x8046A180, size 0x6D8, line 1407
// TODO: void std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GA
//           SFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunct
//           or>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std:
//           :ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> > newHash; unsigned long i; unsigned
//            long n

// 0x804730F0, size 0x60C, line 1407
// TODO: void std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::gh
//           ash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<G
//           ASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std:
//           :ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctio
//           nObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> > newHash; unsigned long i; unsigned
//            long n

// 0x80477430, size 0x700, line 1407
// TODO: void std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue
//           , GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf
//           , std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, G
//           ASValue, GASStringHashFunctor>::node_hashf> > newHash; unsigned long i; unsigned long n

// 0x8047C7D0, size 0x61C, line 1407
// TODO: void std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>
//            >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_ha
//           shf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_a
//           lthashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash
//           <const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void
//            *> >::node_hashf> > newHash; unsigned long i; unsigned long n

// 0x80468AC0, size 0x68, line 1504
// TODO: std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_hashf::operator()<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>>(const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>> &) const

// 0x8046AEC0, size 0x10, line 1504
// TODO: std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf::operator()<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_ref>(const std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_ref &) const

// 0x80473FD0, size 0x6C, line 1504
// TODO: std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_hashf::operator()<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_ref>(const std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_ref &) const

// 0x804781D0, size 0x10, line 1504
// TODO: std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf::operator()<std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_ref>(const std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_ref &) const

// 0x8047C7A0, size 0x8, line 1504
// TODO: std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_hashf::operator()<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>>(const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>> &) const

// 0x80469B60, size 0xC, line 1517
// TODO: std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_ref::node_ref(const GASBuiltinType &, const GPtr<GASObject> &)

// 0x8047D2D0, size 0xC, line 1517
// TODO: std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_ref::node_ref(const void *const &, const GASEnvironment::RecursionDescr &)

// 0x80468B30, size 0x68, line 1527
// TODO: std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::ghash_node(const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>> &)

// 0x8047C7B0, size 0x1C, line 1527
// TODO: std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::ghash_node(const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>> &)

// 0x80468170, size 0x68, line 1528
// TODO: std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::ghash_node(const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_ref &)

// 0x8047BF70, size 0x24, line 1528
// TODO: std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::ghash_node(const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_ref &)

// 0x80467F10, size 0x84, line 1529
// TODO: void std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::operator=(const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::node_ref &)

// 0x80473E30, size 0x1C, line 1529
// TODO: void std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::operator=(const std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::node_ref &)

// 0x8047BEE0, size 0x24, line 1529
// TODO: void std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::operator=(const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::node_ref &)

// 0x804692F0, size 0x68, line 1540
// TODO: unsigned long std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>::get_hash() const

// 0x8046A8C0, size 0xC, line 1540
// TODO: unsigned long std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::get_hash() const

// 0x80473700, size 0x68, line 1540
// TODO: unsigned long std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>>::get_hash() const

// 0x80477B30, size 0xC, line 1540
// TODO: unsigned long std::ghash_node<GASString, GASValue, GASStringHashFunctor>::get_hash() const

// 0x8047CDF0, size 0x8, line 1540
// TODO: unsigned long std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>::get_hash() const

// 0x8046B0B0, size 0x13C, line 1558
// TODO: std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::find_alt<GASString::NoCaseKey>(const GASString::NoCaseKey &)

// 0x80478390, size 0x13C, line 1558
// TODO: std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::find_alt<GASString::NoCaseKey>(const GASString::NoCaseKey &)

// 0x80462AF0, size 0x4, line 1565
// TODO: void std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::operator delete(void *)

// 0x804627A0, size 0xF0, line 1582
// TODO: std::ghash<GASString, GASMember, GASStringHashFunctor, std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::~ghash()

// 0x80462D10, size 0x104, line 1582
// TODO: std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::~ghash()

// 0x80469E70, size 0x54, line 1597
// TODO: void std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::add(const GASString &, const GASFunctionRef &)
//   locals: unk::node_ref e

// 0x80477130, size 0x54, line 1597
// TODO: void std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::add(const GASString &, const GASValue &)
//   locals: unk::node_ref e

// 0x8046B5E0, size 0x1D0, line 1604
// TODO: void std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::remove(const GASString &)

// 0x80478CD0, size 0x1E4, line 1604
// TODO: void std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::remove(const GASString &)

// 0x80472B60, size 0x274, line 1618
// TODO: bool std::ghash<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>>, std::ghashset_entry<GASBuiltinType, std::gfixed_size_hash<GASBuiltinType>>>::get(const GASBuiltinType &, GPtr<GASObject> *) const

// 0x80478830, size 0x114, line 1618
// TODO: bool std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::get(const GASString &, GASValue *) const

// 0x8046B940, size 0xE4, line 1646
// TODO: GASFunctionRef * std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::get(const GASString &)

// 0x80479780, size 0xE4, line 1646
// TODO: GASValue * std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::get(const GASString &)

// 0x8046AFF0, size 0x20, line 1680
// TODO: unk::iterator std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::end()

// 0x804782D0, size 0x20, line 1680
// TODO: unk::iterator std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::end()

// 0x80479060, size 0xF4, line 1684
// TODO: unk::iterator std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::find(const GASString &)

// 0x804629F0, size 0xF4, line 1708
// TODO: std::ghash_uncached<GASString, GASMember, GASStringHashFunctor>::~ghash_uncached()

// 0x80462B00, size 0x108, line 1708
// TODO: std::ghash_uncached<GASString, GASObject::Watchpoint, GASStringHashFunctor>::~ghash_uncached()

// 0x80467820, size 0xD4, line 1708
// TODO: std::ghash_uncached<GASString, signed char, GASStringHashFunctor>::~ghash_uncached()

// 0x804679D0, size 0xE4, line 1708
// TODO: std::ghash_uncached<GASString, GASFunctionRef, GASStringHashFunctor>::~ghash_uncached()

// 0x80479F10, size 0xF0, line 1708
// TODO: std::ghash_uncached<GASString, GASValue, GASStringHashFunctor>::~ghash_uncached()

#endif

#ifdef UNIT_GFxArray
// 0x804879F0, size 0x4, line 143
// TODO: void std::garray_base<GWeakPtr<GASObject>, std::garray<GWeakPtr<GASObject>>>::operator delete(void *)

// 0x80487A00, size 0xF8, line 151
// TODO: std::garray_base<GWeakPtr<GASObject>, std::garray<GWeakPtr<GASObject>>>::~garray_base()

// 0x80485920, size 0x10, line 186
// TODO: GASValue *& std::garray_base<GASValue *, std::garray<GASValue *>>::operator[](unsigned long)

// 0x80485930, size 0x8, line 196
// TODO: unsigned long std::garray_base<GASValue *, std::garray<GASValue *>>::size() const

// 0x80481B50, size 0xE4, line 594
// TODO: std::garray<GASArraySortFunctor>::~garray()

// 0x80488240, size 0xFC, line 594
// TODO: std::garray<GWeakPtr<GASObject>>::~garray()

#endif

#ifdef UNIT_GFxAsBroadcaster
// 0x8048BBB0, size 0x128, line 594
// TODO: std::garray<GASAsBroadcaster::ListenerObject>::~garray()

#endif

#ifdef UNIT_GFxASString
// 0x8048EA80, size 0x14, line 802
// TODO: bool std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>>::is_empty() const

// 0x8048EA70, size 0xC, line 810
// TODO: void std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>>::clear()

// 0x8048E260, size 0x118, line 858
// TODO: std::ghash_set<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>, GASStringNodeHashFunc<GASStringNode *>, std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>>>::remove_alt<GASStringNode *>(GASStringNode *const &)
//   locals: long index; unk::ghashset_entry__v3 *e; long naturalIndex; long prevIndex

// 0x8048E440, size 0x564, line 858
// TODO: std::ghash_set<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>, GASStringNodeHashFunc<GASStringNode *>, std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>>>::add<GASStringNode *>(GASStringNode *const &, unsigned long)
//   locals: long index; long blank_index; long collided_index

// 0x8048E9B0, size 0x84, line 890
// TODO: void std::ghash_set<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>, GASStringNodeHashFunc<GASStringNode *>, std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x8048EAA0, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>, GASStringNodeHashFunc<GASStringNode *>, std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>>>::E(unsigned long)

#endif

#ifdef UNIT_GFxButton
// 0x80490500, size 0x1C, line 72
// TODO: std::gconstruct<GFxButtonAction>(void *)

// 0x804903B0, size 0x68, line 151
// TODO: std::garray_base<GFxButtonAction, std::garray<GFxButtonAction>>::~garray_base()

// 0x804921B0, size 0x10, line 186
unk::GPtr &std::garray_base<GPtr<GFxCharacter>, std::garray<GPtr<GFxCharacter> > >::operator[](unsigned long a0) {
    return *(unk::GPtr *)&this->Buffer[a0];
}

// 0x804921D0, size 0x10, line 186
// TODO: GFxButtonRecord & std::garray_base<GFxButtonRecord, std::garray<GFxButtonRecord>>::operator[](unsigned long)

// 0x804923A0, size 0x8, line 196
// TODO: unsigned long std::garray_base<GFxButtonRecord, std::garray<GFxButtonRecord>>::size() const

// 0x804905F0, size 0xC, line 199
unsigned long std::garray_base<GFxButtonAction, std::garray<GFxButtonAction> >::capacity() const {
    return this->BufferSize & 0x3fffffff;
}

// 0x80490420, size 0xD8, line 356
// TODO: void std::garray_base<GFxButtonAction, std::garray<GFxButtonAction>>::resize(unsigned long)

// 0x804921E0, size 0x1C0, line 356
// TODO: void std::garray_base<GPtr<GFxCharacter>, std::garray<GPtr<GFxCharacter>>>::resize(unsigned long)

#ifdef NON_MATCHING
// 0x80490520, size 0xCC, line 362. Compiles, but does not match the original code.
void std::garray_base<GFxButtonAction, std::garray<GFxButtonAction> >::reserve(unsigned long a0) {
    unsigned int t1 = this->BufferSize >> 30;
    if (t1) {
        if (!(t1 & 2) || a0 > (this->BufferSize & 0x3fffffff)) {
            if (!(t1 & 1) || a0) {
                this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
                if (!a0) {
                    if (this->Buffer) {
                        GMemory::Free(this->Buffer);
                    }
                    this->Buffer = 0;
                } else {
                    GFxButtonAction *t2 = this->Buffer;
                    if (t2) {
                        unsigned long t3 = a0 << 4;
                        this->Buffer = (GFxButtonAction *)GMemory::Realloc(t2, t3);
                    } else {
                        unsigned long t4 = a0 << 4;
                        void *t5 = GMemory::Alloc(t4);
                        this->Buffer = (GFxButtonAction *)t5;
                        memset(t5, 0, t4);
                    }
                }
            }
        }
    } else {
        this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
        if (!a0) {
            if (this->Buffer) {
                GMemory::Free(this->Buffer);
            }
            this->Buffer = 0;
        } else {
            GFxButtonAction *t6 = this->Buffer;
            if (t6) {
                unsigned long t7 = a0 << 4;
                this->Buffer = (GFxButtonAction *)GMemory::Realloc(t6, t7);
            } else {
                unsigned long t8 = a0 << 4;
                void *t9 = GMemory::Alloc(t8);
                this->Buffer = (GFxButtonAction *)t9;
                memset(t9, 0, t8);
            }
        }
    }
}
#endif

// 0x804923C0, size 0x14, line 587
// TODO: std::garray<GPtr<GFxCharacter>>::garray()

// 0x804907C0, size 0xB0, line 594
// TODO: std::garray<GFxButtonCharacterDef::GFxSoundEnvelope>::~garray()

// 0x80490200, size 0x1A8, line 608
// TODO: void std::garray<GFxButtonAction>::resize_impl(unsigned long)
//   locals: unsigned long old_size; unsigned long i; unsigned long new_buffer_size

#endif

#ifdef UNIT_GFxCharacter
// 0x80499A60, size 0xC, line 171
unk::BufferPolicy std::garray_base<GASValue, std::garray<GASValue> >::get_size_policy() const {
    return (unk::BufferPolicy)(this->BufferSize >> 30);
}

// 0x80499A50, size 0xC, line 181
bool std::garray_base<GASValue, std::garray<GASValue> >::is_noshrink() const {
    return this->BufferSize >> 31;
}

// 0x80499A40, size 0xC, line 182
bool std::garray_base<GASValue, std::garray<GASValue> >::is_noclear() const {
    return (this->BufferSize >> 30) & 1;
}

// 0x8049A430, size 0xC, line 199
unsigned long std::garray_base<GASValue, std::garray<GASValue> >::capacity() const {
    return this->BufferSize & 0x3fffffff;
}

// 0x80499A70, size 0x1E4, line 241
// TODO: void std::garray_base<GASValue, std::garray<GASValue>>::operator=(const std::garray_base<GASValue, std::garray<GASValue>> &)
//   locals: unsigned long i

#ifdef NON_MATCHING
// 0x8049A360, size 0xCC, line 362. Compiles, but does not match the original code.
void std::garray_base<GASValue, std::garray<GASValue> >::reserve(unsigned long a0) {
    unsigned int t1 = this->BufferSize >> 30;
    if (t1) {
        if (!(t1 & 2) || a0 > (this->BufferSize & 0x3fffffff)) {
            if (!(t1 & 1) || a0) {
                this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
                if (!a0) {
                    if (this->Buffer) {
                        GMemory::Free(this->Buffer);
                    }
                    this->Buffer = 0;
                } else {
                    GASValue *t2 = this->Buffer;
                    if (t2) {
                        unsigned long t3 = a0 << 4;
                        this->Buffer = (GASValue *)GMemory::Realloc(t2, t3);
                    } else {
                        unsigned long t4 = a0 << 4;
                        void *t5 = GMemory::Alloc(t4);
                        this->Buffer = (GASValue *)t5;
                        memset(t5, 0, t4);
                    }
                }
            }
        }
    } else {
        this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
        if (!a0) {
            if (this->Buffer) {
                GMemory::Free(this->Buffer);
            }
            this->Buffer = 0;
        } else {
            GASValue *t6 = this->Buffer;
            if (t6) {
                unsigned long t7 = a0 << 4;
                this->Buffer = (GASValue *)GMemory::Realloc(t6, t7);
            } else {
                unsigned long t8 = a0 << 4;
                void *t9 = GMemory::Alloc(t8);
                this->Buffer = (GASValue *)t9;
                memset(t9, 0, t8);
            }
        }
    }
}
#endif

// 0x80499A20, size 0x14, line 571
void std::garray_base<GASValue, std::garray<GASValue> >::set_buffer_size(unsigned long a0) {
    this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
}

// 0x80499CA0, size 0x1F0, line 591
// TODO: std::garray<GASValue>::garray(const std::garray<GASValue> &)

// 0x804A2E50, size 0x198, line 594
// TODO: std::garray<GCompoundShape>::~garray()

// 0x80499870, size 0x1A8, line 608
// TODO: void std::garray<GASValue>::resize_impl(unsigned long)
//   locals: unsigned long old_size; unsigned long i; unsigned long new_buffer_size

// 0x8049B710, size 0x28, line 797
// TODO: std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> &)

// 0x804A1520, size 0x64, line 797
// TODO: std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> &)

// 0x8049B7C0, size 0x24, line 799
// TODO: std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>::ghashset_entry(const std::ghash_node<GASString, signed char, GASStringHashFunctor> &, long)

// 0x804A15D0, size 0x5C, line 799
// TODO: std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>::ghashset_entry(const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> &, long)

// 0x80498370, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>::is_empty() const

// 0x8049B820, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>::is_empty() const

// 0x8049B740, size 0x10, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>::get_cached_hash(unsigned long) const

// 0x804A1590, size 0x38, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>::get_cached_hash(unsigned long) const

// 0x8049B680, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>::set_cached_hash(unsigned long)

// 0x804A12F0, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>::set_cached_hash(unsigned long)

// 0x80498320, size 0x44, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>::clear()

// 0x8049C740, size 0x54, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>::clear()

// 0x804988D0, size 0x574, line 858
// TODO: std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>>::add<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>>(const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> &, unsigned long)
//   locals: long index; long blank_index; long collided_index

// 0x80499EC0, size 0x444, line 858
// TODO: std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>>::add<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>>(const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> &)

// 0x8049B4B0, size 0x1C4, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>>::add<std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_ref>(const std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_ref &)

// 0x8049C7A0, size 0x3F0, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>>::add<std::ghash_node<GASString, signed char, GASStringHashFunctor>>(const std::ghash_node<GASString, signed char, GASStringHashFunctor> &)

// 0x8049CF80, size 0x124, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>>::get_alt<GASString::NoCaseKey>(const GASString::NoCaseKey &) const

// 0x804A04C0, size 0x19C, line 858
// TODO: std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>>::get_alt<GFxEventId>(const GFxEventId &) const

// 0x804A0790, size 0x19C, line 858
// TODO: std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>>::get_alt<GFxEventId>(const GFxEventId &)

// 0x804A0DC0, size 0x530, line 858
// TODO: std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>>::set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_ref>(const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_ref &)
//   locals: long index

// 0x8049A310, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>>::ghash_set()

// 0x8049CB90, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>>::ghash_set()

// 0x80498270, size 0xA8, line 871
// TODO: std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>>::~ghash_set()

// 0x80498630, size 0x2A0, line 874
// TODO: void std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>>::operator=(const std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>> &)

// 0x804980E0, size 0x94, line 890
// TODO: void std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x8049CBA0, size 0xAC, line 890
// TODO: void std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x8049A440, size 0x1C, line 1062
// TODO: unsigned long std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>>::size() const

// 0x8049B860, size 0x7FC, line 1070
// TODO: void std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>>::check_expand()

// 0x804A1860, size 0x290, line 1070
// TODO: void std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>>::check_expand()

// 0x8049CCC0, size 0x190, line 1100
// TODO: void std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>>::set_capacity(unsigned long)
//   locals: unsigned long new_raw_size

// 0x80498390, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>>::E(unsigned long)

// 0x8049B840, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>>::E(unsigned long)

// 0x804990B0, size 0x7B4, line 1407
// TODO: void std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxE
//           ventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GAS
//           Value>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GAS
//           Value>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::nod
//           e_hashf> > newHash; unsigned long i; unsigned long n

// 0x8049C090, size 0x698, line 1407
// TODO: void std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signe
//           d char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node
//           _althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<
//           GASString, signed char, GASStringHashFunctor>::node_hashf> > newHash; unsigned long i; unsigned long n

// 0x80499070, size 0x34, line 1504
// TODO: std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf::operator()<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>>(const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> &) const

// 0x8049C060, size 0xC, line 1504
// TODO: std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf::operator()<std::ghash_node<GASString, signed char, GASStringHashFunctor>>(const std::ghash_node<GASString, signed char, GASStringHashFunctor> &) const

// 0x8049CC60, size 0xC, line 1517
// TODO: std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_ref::node_ref(const GASString &, const signed char &)

// 0x804A1AF0, size 0xC, line 1517
// TODO: std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_ref::node_ref(const GFxEventId &, const std::garray<GASValue> &)

// 0x80498E50, size 0x220, line 1527
// TODO: std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::ghash_node(const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> &)

// 0x8049C070, size 0x20, line 1527
// TODO: std::ghash_node<GASString, signed char, GASStringHashFunctor>::ghash_node(const std::ghash_node<GASString, signed char, GASStringHashFunctor> &)

// 0x8049B7F0, size 0x28, line 1528
// TODO: std::ghash_node<GASString, signed char, GASStringHashFunctor>::ghash_node(const std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_ref &)

// 0x804A1630, size 0x228, line 1528
// TODO: std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::ghash_node(const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_ref &)

// 0x8049B690, size 0x78, line 1529
void std::ghash_node<GASString, signed char, GASStringHashFunctor>::operator=(const std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_ref &src) {
    GASStringNode *t1 = src.pfirst->pNode;
    t1->RefCount = t1->RefCount + 1;
    GASStringNode *t2 = this->first.pNode;
    int t3 = t2->RefCount - 1;
    t2->RefCount = t3;
    if (!t3) {
        t2->ReleaseNode();
    }
    this->first.pNode = t1;
    this->second = *src.psecond;
}

// 0x804A1300, size 0x214, line 1529
// TODO: void std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::operator=(const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_ref &)

#ifdef NON_MATCHING
// 0x80499C60, size 0x38, line 1540. Compiles, but does not match the original code.
unsigned long std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::get_hash() const {
    unsigned long t1 = this->first.WcharCode;
    int v1;
    if ((unsigned char)(this->first.Id + 255) <= 7) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    unsigned int v2;
    if (v1) {
        v2 = t1 ^ this->first.KeyCode;
    } else {
        v2 = t1;
    }
    return v2;
}
#endif

// 0x8049C730, size 0xC, line 1540
unsigned long std::ghash_node<GASString, signed char, GASStringHashFunctor>::get_hash() const {
    return this->first.pNode->HashFlags;
}

// 0x8049D0B0, size 0xF4, line 1618
// TODO: bool std::ghash<GASString, signed char, GASStringHashFunctor, std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::get(const GASString &, signed char *) const

#endif

#ifdef UNIT_GFxDrawingContext
// 0x804AF130, size 0xB0, line 594
// TODO: std::garray<GFxPathPacker::Edge>::~garray()

#endif

#ifdef UNIT_GFxEdgeAAGen
#ifdef NON_MATCHING
// 0x804B14B0, size 0x168, line 203. Compiles, but does not match the original code.
void std::garray_base<unsigned short, std::garray<unsigned short> >::push_back(const unsigned short &val) {
    unsigned long t1 = this->BufferSize;
    int t2 = this->Size + 1;
    unsigned long t3 = t1 & 0x3fffffff;
    this->Size = t2;
    if (!t2) {
        unsigned int t4 = t1 >> 30;
        if (t4) {
            if (!(t4 & 2) && !(t4 & 1)) {
                unsigned short *t5 = this->Buffer;
                this->BufferSize = this->BufferSize & 0xc0000000;
                if (t5) {
                    GMemory::Free(t5);
                }
                this->Buffer = 0;
            }
        } else {
            unsigned short *t6 = this->Buffer;
            this->BufferSize = this->BufferSize & 0xc0000000;
            if (t6) {
                GMemory::Free(t6);
            }
            this->Buffer = 0;
        }
    } else {
        if ((unsigned int)t2 > t3 || t2 <= t3 >> 1) {
            unsigned int t7 = t1 >> 30;
            unsigned int t8 = this->Size + (this->Size >> 2);
            if (t7) {
                if (!(t7 & 2) || t8 > t3) {
                    if (!(t7 & 1) || t8) {
                        this->BufferSize = (this->BufferSize & 0xc0000000) | t8;
                        if (!t8) {
                            if (this->Buffer) {
                                GMemory::Free(this->Buffer);
                            }
                            this->Buffer = 0;
                        } else {
                            unsigned short *t9 = this->Buffer;
                            if (t9) {
                                unsigned int t10 = t8 << 1;
                                this->Buffer = (unsigned short *)GMemory::Realloc(t9, t10);
                            } else {
                                unsigned int t11 = t8 << 1;
                                void *t12 = GMemory::Alloc(t11);
                                this->Buffer = (unsigned short *)t12;
                                memset(t12, 0, t11);
                            }
                        }
                    }
                }
            } else {
                this->BufferSize = (this->BufferSize & 0xc0000000) | t8;
                if (!t8) {
                    if (this->Buffer) {
                        GMemory::Free(this->Buffer);
                    }
                    this->Buffer = 0;
                } else {
                    unsigned short *t13 = this->Buffer;
                    if (t13) {
                        unsigned int t14 = t8 << 1;
                        this->Buffer = (unsigned short *)GMemory::Realloc(t13, t14);
                    } else {
                        unsigned int t15 = t8 << 1;
                        void *t16 = GMemory::Alloc(t15);
                        this->Buffer = (unsigned short *)t16;
                        memset(t16, 0, t15);
                    }
                }
            }
        }
    }
    this->Buffer[t2 - 1] = val;
}
#endif

// 0x804B29E0, size 0xB0, line 594
// TODO: std::garray<unsigned int>::~garray()

// 0x804B2C50, size 0xB0, line 594
// TODO: std::garray<unsigned short>::~garray()

// 0x804B2A90, size 0x1B4, line 608
// TODO: void std::garray<GFxMesh>::resize_impl(unsigned long)
//   locals: unsigned long old_size; unsigned long i; unsigned long new_buffer_size

#endif

#ifdef UNIT_GFxEvent
// 0x804B2F50, size 0xF8, line 151
// TODO: std::garray_base<GWeakPtr<GFxKeyboardState::IListener>, std::garray<GWeakPtr<GFxKeyboardState::IListener>>>::~garray_base()

#endif

#ifdef UNIT_GFxFontGlyphPacker
// 0x804BF560, size 0xE4, line 151
// TODO: std::garray_base<GFxTextureGlyph, std::garray<GFxTextureGlyph>>::~garray_base()

// 0x804BF850, size 0x2C, line 797
// TODO: std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> &)

// 0x804BF8A0, size 0x28, line 799
// TODO: std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>::ghashset_entry(const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey> &, long)

// 0x804BF900, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>::is_empty() const

// 0x804BF880, size 0x1C, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>::get_cached_hash(unsigned long) const

// 0x804BF810, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>::set_cached_hash(unsigned long)

// 0x804C07F0, size 0xC, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>::clear()

// 0x804BF650, size 0x1B4, line 858
// TODO: std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>>::add<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_ref>(const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_ref &)

// 0x804C0800, size 0x408, line 858
// TODO: std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>>::add<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>>(const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey> &)

// 0x804C0C10, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>>::ghash_set()

// 0x804BE720, size 0xAC, line 871
// TODO: std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>>::~ghash_set()

// 0x804BF480, size 0xD8, line 871
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::~ghash_set()

// 0x804C0C20, size 0x84, line 890
// TODO: void std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x804BF940, size 0x7D4, line 1070
// TODO: void std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>>::check_expand()

// 0x804BF920, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>>::E(unsigned long)

// 0x804C0170, size 0x63C, line 1407
// TODO: void std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGe
//           ometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeome
//           tryKey>::node_hashf, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::G
//           lyphGeometryKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, uns
//           igned int, GFxFontGlyphPacker::GlyphGeometryKey>, std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsign
//           ed int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf> > newHash; unsigned long i; unsigned long n

// 0x804C0120, size 0x18, line 1504
// TODO: std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_hashf::operator()<std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>>(const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey> &) const

// 0x804C0CF0, size 0xC, line 1517
// TODO: std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_ref::node_ref(const GFxFontGlyphPacker::GlyphGeometryKey &, const unsigned int &)

// 0x804C0140, size 0x24, line 1527
// TODO: std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::ghash_node(const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey> &)

// 0x804BF8D0, size 0x2C, line 1528
// TODO: std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::ghash_node(const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_ref &)

// 0x804BF820, size 0x2C, line 1529
// TODO: void std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::operator=(const std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::node_ref &)

// 0x804C07B0, size 0x18, line 1540
// TODO: unsigned long std::ghash_node<GFxFontGlyphPacker::GlyphGeometryKey, unsigned int, GFxFontGlyphPacker::GlyphGeometryKey>::get_hash() const

#endif

#ifdef UNIT_GFxFontManager
// 0x804C4330, size 0x14, line 835
// TODO: bool std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp>::is_empty() const

// 0x804C3F20, size 0xC, line 843
// TODO: void std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp>::clear()

// 0x804C3740, size 0x180, line 858
// TODO: std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp>>::add<GFxFontHandle *>(GFxFontHandle *const &, unsigned long)
//   locals: long index; long blank_index; long collided_index

// 0x804C3F30, size 0x3FC, line 858
// TODO: std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp>>::add<GFxFontManager::NodePtr>(const GFxFontManager::NodePtr &)

// 0x804C4370, size 0xC, line 868
// TODO: std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp>>::ghash_set()

// 0x804C2940, size 0xAC, line 871
// TODO: std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp>>::~ghash_set()

// 0x804C4380, size 0x84, line 890
// TODO: void std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x804C4350, size 0x14, line 1390
// TODO: unk::ghashset_cached_entry & std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp>>::E(unsigned long)

// 0x804C38C0, size 0x654, line 1407
// TODO: void std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::gha
//           shset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp> > newHash; unsigned long i; unsigne
//           d long n

#endif

#ifdef UNIT_GFxFontResource
// 0x804CD740, size 0x8, line 745
// TODO: unsigned long std::gidentity_hash<unsigned short>::operator()(const unsigned short &) const

// 0x804C83B0, size 0x10C, line 759
// TODO: unsigned long std::gfixed_size_hash<GFxResourceId>::sdbm_hash(const void *, unsigned long, unsigned long)
//   locals: unsigned char *data; unsigned long h

// 0x804CBD00, size 0x10C, line 759
// TODO: unsigned long std::gfixed_size_hash<GFxFontData::KerningPair>::sdbm_hash(const void *, unsigned long, unsigned long)
//   locals: unsigned char *data; unsigned long h

// 0x804C84C0, size 0x68, line 772
// TODO: unsigned long std::gfixed_size_hash<GFxResourceId>::operator()(const GFxResourceId &) const

// 0x804CBE10, size 0x68, line 772
// TODO: unsigned long std::gfixed_size_hash<GFxFontData::KerningPair>::operator()(const GFxFontData::KerningPair &) const

// 0x804C69D0, size 0x64, line 797
// TODO: std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf> &)

// 0x804CA7D0, size 0x24, line 797
// TODO: std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf> &)

// 0x804CC430, size 0x1C, line 797
// TODO: std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf> &)

// 0x804C6B30, size 0x60, line 799
// TODO: std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>::ghashset_entry(const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>> &, long)

// 0x804CA870, size 0x20, line 799
// TODO: std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>::ghashset_entry(const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>> &, long)

// 0x804CC460, size 0x18, line 799
// TODO: std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>::ghashset_entry(const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>> &, long)

// 0x804C6C00, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>::is_empty() const

// 0x804CA8C0, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>::is_empty() const

// 0x804CC4A0, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>::is_empty() const

// 0x804C6A40, size 0x70, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>::get_cached_hash(unsigned long) const

// 0x804CA800, size 0x70, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>::get_cached_hash(unsigned long) const

// 0x804CC450, size 0xC, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>::get_cached_hash(unsigned long) const

// 0x804C6930, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>::set_cached_hash(unsigned long)

// 0x804CA790, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>::set_cached_hash(unsigned long)

// 0x804CC400, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>::set_cached_hash(unsigned long)

// 0x804C7E10, size 0x60, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>::clear()

// 0x804CB800, size 0xC, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>::clear()

// 0x804CD2C0, size 0xC, line 810
// TODO: void std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>::clear()

// 0x804C6530, size 0x3F4, line 858
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_ref>(const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_ref &)
//   locals: long index

// 0x804C7E70, size 0x470, line 858
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::add<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>>(const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>> &)

// 0x804CA580, size 0x204, line 858
// TODO: std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>>::add<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_ref>(const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_ref &)

// 0x804CB810, size 0x44C, line 858
// TODO: std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>>::add<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>>(const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>> &)

// 0x804CC250, size 0x1A4, line 858
// TODO: std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>>::add<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_ref>(const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_ref &)

// 0x804CD2D0, size 0x3C4, line 858
// TODO: std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>>::add<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>>(const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>> &)

// 0x804CDC70, size 0x208, line 858
// TODO: std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>>::get_alt<GFxFontData::KerningPair>(const GFxFontData::KerningPair &) const

// 0x804C82E0, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::ghash_set()

// 0x804CBC60, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>>::ghash_set()

// 0x804CD6A0, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>>::ghash_set()

// 0x804C86A0, size 0xAC, line 871
// TODO: std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>>::~ghash_set()

// 0x804C8750, size 0xAC, line 871
// TODO: std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>>::~ghash_set()

// 0x804C82F0, size 0xB8, line 890
// TODO: void std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x804CBC70, size 0x84, line 890
// TODO: void std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x804CD6B0, size 0x84, line 890
// TODO: void std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x804C6C40, size 0x828, line 1070
// TODO: void std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::check_expand()

// 0x804CA900, size 0x7B4, line 1070
// TODO: void std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>>::check_expand()

// 0x804CC4E0, size 0x794, line 1070
// TODO: void std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>>::check_expand()

// 0x804C6C20, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::E(unsigned long)

// 0x804CA8E0, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>>::E(unsigned long)

// 0x804CC4C0, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>>::E(unsigned long)

// 0x804C75D0, size 0x6E8, line 1407
// TODO: void std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResou
//           rceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId
//           > >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxRes
//           ourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>
//           , std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std
//           ::gfixed_size_hash<GFxResourceId> >::node_hashf> > newHash; unsigned long i; unsigned long n

// 0x804CB150, size 0x634, line 1407
// TODO: void std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair
//           > >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_
//           hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::nod
//           e_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFont
//           Data::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::Kern
//           ingPair> >::node_hashf> > newHash; unsigned long i; unsigned long n

// 0x804CCCB0, size 0x5FC, line 1407
// TODO: void std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash
//           _node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigne
//           d short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_no
//           de<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsign
//           ed int, std::gidentity_hash<unsigned short> >::node_hashf> > newHash; unsigned long i; unsigned long n

// 0x804C7500, size 0x68, line 1504
// TODO: std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_hashf::operator()<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>>(const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>> &) const

// 0x804CB0C0, size 0x68, line 1504
// TODO: std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_hashf::operator()<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>>(const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>> &) const

// 0x804CCC80, size 0x8, line 1504
// TODO: std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_hashf::operator()<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>>(const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>> &) const

// 0x804C8530, size 0xC, line 1517
// TODO: std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_ref::node_ref(const GFxResourceId &, const GFxResourcePtr<GFxImageResource> &)

// 0x804CBE80, size 0xC, line 1517
// TODO: std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_ref::node_ref(const GFxFontData::KerningPair &, const float &)

// 0x804CD750, size 0xC, line 1517
// TODO: std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_ref::node_ref(const unsigned short &, const unsigned int &)

// 0x804C7570, size 0x5C, line 1527
// TODO: std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::ghash_node(const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>> &)

// 0x804CB130, size 0x1C, line 1527
// TODO: std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::ghash_node(const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>> &)

// 0x804CCC90, size 0x14, line 1527
// TODO: std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::ghash_node(const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>> &)

// 0x804C6B90, size 0x64, line 1528
// TODO: std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::ghash_node(const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_ref &)

// 0x804CA890, size 0x24, line 1528
// TODO: std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::ghash_node(const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_ref &)

// 0x804CC480, size 0x1C, line 1528
// TODO: std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::ghash_node(const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_ref &)

// 0x804C6940, size 0x88, line 1529
// TODO: void std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::operator=(const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::node_ref &)

// 0x804CA7A0, size 0x24, line 1529
// TODO: void std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::operator=(const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::node_ref &)

// 0x804CC410, size 0x1C, line 1529
// TODO: void std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::operator=(const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::node_ref &)

// 0x804C7D40, size 0x68, line 1540
// TODO: unsigned long std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>>::get_hash() const

// 0x804CB790, size 0x68, line 1540
// TODO: unsigned long std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair>>::get_hash() const

// 0x804CD2B0, size 0x8, line 1540
// TODO: unsigned long std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short>>::get_hash() const

#endif

#ifdef UNIT_GFxGlyphCache
// 0x804D5110, size 0x2C, line 797
// TODO: std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> &)

// 0x804D71F0, size 0x28, line 799
// TODO: std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>::ghashset_entry(const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> &, long)

// 0x804D5280, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>::is_empty() const

// 0x804D5150, size 0x14, line 803
// TODO: bool std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>::is_end_of_chain() const

// 0x804D5210, size 0x68, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>::get_cached_hash(unsigned long) const

// 0x804D7180, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>::set_cached_hash(unsigned long)

// 0x804D5140, size 0xC, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>::clear()

// 0x804D5330, size 0x2B4, line 858
// TODO: std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>>::remove_alt<GFxGlyphParam>(const GFxGlyphParam &)
//   locals: long index; unk::ghashset_entry__v9 *e; long naturalIndex; long prevIndex

// 0x804D6F80, size 0x1F8, line 858
// TODO: std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>>::add<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_ref>(const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_ref &)

// 0x804D81F0, size 0x464, line 858
// TODO: std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>>::add<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>>(const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> &)

// 0x804D8660, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>>::ghash_set()

// 0x804D3C90, size 0xAC, line 871
// TODO: std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>>::~ghash_set()

// 0x804D8670, size 0x84, line 890
// TODO: void std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x804D7250, size 0x7E4, line 1070
// TODO: void std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>>::check_expand()

// 0x804D52A0, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>>::E(unsigned long)

// 0x804D7AE0, size 0x69C, line 1407
// TODO: void std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, G
//           FxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node
//           _althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<
//           GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> > newHash; unsigned long i; unsigned long n

// 0x804D5170, size 0x98, line 1504
// TODO: std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::operator==<GFxGlyphParam>(const GFxGlyphParam &) const

// 0x804D52C0, size 0x64, line 1504
// TODO: std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf::operator()<GFxGlyphParam>(const GFxGlyphParam &) const

// 0x804D7A40, size 0x64, line 1504
// TODO: std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf::operator()<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>>(const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> &) const

// 0x804D8750, size 0xC, line 1517
// TODO: std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_ref::node_ref(const GFxGlyphParam &, GFxGlyphNode *const &)

// 0x804D7AB0, size 0x24, line 1527
// TODO: std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::ghash_node(const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> &)

// 0x804D7220, size 0x2C, line 1528
// TODO: std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::ghash_node(const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_ref &)

// 0x804D7190, size 0x54, line 1529
// TODO: void std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::operator=(const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_ref &)

// 0x804D8180, size 0x64, line 1540
// TODO: unsigned long std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::get_hash() const

// 0x804D5600, size 0x2AC, line 1604
// TODO: void std::ghash<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghashset_cached_entry<GFxGlyphParam, GFxGlyphParam>>::remove(const GFxGlyphParam &)

#endif

#ifdef UNIT_GFxLoaderImpl
// 0x804E0310, size 0x14, line 835
// TODO: bool std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp>::is_empty() const

// 0x804E02B0, size 0x5C, line 843
// TODO: void std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp>::clear()

// 0x804DFB30, size 0x63C, line 858
// TODO: std::ghash_set<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp, GFxSharedStateImpl::StatePtrHashOp, std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp>>::add<GFxSharedStateImpl::StatePtr>(const GFxSharedStateImpl::StatePtr &, unsigned long)
//   locals: long index; long blank_index; long collided_index

// 0x804E3610, size 0x80, line 858
// TODO: std::ghash_set<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp, GFxSharedStateImpl::StatePtrHashOp, std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp>>::find_index_core<GFxSharedStateImpl::StatePtr>(const GFxSharedStateImpl::StatePtr &, unsigned long) const
//   locals: unsigned long index; std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHash
//           Op> *e

// 0x804E0170, size 0xB4, line 890
// TODO: void std::ghash_set<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp, GFxSharedStateImpl::StatePtrHashOp, std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x804E0330, size 0x14, line 1390
// TODO: unk::ghashset_cached_entry & std::ghash_set<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp, GFxSharedStateImpl::StatePtrHashOp, std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp>>::E(unsigned long)

#endif

#ifdef UNIT_GFxLoadProcess
// 0x804E6E30, size 0x14, line 587
std::garray<GASExecuteTag *>::garray() {
    this->Buffer = 0;
    this->Size = 0;
    this->BufferSize = 0;
}

// 0x804E6D80, size 0xB0, line 594
// TODO: std::garray<GASExecuteTag *>::~garray()

#endif

#ifdef UNIT_GFxMesh
// 0x804EF9F0, size 0x10, line 72
// TODO: std::gconstruct<GFxCachedStroke>(void *)

// 0x804EFC30, size 0x3C, line 72
// TODO: std::gconstruct<GFxMesh>(void *)

// 0x804EF8A0, size 0x68, line 151
// TODO: std::garray_base<GFxCachedStroke, std::garray<GFxCachedStroke>>::~garray_base()

// 0x804EFAE0, size 0x68, line 151
// TODO: std::garray_base<GFxMesh, std::garray<GFxMesh>>::~garray_base()

// 0x804EFAD0, size 0xC, line 199
// TODO: unsigned long std::garray_base<GFxCachedStroke, std::garray<GFxCachedStroke>>::capacity() const

// 0x804EFD40, size 0xC, line 199
unsigned long std::garray_base<GFxMesh, std::garray<GFxMesh> >::capacity() const {
    return this->BufferSize & 0x3fffffff;
}

// 0x804EF910, size 0xD8, line 356
// TODO: void std::garray_base<GFxCachedStroke, std::garray<GFxCachedStroke>>::resize(unsigned long)

// 0x804EFB50, size 0xD8, line 356
// TODO: void std::garray_base<GFxMesh, std::garray<GFxMesh>>::resize(unsigned long)

#ifdef NON_MATCHING
// 0x804EFA00, size 0xCC, line 362. Compiles, but does not match the original code.
void std::garray_base<GFxCachedStroke, std::garray<GFxCachedStroke> >::reserve(unsigned long a0) {
    unsigned long t1 = this->BufferSize;
    unsigned int t2 = t1 >> 30;
    if (t2) {
        if (!(t2 & 2) || a0 > (t1 & 0x3fffffff)) {
            if (!(t2 & 1) || a0) {
                this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
                if (!a0) {
                    GFxCachedStroke *t3 = this->Buffer;
                    if (t3) {
                        GMemory::Free(t3);
                    }
                    this->Buffer = 0;
                } else {
                    GFxCachedStroke *t4 = this->Buffer;
                    if (t4) {
                        unsigned int t5 = a0 * 84;
                        this->Buffer = (GFxCachedStroke *)GMemory::Realloc(t4, t5);
                    } else {
                        unsigned int t6 = a0 * 84;
                        void *t7 = GMemory::Alloc(t6);
                        this->Buffer = (GFxCachedStroke *)t7;
                        memset(t7, 0, t6);
                    }
                }
            }
        }
    } else {
        this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
        if (!a0) {
            GFxCachedStroke *t8 = this->Buffer;
            if (t8) {
                GMemory::Free(t8);
            }
            this->Buffer = 0;
        } else {
            GFxCachedStroke *t9 = this->Buffer;
            if (t9) {
                unsigned int t10 = a0 * 84;
                this->Buffer = (GFxCachedStroke *)GMemory::Realloc(t9, t10);
            } else {
                unsigned int t11 = a0 * 84;
                void *t12 = GMemory::Alloc(t11);
                this->Buffer = (GFxCachedStroke *)t12;
                memset(t12, 0, t11);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x804EFC70, size 0xCC, line 362. Compiles, but does not match the original code.
void std::garray_base<GFxMesh, std::garray<GFxMesh> >::reserve(unsigned long a0) {
    unsigned int t1 = this->BufferSize >> 30;
    if (t1) {
        if (!(t1 & 2) || a0 > (this->BufferSize & 0x3fffffff)) {
            if (!(t1 & 1) || a0) {
                this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
                if (!a0) {
                    if (this->Buffer) {
                        GMemory::Free(this->Buffer);
                    }
                    this->Buffer = 0;
                } else {
                    GFxMesh *t2 = this->Buffer;
                    if (t2) {
                        unsigned int t3 = a0 * 40;
                        this->Buffer = (GFxMesh *)GMemory::Realloc(t2, t3);
                    } else {
                        unsigned int t4 = a0 * 40;
                        void *t5 = GMemory::Alloc(t4);
                        this->Buffer = (GFxMesh *)t5;
                        memset(t5, 0, t4);
                    }
                }
            }
        }
    } else {
        this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
        if (!a0) {
            if (this->Buffer) {
                GMemory::Free(this->Buffer);
            }
            this->Buffer = 0;
        } else {
            GFxMesh *t6 = this->Buffer;
            if (t6) {
                unsigned int t7 = a0 * 40;
                this->Buffer = (GFxMesh *)GMemory::Realloc(t6, t7);
            } else {
                unsigned int t8 = a0 * 40;
                void *t9 = GMemory::Alloc(t8);
                this->Buffer = (GFxMesh *)t9;
                memset(t9, 0, t8);
            }
        }
    }
}
#endif

// 0x804EF700, size 0x194, line 608
// TODO: void std::garray<GFxCachedStroke>::resize_impl(unsigned long)
//   locals: unsigned long old_size; unsigned long i; unsigned long new_buffer_size

#endif

#ifdef UNIT_GFxMorphCharacter
// 0x804F1720, size 0x94, line 72
// TODO: std::gconstruct<GFxMorphCharacterDef::Path>(void *)

// 0x804F15D0, size 0x68, line 151
// TODO: std::garray_base<GFxMorphCharacterDef::Path, std::garray<GFxMorphCharacterDef::Path>>::~garray_base()

// 0x804F4810, size 0x10, line 186
GFxMorphCharacterDef::Path &std::garray_base<GFxMorphCharacterDef::Path, std::garray<GFxMorphCharacterDef::Path> >::operator[](unsigned long a0) {
    return this->Buffer[a0];
}

// 0x804F1890, size 0xC, line 199
unsigned long std::garray_base<GFxMorphCharacterDef::Path, std::garray<GFxMorphCharacterDef::Path> >::capacity() const {
    return this->BufferSize & 0x3fffffff;
}

// 0x804F1640, size 0xD8, line 356
// TODO: void std::garray_base<GFxMorphCharacterDef::Path, std::garray<GFxMorphCharacterDef::Path>>::resize(unsigned long)

#ifdef NON_MATCHING
// 0x804F17C0, size 0xCC, line 362. Compiles, but does not match the original code.
void std::garray_base<GFxMorphCharacterDef::Path, std::garray<GFxMorphCharacterDef::Path> >::reserve(unsigned long a0) {
    unsigned int t1 = this->BufferSize >> 30;
    if (t1) {
        if (!(t1 & 2) || a0 > (this->BufferSize & 0x3fffffff)) {
            if (!(t1 & 1) || a0) {
                this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
                if (!a0) {
                    if (this->Buffer) {
                        GMemory::Free(this->Buffer);
                    }
                    this->Buffer = 0;
                } else {
                    GFxMorphCharacterDef::Path *t2 = this->Buffer;
                    if (t2) {
                        unsigned int t3 = a0 * 36;
                        this->Buffer = (GFxMorphCharacterDef::Path *)GMemory::Realloc(t2, t3);
                    } else {
                        unsigned int t4 = a0 * 36;
                        void *t5 = GMemory::Alloc(t4);
                        this->Buffer = (GFxMorphCharacterDef::Path *)t5;
                        memset(t5, 0, t4);
                    }
                }
            }
        }
    } else {
        this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
        if (!a0) {
            if (this->Buffer) {
                GMemory::Free(this->Buffer);
            }
            this->Buffer = 0;
        } else {
            GFxMorphCharacterDef::Path *t6 = this->Buffer;
            if (t6) {
                unsigned int t7 = a0 * 36;
                this->Buffer = (GFxMorphCharacterDef::Path *)GMemory::Realloc(t6, t7);
            } else {
                unsigned int t8 = a0 * 36;
                void *t9 = GMemory::Alloc(t8);
                this->Buffer = (GFxMorphCharacterDef::Path *)t9;
                memset(t9, 0, t8);
            }
        }
    }
}
#endif

// 0x804F1270, size 0xB0, line 594
// TODO: std::garray<GFxMorphCharacterDef::Edge>::~garray()

// 0x804F13C0, size 0x20C, line 608
// TODO: void std::garray<GFxMorphCharacterDef::Path>::resize_impl(unsigned long)
//   locals: unsigned long old_size; unsigned long i; unsigned long new_buffer_size

#endif

#ifdef UNIT_GFxMouse
// 0x804F5790, size 0x250, line 149
// TODO: std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl>>>::garray_base(const std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl>>> &)

#endif

#ifdef UNIT_GFxMovieClipLoader
// 0x804F8090, size 0x3C, line 797
// TODO: std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> &)

// 0x804F81A0, size 0x34, line 799
// TODO: std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>::ghashset_entry(const std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor> &, long)

// 0x804F8220, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>::is_empty() const

// 0x804F80D0, size 0x44, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>::get_cached_hash(unsigned long) const

// 0x804F8030, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>::set_cached_hash(unsigned long)

// 0x804F84F0, size 0x68, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>::clear()

// 0x804F7E50, size 0x1DC, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>>::add<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_ref>(const std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_ref &)

// 0x804F8560, size 0x41C, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>>::add<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>>(const std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor> &)

// 0x804F8AB0, size 0x144, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>>::get_alt<GFxString>(const GFxString &)

// 0x804F89C0, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>>::ghash_set()

// 0x804F75A0, size 0xE4, line 871
// TODO: std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>>::~ghash_set()

// 0x804F89D0, size 0xC8, line 890
// TODO: void std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i; std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressD
//           esc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::No
//           CaseHashFunctor>::node_hashf> *e

// 0x804F8260, size 0x290, line 1070
// TODO: void std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>>::check_expand()

// 0x804F8240, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>>::E(unsigned long)

// 0x804F8AA0, size 0xC, line 1517
// TODO: std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_ref::node_ref(const GFxString &, const GASMovieClipLoader::ProgressDesc &)

// 0x804F81E0, size 0x38, line 1528
// TODO: std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::ghash_node(const std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_ref &)

// 0x804F8040, size 0x50, line 1529
// TODO: void std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::operator=(const std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_ref &)

// 0x804F8980, size 0x18, line 1540
// TODO: unsigned long std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::get_hash() const

// 0x804F74B0, size 0xEC, line 1582
// TODO: std::ghash<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::~ghash()

#endif

#ifdef UNIT_GFxMovieDef
// 0x804FB730, size 0x120, line 232
// TODO: void std::garray_base<GFxImportData::Symbol, std::garray<GFxImportData::Symbol>>::clear()

// 0x804FB6C0, size 0x68, line 594
// TODO: std::garray<GFxImportData::Symbol>::~garray()

// 0x804FCC20, size 0x64, line 797
// TODO: std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf> &)

// 0x805013C0, size 0x34, line 797
// TODO: std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf> &)

// 0x804FCD30, size 0x60, line 799
// TODO: std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>::ghashset_entry(const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> &, long)

// 0x805014F0, size 0x2C, line 799
// TODO: std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>::ghashset_entry(const std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>> &, long)

// 0x804FCE00, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>::is_empty() const

// 0x80500920, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>::is_empty() const

// 0x80501560, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>::is_empty() const

// 0x80503000, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>::is_empty() const

// 0x805072D0, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>::is_empty() const

// 0x804FCC90, size 0x14, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>::get_cached_hash(unsigned long) const

// 0x80501400, size 0x70, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>::get_cached_hash(unsigned long) const

// 0x804FCB80, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>::set_cached_hash(unsigned long)

// 0x80501390, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>::set_cached_hash(unsigned long)

// 0x804FDEC0, size 0x5C, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>::clear()

// 0x805004A0, size 0x68, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>::clear()

// 0x80501830, size 0x68, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>::clear()

// 0x80502AD0, size 0x94, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>::clear()

// 0x80506E50, size 0x68, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>::clear()

// 0x804FC9B0, size 0x1C8, line 858
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>>::add<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_ref>(const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_ref &)

// 0x804FDF20, size 0x48C, line 858
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>>::add<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>>(const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> &)

// 0x804FF510, size 0x104, line 858
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>>::find_alt<GFxResourceId>(const GFxResourceId &) const

// 0x804FFA20, size 0x2B4, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::add<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref>(const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref &, unsigned long)
//   locals: long index; std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::g
//           hash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> *natural_entry; std::ghashset_en
//           try<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigne
//           d int, GFxString::NoCaseHashFunctor>::node_hashf> *blank_entry; long blank_index; long collided_index; std::gh
//           ashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString
//           , unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> *e

// 0x80500510, size 0x408, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::add<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>>(const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor> &)

// 0x80500BD0, size 0x160, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::find_alt<GFxString::NoCaseKey>(const GFxString::NoCaseKey &)

// 0x80500FD0, size 0x3B4, line 858
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_ref>(const std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_ref &)
//   locals: long index

// 0x805018A0, size 0x470, line 858
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::add<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>>(const std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>> &)

// 0x80501ED0, size 0x3D4, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>>::add<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_ref>(const std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_ref &, unsigned long)
//   locals: long index; std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, s
//           td::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> *natural_entry; std::g
//           hashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFx
//           String, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> *blank_entry; long blank_index; long col
//           lided_index; std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, 
//           std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> *e

// 0x80502B70, size 0x48C, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>>::add<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>>(const std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor> &)

// 0x805032C0, size 0x160, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>>::find_alt<GFxString::NoCaseKey>(const GFxString::NoCaseKey &)

// 0x80505CA0, size 0x1E8, line 858
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::get_alt<GFxResourceId>(const GFxResourceId &)

// 0x80506450, size 0x2B4, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>>::add<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_ref>(const std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_ref &, unsigned long)
//   locals: long index; std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_nod
//           e<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> *natural_entry; std::ghashset_entry<std::ghash_n
//           ode<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunc
//           tor>::node_hashf> *blank_entry; long blank_index; long collided_index; std::ghashset_entry<std::ghash_node<GFx
//           String, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::n
//           ode_hashf> *e

// 0x80506EC0, size 0x408, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>>::add<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>>(const std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor> &)

// 0x80507570, size 0x160, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>>::find_alt<GFxString::NoCaseKey>(const GFxString::NoCaseKey &)

// 0x804FE3B0, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>>::ghash_set()

// 0x80500960, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::ghash_set()

// 0x80501D80, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::ghash_set()

// 0x80503040, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>>::ghash_set()

// 0x80507310, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>>::ghash_set()

// 0x804FA590, size 0xE4, line 871
// TODO: std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::~ghash_set()

// 0x804FA680, size 0xE4, line 871
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::~ghash_set()

// 0x804FA880, size 0x10C, line 871
// TODO: std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>>::~ghash_set()

// 0x804FA990, size 0xD4, line 871
// TODO: std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>>::~ghash_set()

// 0x80506210, size 0xE4, line 871
// TODO: std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>>::~ghash_set()

// 0x804FE3C0, size 0xB4, line 890
// TODO: void std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x80500970, size 0xC8, line 890
// TODO: void std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i; std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCa
//           seHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> *e

// 0x80501D90, size 0xC8, line 890
// TODO: void std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i; std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_si
//           ze_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >::no
//           de_hashf> *e

// 0x80503050, size 0xE8, line 890
// TODO: void std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i; std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString:
//           :NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf> 
//           *e

// 0x80507320, size 0xC8, line 890
// TODO: void std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i; std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFu
//           nctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> *e

// 0x804FCE40, size 0x84C, line 1070
// TODO: void std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>>::check_expand()

// 0x805015A0, size 0x290, line 1070
// TODO: void std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::check_expand()

// 0x80500A90, size 0xD0, line 1156
// TODO: bool std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::const_iterator::operator!=(const std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::const_iterator &) const

// 0x80503180, size 0xD0, line 1156
// TODO: bool std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>>::const_iterator::operator!=(const std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>>::const_iterator &) const

// 0x80507430, size 0xD0, line 1156
// TODO: bool std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>>::const_iterator::operator!=(const std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>>::const_iterator &) const

// 0x80500A70, size 0x1C, line 1196
// TODO: unk::ghash_node * std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::iterator::operator*() const

// 0x80503160, size 0x1C, line 1196
// TODO: unk::ghash_node * std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>>::iterator::operator*() const

// 0x80507410, size 0x1C, line 1196
// TODO: unk::ghash_node * std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>>::iterator::operator*() const

// 0x804FCE20, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>>::E(unsigned long)

// 0x80500940, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::E(unsigned long)

// 0x80501580, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_hashf>>::E(unsigned long)

// 0x80503020, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>>::E(unsigned long)

// 0x805072F0, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>>::E(unsigned long)

// 0x804FD700, size 0x744, line 1407
// TODO: void std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>, std::ghash_node<GFxRe
//           sourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf, std::ghash_node<GFxResourceId, GFxResourceHan
//           dle, GFxResourceId::HashOp>::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourceHand
//           le, GFxResourceId::HashOp>, std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_has
//           hf> > newHash; unsigned long i; unsigned long n

// 0x804FFD60, size 0x718, line 1407
// TODO: void std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxStri
//           ng, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxStrin
//           g::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::
//           NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> > newH
//           ash; unsigned long i; unsigned long n; int bits; std::ghashset_entry<std::ghash_node<GFxString, unsigned int, 
//           GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ha
//           shf> *e

// 0x805022B0, size 0x800, line 1407
// TODO: void std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GF
//           xString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GFxResourceH
//           andle, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GFxResourc
//           eHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFun
//           ctor>::node_hashf> > newHash; unsigned long i; unsigned long n; int bits; std::ghashset_entry<std::ghash_node<
//           GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GFxResourceHandle, GFx
//           String::NoCaseHashFunctor>::node_hashf> *e

// 0x80506710, size 0x718, line 1407
// TODO: void std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, bool
//           , GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::n
//           ode_althashf, std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_n
//           ode<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> > newHash; unsigned long i; unsigned long n; i
//           nt bits; std::ghashset_entry<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghash_node<G
//           FxString, bool, GFxString::NoCaseHashFunctor>::node_hashf> *e

// 0x804FD690, size 0x10, line 1504
// TODO: std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_hashf::operator()<std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>>(const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> &) const

// 0x80500A50, size 0x1C, line 1504
// TODO: std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf::operator()<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref>(const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref &) const

// 0x80503140, size 0x1C, line 1504
// TODO: std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_hashf::operator()<std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_ref>(const std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::node_ref &) const

// 0x805073F0, size 0x1C, line 1504
// TODO: std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_hashf::operator()<std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_ref>(const std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::node_ref &) const

// 0x804FE490, size 0xC, line 1517
// TODO: std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_ref::node_ref(const GFxResourceId &, const GFxResourceHandle &)

// 0x80501E60, size 0xC, line 1517
// TODO: std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_ref::node_ref(const GFxResourceId &, const GFxString &)

// 0x804FD6A0, size 0x5C, line 1527
// TODO: std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::ghash_node(const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> &)

// 0x804FCD90, size 0x64, line 1528
// TODO: std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::ghash_node(const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_ref &)

// 0x80501520, size 0x34, line 1528
// TODO: std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::ghash_node(const std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_ref &)

// 0x804FCB90, size 0x88, line 1529
// TODO: void std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::operator=(const std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::node_ref &)

// 0x805013A0, size 0x18, line 1529
// TODO: void std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::operator=(const std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::node_ref &)

// 0x804FDE50, size 0x10, line 1540
// TODO: unsigned long std::ghash_node<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::get_hash() const

// 0x80500480, size 0x18, line 1540
// TODO: unsigned long std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::get_hash() const

// 0x80501D10, size 0x68, line 1540
// TODO: unsigned long std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>>::get_hash() const

// 0x80502AB0, size 0x18, line 1540
// TODO: unsigned long std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>::get_hash() const

// 0x80506E30, size 0x18, line 1540
// TODO: unsigned long std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>::get_hash() const

// 0x804FF780, size 0x178, line 1558
// TODO: std::ghash<GFxString, unsigned int, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::get_alt<GFxString::NoCaseKey>(const GFxString::NoCaseKey &, unsigned int *) const

// 0x80505AA0, size 0x1B8, line 1558
// TODO: std::ghash<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::get_alt<GFxString::NoCaseKey>(const GFxString::NoCaseKey &, GFxResourceHandle *) const

// 0x805076D0, size 0x168, line 1558
// TODO: std::ghash<GFxString, bool, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::find_alt<GFxString::NoCaseKey>(const GFxString::NoCaseKey &)

// 0x80508080, size 0x168, line 1558
// TODO: std::ghash<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::find_alt<GFxString::NoCaseKey>(const GFxString::NoCaseKey &)

// 0x804FA4A0, size 0xEC, line 1582
// TODO: std::ghash<GFxString, unsigned int, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::~ghash()

// 0x804FA770, size 0x10C, line 1582
// TODO: std::ghash<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::~ghash()

// 0x80506300, size 0xEC, line 1582
// TODO: std::ghash<GFxString, bool, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::~ghash()

// 0x804FF9C0, size 0x54, line 1597
// TODO: void std::ghash<GFxString, unsigned int, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::add(const GFxString &, const unsigned int &)
//   locals: std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref e

// 0x80501E70, size 0x54, line 1597
// TODO: void std::ghash<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::add(const GFxString &, const GFxResourceHandle &)
//   locals: unk::node_ref e

// 0x805063F0, size 0x54, line 1597
// TODO: void std::ghash<GFxString, bool, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::add(const GFxString &, const bool &)
//   locals: unk::node_ref e

// 0x80500B60, size 0x20, line 1680
// TODO: unk::iterator std::ghash<GFxString, unsigned int, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::end()

// 0x80503250, size 0x20, line 1680
// TODO: unk::iterator std::ghash<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GFxResourceHandle, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::end()

// 0x80507500, size 0x20, line 1680
// TODO: unk::iterator std::ghash<GFxString, bool, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, bool, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::end()

#endif

#ifdef UNIT_GFxObject
// 0x8050BBA0, size 0x74, line 797
// TODO: std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> &)

// 0x8050BCC0, size 0x70, line 799
// TODO: std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>::ghashset_entry(const std::ghash_node<GASString, GASMember, GASStringHashFunctor> &, long)

// 0x8050BDA0, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>::is_empty() const

// 0x8050FA80, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>::is_empty() const

// 0x8050BC20, size 0x10, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>::get_cached_hash(unsigned long) const

// 0x8050BB00, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>::set_cached_hash(unsigned long)

// 0x8050CEB0, size 0x7C, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>::clear()

// 0x8050F5C0, size 0x98, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>::clear()

// 0x8050B260, size 0x134, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>>::find_alt<GASString::NoCaseKey>(const GASString::NoCaseKey &)

// 0x8050B830, size 0x2D0, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>>::set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_ref>(const std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_ref &)
//   locals: long index

// 0x8050CF30, size 0x430, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>>::add<std::ghash_node<GASString, GASMember, GASStringHashFunctor>>(const std::ghash_node<GASString, GASMember, GASStringHashFunctor> &)

// 0x8050D590, size 0xE8, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>>::find_alt<GASString>(const GASString &)

// 0x8050DD50, size 0x124, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>>::get_alt<GASString::NoCaseKey>(const GASString::NoCaseKey &) const

// 0x8050E7A0, size 0xD0, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>>::get_alt<GASString>(const GASString &) const

// 0x8050EAC0, size 0x334, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>>::add<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_ref>(const std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_ref &, unsigned long)
//   locals: long index; long blank_index; long collided_index

// 0x8050F660, size 0x414, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>>::add<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>>(const std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor> &)

// 0x8050FF00, size 0xE8, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>>::find_alt<GASString>(const GASString &)

// 0x805105D0, size 0x124, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>>::get_alt<GASString::NoCaseKey>(const GASString::NoCaseKey &)

// 0x8050D360, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>>::ghash_set()

// 0x8050FAC0, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>>::ghash_set()

// 0x8050D370, size 0xCC, line 890
// TODO: void std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x8050FAD0, size 0xE0, line 890
// TODO: void std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x8050BDE0, size 0x84C, line 1070
// TODO: void std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>>::check_expand()

// 0x8050FC30, size 0xD0, line 1156
// TODO: bool std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>>::const_iterator::operator!=(const std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>>::const_iterator &) const

// 0x8050FC10, size 0x1C, line 1196
// TODO: unk::ghash_node * std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>>::iterator::operator*() const

// 0x8050BDC0, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>>::E(unsigned long)

// 0x8050FAA0, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>>::E(unsigned long)

// 0x8050C6F0, size 0x738, line 1407
// TODO: void std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMemb
//           er, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_altha
//           shf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASStrin
//           g, GASMember, GASStringHashFunctor>::node_hashf> > newHash; unsigned long i; unsigned long n

// 0x8050EE00, size 0x758, line 1407
// TODO: void std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASStr
//           ing, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoin
//           t, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint,
//            GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >
//            newHash; unsigned long i; unsigned long n

// 0x8050C670, size 0xC, line 1504
// TODO: std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf::operator()<std::ghash_node<GASString, GASMember, GASStringHashFunctor>>(const std::ghash_node<GASString, GASMember, GASStringHashFunctor> &) const

// 0x8050FBB0, size 0x10, line 1504
// TODO: std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf::operator()<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_ref>(const std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_ref &) const

// 0x8050D440, size 0xC, line 1517
// TODO: std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_ref::node_ref(const GASString &, const GASMember &)

// 0x8050C680, size 0x6C, line 1527
// TODO: std::ghash_node<GASString, GASMember, GASStringHashFunctor>::ghash_node(const std::ghash_node<GASString, GASMember, GASStringHashFunctor> &)

// 0x8050BD30, size 0x70, line 1528
// TODO: std::ghash_node<GASString, GASMember, GASStringHashFunctor>::ghash_node(const std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_ref &)

#ifdef NON_MATCHING
// 0x8050BB10, size 0x84, line 1529. Compiles, but does not match the original code.
void std::ghash_node<GASString, GASMember, GASStringHashFunctor>::operator=(const std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_ref &src) {
    GASStringNode *t1 = src.pfirst->pNode;
    t1->RefCount = t1->RefCount + 1;
    GASStringNode *t2 = this->first.pNode;
    int t3 = t2->RefCount - 1;
    t2->RefCount = t3;
    if (!t3) {
        t2->ReleaseNode();
    }
    GASMember *t4 = src.psecond;
    this->first.pNode = t1;
    ((GASValue *)&this->second)->operator=(*(const GASValue *)t4);
    this->second.Value.T.PropFlags = t4->Value.T.PropFlags;
}
#endif

// 0x8050CE50, size 0xC, line 1540
unsigned long std::ghash_node<GASString, GASMember, GASStringHashFunctor>::get_hash() const {
    return this->first.pNode->HashFlags;
}

// 0x8050F560, size 0xC, line 1540
// TODO: unsigned long std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::get_hash() const

// 0x8050D450, size 0x13C, line 1558
// TODO: std::ghash<GASString, GASMember, GASStringHashFunctor, std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::find_alt<GASString::NoCaseKey>(const GASString::NoCaseKey &)

// 0x8050FDC0, size 0x13C, line 1558
// TODO: std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::find_alt<GASString::NoCaseKey>(const GASString::NoCaseKey &)

// 0x8050EA60, size 0x54, line 1597
// TODO: void std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::add(const GASString &, const GASObject::Watchpoint &)
//   locals: unk::node_ref e

// 0x80510350, size 0x218, line 1604
// TODO: void std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::remove(const GASString &)

// 0x8050DE80, size 0x12C, line 1618
// TODO: bool std::ghash<GASString, GASMember, GASStringHashFunctor, std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::get(const GASString &, GASMember *) const

// 0x80510700, size 0xE4, line 1646
// TODO: GASObject::Watchpoint * std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::get(const GASString &)

// 0x8050FD00, size 0x20, line 1680
// TODO: unk::iterator std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::end()

// 0x8050B3A0, size 0xF4, line 1684
// TODO: unk::iterator std::ghash<GASString, GASMember, GASStringHashFunctor, std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor>>::find(const GASString &)

#endif

#ifdef UNIT_GFxPlayerImpl
// 0x80517FD0, size 0xF8, line 594
// TODO: std::garray<GPtr<GFxASCharacter>>::~garray()

// 0x8051B810, size 0x28, line 797
// TODO: std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> &)

// 0x8051B8C0, size 0x24, line 799
// TODO: std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>::ghashset_entry(const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> &, long)

// 0x8051B920, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>::is_empty() const

// 0x8051B840, size 0x10, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>::get_cached_hash(unsigned long) const

// 0x8051B780, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>::set_cached_hash(unsigned long)

// 0x8051C840, size 0x54, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>::clear()

// 0x8051B4B0, size 0x2C4, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>>::set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_ref>(const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_ref &)
//   locals: long index

// 0x8051C8A0, size 0x3F0, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>>::add<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>>(const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> &)

// 0x8051CD60, size 0xD0, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>>::get_alt<GASString>(const GASString &) const

// 0x8051CC90, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>>::ghash_set()

// 0x80511FE0, size 0xCC, line 871
// TODO: std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>>::~ghash_set()

// 0x8051CCA0, size 0xAC, line 890
// TODO: void std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x8051B960, size 0x7FC, line 1070
// TODO: void std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>>::check_expand()

// 0x8051B940, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>>::E(unsigned long)

// 0x8051C190, size 0x698, line 1407
// TODO: void std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_nod
//           e<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxM
//           ovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString
//           , GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode
//            *, GASStringHashFunctor>::node_hashf> > newHash; unsigned long i; unsigned long n

// 0x8051C160, size 0xC, line 1504
// TODO: std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf::operator()<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>>(const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> &) const

// 0x8051CD50, size 0xC, line 1517
// TODO: std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_ref::node_ref(const GASString &, GFxMovieRoot::StickyVarNode *const &)

// 0x8051C170, size 0x20, line 1527
// TODO: std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::ghash_node(const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> &)

// 0x8051B8F0, size 0x28, line 1528
// TODO: std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::ghash_node(const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_ref &)

// 0x8051B790, size 0x78, line 1529
// TODO: void std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::operator=(const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_ref &)

// 0x8051C830, size 0xC, line 1540
// TODO: unsigned long std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::get_hash() const

// 0x80511F00, size 0xD4, line 1708
// TODO: std::ghash_uncached<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::~ghash_uncached()

#endif

#ifdef UNIT_GFxSprite
// 0x8053E2E0, size 0x14, line 175
// TODO: void std::garray_base<GPtr<GASLocalFrame>, std::garray<GPtr<GASLocalFrame>>>::set_size_policy(std::garray_base<GPtr<GASLocalFrame>, std::garray<GPtr<GASLocalFrame>>>::BufferPolicy)

// 0x8053E300, size 0x14, line 175
// TODO: void std::garray_base<GASValue, std::garray<GASValue>>::set_size_policy(std::garray_base<GASValue, std::garray<GASValue>>::BufferPolicy)

// 0x8053E320, size 0x14, line 587
std::garray<GPtr<GASLocalFrame> >::garray() {
    this->Buffer = 0;
    this->Size = 0;
    this->BufferSize = 0;
}

// 0x8053E340, size 0x14, line 587
// TODO: std::garray<std::ghash<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>>, std::ghashset_cached_entry<const void *, std::gidentity_hash<const void *>>>>::garray()

// 0x8053E5A0, size 0x14, line 587
// TODO: std::garray<GASValue>::garray()

// 0x8053E130, size 0x100, line 594
// TODO: std::garray<GFxDisplayList::DisplayEntry>::~garray()

// 0x8053CF40, size 0x34, line 797
// TODO: std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> &)

// 0x8053CFD0, size 0x2C, line 799
// TODO: std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>::ghashset_entry(const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor> &, long)

// 0x8053CF80, size 0x44, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>::get_cached_hash(unsigned long) const

// 0x8053CEE0, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>::set_cached_hash(unsigned long)

// 0x8053CBF0, size 0x2E4, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref>(const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref &)
//   locals: long index

// 0x8053D2D0, size 0x144, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::get_alt<GFxString>(const GFxString &) const

// 0x8053D030, size 0x290, line 1070
// TODO: void std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>>::check_expand()

// 0x8053D2C0, size 0xC, line 1517
// TODO: std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref::node_ref(const GFxString &, const unsigned int &)

// 0x8053D000, size 0x30, line 1528
// TODO: std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::ghash_node(const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref &)

// 0x8053CEF0, size 0x48, line 1529
// TODO: void std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::operator=(const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref &)

#endif

#ifdef UNIT_GFxStaticText
// 0x8054FD40, size 0x10, line 186
// TODO: GFxImportData::Symbol & std::garray_base<GFxImportData::Symbol, std::garray<GFxImportData::Symbol>>::operator[](unsigned long)

// 0x8054FD50, size 0x10, line 186
// TODO: GFxImportData *& std::garray_base<GFxImportData *, std::garray<GFxImportData *>>::operator[](unsigned long)

// 0x8054FE80, size 0x10, line 186
// TODO: GFxStaticTextRecord *& std::garray_base<GFxStaticTextRecord *, std::garray<GFxStaticTextRecord *>>::operator[](unsigned long)

// 0x8054FAC0, size 0x10, line 191
// TODO: GFxTextLineBuffer::GlyphEntry & std::garray_base<GFxStaticTextRecord::GlyphEntry, std::garray<GFxStaticTextRecord::GlyphEntry>>::operator[](unsigned long) const

// 0x8054FC10, size 0x8, line 196
// TODO: unsigned long std::garray_base<GFxStaticTextRecord::GlyphEntry, std::garray<GFxStaticTextRecord::GlyphEntry>>::size() const

// 0x8054FD10, size 0x8, line 196
// TODO: unsigned long std::garray_base<GFxImportData *, std::garray<GFxImportData *>>::size() const

// 0x8054FD20, size 0x8, line 196
// TODO: unsigned long std::garray_base<GFxImportData::Symbol, std::garray<GFxImportData::Symbol>>::size() const

// 0x8054E870, size 0xB0, line 594
// TODO: std::garray<GFxStaticTextRecord::GlyphEntry>::~garray()

// 0x8054E9F0, size 0xB0, line 594
// TODO: std::garray<GFxStaticTextRecord *>::~garray()

#endif

#ifdef UNIT_GFxStyledText
// 0x8055FEC0, size 0x14, line 72
// TODO: std::gconstruct<GFxStyledText::ParagraphPtrWrapper>(void *)

// 0x80568BA0, size 0xDC, line 72
// TODO: std::gconstruct<GFxSGMLStackElemDesc<char>>(void *)

// 0x8056BE20, size 0xDC, line 72
// TODO: std::gconstruct<GFxSGMLStackElemDesc<wchar_t>>(void *)

// 0x8055FD70, size 0x68, line 151
// TODO: std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper>>::~garray_base()

// 0x80564D20, size 0xAC, line 151
// TODO: std::garray_base<GFxTextHighlightDesc, std::garray<GFxTextHighlightDesc>>::~garray_base()

// 0x80568650, size 0x68, line 151
// TODO: std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char>>>::~garray_base()

// 0x8056B8D0, size 0x68, line 151
// TODO: std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t>>>::~garray_base()

// 0x80568AB0, size 0x10, line 186
unk::GFxSGMLStackElemDesc &std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char> > >::operator[](unsigned long a0) {
    return this->Buffer[a0];
}

// 0x8056BD30, size 0x10, line 186
unk::GFxSGMLStackElemDesc &std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t> > >::operator[](unsigned long a0) {
    return this->Buffer[a0];
}

// 0x8055FFB0, size 0xC, line 199
unsigned long std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> >::capacity() const {
    return this->BufferSize & 0x3fffffff;
}

// 0x80568D50, size 0xC, line 199
unsigned long std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char> > >::capacity() const {
    return this->BufferSize & 0x3fffffff;
}

// 0x8056BFD0, size 0xC, line 199
unsigned long std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t> > >::capacity() const {
    return this->BufferSize & 0x3fffffff;
}

// 0x805602C0, size 0x80, line 203
// TODO: void std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper>>::push_back(const GFxStyledText::ParagraphPtrWrapper &)
//   locals: unsigned long new_size

// 0x8055FAF0, size 0x8, line 232
// TODO: void std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper>>::clear()

// 0x80564400, size 0x9C, line 271
// TODO: void std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper>>::remove(unsigned long)

// 0x8055FDE0, size 0xD8, line 356
// TODO: void std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper>>::resize(unsigned long)

// 0x80568AC0, size 0xD8, line 356
// TODO: void std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char>>>::resize(unsigned long)

// 0x8056BD40, size 0xD8, line 356
// TODO: void std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t>>>::resize(unsigned long)

#ifdef NON_MATCHING
// 0x8055FEE0, size 0xCC, line 362. Compiles, but does not match the original code.
void std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> >::reserve(unsigned long a0) {
    unsigned int t1 = this->BufferSize >> 30;
    if (t1) {
        if (!(t1 & 2) || a0 > (this->BufferSize & 0x3fffffff)) {
            if (!(t1 & 1) || a0) {
                this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
                if (!a0) {
                    if (this->Buffer) {
                        GMemory::Free(this->Buffer);
                    }
                    this->Buffer = 0;
                } else {
                    GFxStyledText::ParagraphPtrWrapper *t2 = this->Buffer;
                    if (t2) {
                        unsigned long t3 = a0 << 2;
                        this->Buffer = (GFxStyledText::ParagraphPtrWrapper *)GMemory::Realloc(t2, t3);
                    } else {
                        unsigned long t4 = a0 << 2;
                        void *t5 = GMemory::Alloc(t4);
                        this->Buffer = (GFxStyledText::ParagraphPtrWrapper *)t5;
                        memset(t5, 0, t4);
                    }
                }
            }
        }
    } else {
        this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
        if (!a0) {
            if (this->Buffer) {
                GMemory::Free(this->Buffer);
            }
            this->Buffer = 0;
        } else {
            GFxStyledText::ParagraphPtrWrapper *t6 = this->Buffer;
            if (t6) {
                unsigned long t7 = a0 << 2;
                this->Buffer = (GFxStyledText::ParagraphPtrWrapper *)GMemory::Realloc(t6, t7);
            } else {
                unsigned long t8 = a0 << 2;
                void *t9 = GMemory::Alloc(t8);
                this->Buffer = (GFxStyledText::ParagraphPtrWrapper *)t9;
                memset(t9, 0, t8);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80568C80, size 0xCC, line 362. Compiles, but does not match the original code.
void std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char> > >::reserve(unsigned long a0) {
    unsigned int t1 = this->BufferSize >> 30;
    if (t1) {
        if (!(t1 & 2) || a0 > (this->BufferSize & 0x3fffffff)) {
            if (!(t1 & 1) || a0) {
                this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
                if (!a0) {
                    if (this->Buffer) {
                        GMemory::Free(this->Buffer);
                    }
                    this->Buffer = 0;
                } else {
                    unk::GFxSGMLStackElemDesc *t2 = this->Buffer;
                    if (t2) {
                        unsigned int t3 = a0 * 148;
                        this->Buffer = (unk::GFxSGMLStackElemDesc *)GMemory::Realloc(t2, t3);
                    } else {
                        unsigned int t4 = a0 * 148;
                        void *t5 = GMemory::Alloc(t4);
                        this->Buffer = (unk::GFxSGMLStackElemDesc *)t5;
                        memset(t5, 0, t4);
                    }
                }
            }
        }
    } else {
        this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
        if (!a0) {
            if (this->Buffer) {
                GMemory::Free(this->Buffer);
            }
            this->Buffer = 0;
        } else {
            unk::GFxSGMLStackElemDesc *t6 = this->Buffer;
            if (t6) {
                unsigned int t7 = a0 * 148;
                this->Buffer = (unk::GFxSGMLStackElemDesc *)GMemory::Realloc(t6, t7);
            } else {
                unsigned int t8 = a0 * 148;
                void *t9 = GMemory::Alloc(t8);
                this->Buffer = (unk::GFxSGMLStackElemDesc *)t9;
                memset(t9, 0, t8);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8056BF00, size 0xCC, line 362. Compiles, but does not match the original code.
void std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t> > >::reserve(unsigned long a0) {
    unsigned int t1 = this->BufferSize >> 30;
    if (t1) {
        if (!(t1 & 2) || a0 > (this->BufferSize & 0x3fffffff)) {
            if (!(t1 & 1) || a0) {
                this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
                if (!a0) {
                    if (this->Buffer) {
                        GMemory::Free(this->Buffer);
                    }
                    this->Buffer = 0;
                } else {
                    unk::GFxSGMLStackElemDesc *t2 = this->Buffer;
                    if (t2) {
                        unsigned int t3 = a0 * 148;
                        this->Buffer = (unk::GFxSGMLStackElemDesc *)GMemory::Realloc(t2, t3);
                    } else {
                        unsigned int t4 = a0 * 148;
                        void *t5 = GMemory::Alloc(t4);
                        this->Buffer = (unk::GFxSGMLStackElemDesc *)t5;
                        memset(t5, 0, t4);
                    }
                }
            }
        }
    } else {
        this->BufferSize = (this->BufferSize & 0xc0000000) | a0;
        if (!a0) {
            if (this->Buffer) {
                GMemory::Free(this->Buffer);
            }
            this->Buffer = 0;
        } else {
            unk::GFxSGMLStackElemDesc *t6 = this->Buffer;
            if (t6) {
                unsigned int t7 = a0 * 148;
                this->Buffer = (unk::GFxSGMLStackElemDesc *)GMemory::Realloc(t6, t7);
            } else {
                unsigned int t8 = a0 * 148;
                void *t9 = GMemory::Alloc(t8);
                this->Buffer = (unk::GFxSGMLStackElemDesc *)t9;
                memset(t9, 0, t8);
            }
        }
    }
}
#endif

// 0x805644A0, size 0x48, line 470
// TODO: bool std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper>>::iterator::IsFinished() const

// 0x80559930, size 0x100, line 594
// TODO: std::garray<GRangeData<GPtr<GFxTextFormat>>>::~garray()

// 0x8055FA80, size 0x68, line 594
// TODO: std::garray<GFxStyledText::ParagraphPtrWrapper>::~garray()

// 0x8055FB00, size 0x1A8, line 608
// TODO: void std::garray<GFxStyledText::ParagraphPtrWrapper>::resize_impl(unsigned long)
//   locals: unsigned long old_size; unsigned long i; unsigned long new_buffer_size

// 0x8056D110, size 0x34, line 797
// TODO: std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf>::ghashset_entry(const std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf> &)

// 0x8056D260, size 0x30, line 799
// TODO: std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf>::ghashset_entry(const std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>> &, long)

// 0x8056D2D0, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf>::is_empty() const

// 0x8056D150, size 0xC, line 807
// TODO: unsigned long std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf>::get_cached_hash(unsigned long) const

// 0x8056D000, size 0x4, line 808
// TODO: void std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf>::set_cached_hash(unsigned long)

// 0x8056D650, size 0xE4, line 810
// TODO: void std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf>::clear()

// 0x8055A650, size 0x70, line 830
// TODO: std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>::ghashset_cached_entry(const std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> &)

// 0x8055D250, size 0x70, line 830
// TODO: std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>::ghashset_cached_entry(const std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> &)

// 0x8055A750, size 0x64, line 832
// TODO: std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>::ghashset_cached_entry(const GFxTextFormatPtrWrapper<GFxTextFormat> &, long)

// 0x8055D350, size 0x64, line 832
// TODO: std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>::ghashset_cached_entry(const GFxTextFormatPtrWrapper<GFxTextParagraphFormat> &, long)

// 0x8055A820, size 0x14, line 835
// TODO: bool std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>::is_empty() const

// 0x8055D420, size 0x14, line 835
// TODO: bool std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>::is_empty() const

// 0x8055A6C0, size 0x8, line 840
// TODO: unsigned long std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>::get_cached_hash(unsigned long) const

// 0x8055D2C0, size 0x8, line 840
// TODO: unsigned long std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>::get_cached_hash(unsigned long) const

// 0x8055A5C0, size 0x8, line 841
// TODO: void std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>::set_cached_hash(unsigned long)

// 0x8055D1C0, size 0x8, line 841
// TODO: void std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>::set_cached_hash(unsigned long)

// 0x8055B920, size 0x5C, line 843
// TODO: void std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>::clear()

// 0x8055E520, size 0x5C, line 843
// TODO: void std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>::clear()

// 0x8055A1E0, size 0x3DC, line 858
// TODO: std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>>::set<GPtr<GFxTextFormat>>(const GPtr<GFxTextFormat> &)
//   locals: long index

// 0x8055B980, size 0x3EC, line 858
// TODO: std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>>::add<GFxTextFormatPtrWrapper<GFxTextFormat>>(const GFxTextFormatPtrWrapper<GFxTextFormat> &)

// 0x8055C0E0, size 0x2AC, line 858
// TODO: std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>>::get<const GFxTextFormat *>(const GFxTextFormat *const &)

// 0x8055CDE0, size 0x3DC, line 858
// TODO: std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>>::set<GPtr<GFxTextParagraphFormat>>(const GPtr<GFxTextParagraphFormat> &)
//   locals: long index

// 0x8055E580, size 0x3EC, line 858
// TODO: std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>>::add<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>>(const GFxTextFormatPtrWrapper<GFxTextParagraphFormat> &)

// 0x8055ECF0, size 0x270, line 858
// TODO: std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>>::get<const GFxTextParagraphFormat *>(const GFxTextParagraphFormat *const &)

// 0x8056CCA0, size 0x360, line 858
// TODO: std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf>>::set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_ref>(const std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_ref &)
//   locals: unsigned long hash_value; long index

// 0x8056D740, size 0x438, line 858
// TODO: std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf>>::add<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>>(const std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>> &)

// 0x8055BD70, size 0xC, line 868
// TODO: std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>>::ghash_set()

// 0x8055E970, size 0xC, line 868
// TODO: std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>>::ghash_set()

// 0x8056DBE0, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf>>::ghash_set()

// 0x8055B030, size 0xD4, line 871
// TODO: std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>>::~ghash_set()

// 0x8055DC30, size 0xD4, line 871
// TODO: std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>>::~ghash_set()

// 0x8056D5A0, size 0xA8, line 871
// TODO: std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf>>::~ghash_set()

// 0x8055BD80, size 0xB4, line 890
// TODO: void std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x8055E980, size 0xB4, line 890
// TODO: void std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x8056DBF0, size 0x94, line 890
// TODO: void std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i

// 0x8055A860, size 0x7CC, line 1070
// TODO: void std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>>::check_expand()

// 0x8055D460, size 0x7CC, line 1070
// TODO: void std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>>::check_expand()

// 0x8056D310, size 0x290, line 1070
// TODO: void std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf>>::check_expand()

// 0x8055A840, size 0x14, line 1390
// TODO: unk::ghashset_cached_entry & std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>>::E(unsigned long)

// 0x8055D440, size 0x14, line 1390
// TODO: unk::ghashset_cached_entry & std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>>::E(unsigned long)

// 0x8056D2F0, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_hashf>>::E(unsigned long)

// 0x8055B210, size 0x6A4, line 1407
// TODO: void std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GF
//           xTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextF
//           ormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> > newHash; unsigned long i; unsigned long n

// 0x8055DE10, size 0x6A4, line 1407
// TODO: void std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat
//           >::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTe
//           xtFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> > ne
//           wHash; unsigned long i; unsigned long n

// 0x8056DC90, size 0xC, line 1517
// TODO: std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_ref::node_ref(const GFxTextFormat *const &, const GPtr<GFxFontHandle> &)

// 0x8056D290, size 0x34, line 1528
// TODO: std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::ghash_node(const std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_ref &)

// 0x8056D010, size 0x100, line 1529
// TODO: void std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::operator=(const std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::node_ref &)

// 0x8056DBA0, size 0x8, line 1540
unsigned long std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::get_hash() const {
    return (unsigned long)this->first;
}

// 0x805726F0, size 0x5C, line 1708
// TODO: std::ghash_uncached<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *>>::~ghash_uncached()

// 0x80560BE0, size 0xE0, line 2263
// TODO: std::find_index_in_sorted_primitive_array<GFxStyledText::ParagraphComparator, std::garray<GFxStyledText::ParagraphPtrWrapper>, unsigned long>(const std::garray<GFxStyledText::ParagraphPtrWrapper> &, unsigned long, const unsigned long &, const GFxStyledText::ParagraphComparator &)
//   locals: long lower; long upper; long middle

// 0x805654B0, size 0x1B8, line 2263
// TODO: std::find_index_in_sorted_primitive_array<GFxImageSubstCmp::Comparator, std::garray<GFxTextDocView::ImageSubstitutor::Element>, GFxImageSubstCmp::Comparable>(const std::garray<GFxTextDocView::ImageSubstitutor::Element> &, unsigned long, const GFxImageSubstCmp::Comparable &, const GFxImageSubstCmp::Comparator &)
//   locals: long lower; long upper; long middle

// 0x805682C0, size 0xD0, line 2263
// TODO: std::find_index_in_sorted_primitive_array<GFxSGMLElementDesc::Comparator<char>, const GFxSGMLElementDesc *, GFxSGMLElementDesc::Comparable<char>>(const GFxSGMLElementDesc *const &, unsigned long, const GFxSGMLElementDesc::Comparable<char> &, const GFxSGMLElementDesc::Comparator<char> &)
//   locals: long lower; long upper; long middle

// 0x8056B650, size 0xD0, line 2263
// TODO: std::find_index_in_sorted_primitive_array<GFxSGMLElementDesc::Comparator<wchar_t>, const GFxSGMLElementDesc *, GFxSGMLElementDesc::Comparable<wchar_t>>(const GFxSGMLElementDesc *const &, unsigned long, const GFxSGMLElementDesc::Comparable<wchar_t> &, const GFxSGMLElementDesc::Comparator<wchar_t> &)
//   locals: long lower; long upper; long middle

// 0x80565490, size 0x14, line 2290
// TODO: std::find_index_in_sorted_array<GFxImageSubstCmp::Comparator, std::garray<GFxTextDocView::ImageSubstitutor::Element>, GFxImageSubstCmp::Comparable>(const std::garray<GFxTextDocView::ImageSubstitutor::Element> &, const GFxImageSubstCmp::Comparable &, const GFxImageSubstCmp::Comparator &)

// 0x80565220, size 0x1C0, line 2296
// TODO: std::find_insertion_index_in_sorted_primitive_array<GFxImageSubstCmp::Comparator, std::garray<GFxTextDocView::ImageSubstitutor::Element>, GFxImageSubstCmp::Comparable>(const std::garray<GFxTextDocView::ImageSubstitutor::Element> &, unsigned long, const GFxImageSubstCmp::Comparable &, const GFxImageSubstCmp::Comparator &)
//   locals: long lower; long upper; long middle

// 0x80565200, size 0x14, line 2322
// TODO: std::find_insertion_index_in_sorted_array<GFxImageSubstCmp::Comparator, std::garray<GFxTextDocView::ImageSubstitutor::Element>, GFxImageSubstCmp::Comparable>(const std::garray<GFxTextDocView::ImageSubstitutor::Element> &, const GFxImageSubstCmp::Comparable &, const GFxImageSubstCmp::Comparator &)

// 0x80560CC0, size 0x150, line 2349
// TODO: std::find_nearest_index_in_sorted_array<GFxStyledText::ParagraphComparator, std::garray<GFxStyledText::ParagraphPtrWrapper>, unsigned long>(const std::garray<GFxStyledText::ParagraphPtrWrapper> &, const unsigned long &, const GFxStyledText::ParagraphComparator &)
//   locals: long count; long lower; long upper; long lowest; long middle

#endif

#ifdef UNIT_GFxTagLoaders
// 0x80585190, size 0x208, line 203
// TODO: void std::garray_base<GFxImportData::Symbol, std::garray<GFxImportData::Symbol>>::push_back(const GFxImportData::Symbol &)
//   locals: unsigned long new_size

#endif

#ifdef UNIT_GFxTextField
// 0x80588360, size 0x1CC, line 151
// TODO: std::garray_base<GFxStyledText::HTMLImageTagInfo, std::garray<GFxStyledText::HTMLImageTagInfo>>::~garray_base()

// 0x805886D0, size 0x8, line 196
unsigned long std::garray_base<GFxStyledText::HTMLImageTagInfo, std::garray<GFxStyledText::HTMLImageTagInfo> >::size() const {
    return this->Size;
}

// 0x80588530, size 0x198, line 232
// TODO: void std::garray_base<GFxStyledText::HTMLImageTagInfo, std::garray<GFxStyledText::HTMLImageTagInfo>>::clear()

// 0x805886E0, size 0x14, line 587
// TODO: std::garray<GFxStyledText::HTMLImageTagInfo>::garray()

// 0x805882F0, size 0x68, line 594
// TODO: std::garray<GFxStyledText::HTMLImageTagInfo>::~garray()

// 0x805986F0, size 0xB0, line 594
// TODO: std::garray<GPoint<float>>::~garray()

// 0x8058F6F0, size 0x14, line 802
// TODO: bool std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf>::is_empty() const

// 0x8058F1D0, size 0x94, line 810
// TODO: void std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf>::clear()

// 0x8058E440, size 0x3C4, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf>>::add<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_ref>(const std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_ref &, unsigned long)
//   locals: long index; std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFuncto
//           r>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> *natural_ent
//           ry; std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std:
//           :ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> *blank_entry; long b
//           lank_index; long collided_index; std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxStr
//           ing::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::nod
//           e_hashf> *e

// 0x8058F270, size 0x478, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf>>::add<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>>(const std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor> &)

// 0x8058F8C0, size 0x100, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf>>::find_index_core<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_ref>(const std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_ref &, unsigned long) const
//   locals: unsigned long index; std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseH
//           ashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> *e

// 0x805901D0, size 0x144, line 858
// TODO: std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf>>::get_alt<GFxString>(const GFxString &)

// 0x8058F710, size 0xC, line 868
// TODO: std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf>>::ghash_set()

// 0x8058F0C0, size 0x10C, line 871
// TODO: std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf>>::~ghash_set()

// 0x8058F720, size 0xF0, line 890
// TODO: void std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf>>::clear()
//   locals: unsigned long n; unsigned long i; std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxSt
//           ring::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::no
//           de_hashf> *e

// 0x8058F8A0, size 0x14, line 1390
// TODO: unk::ghashset_entry & std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf>>::E(unsigned long)

// 0x8058E810, size 0x808, line 1407
// TODO: void std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf>>::set_raw_capacity(unsigned long)
//   locals: std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_no
//           de<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GP
//           tr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxStr
//           ing, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>,
//            GFxString::NoCaseHashFunctor>::node_hashf> > newHash; unsigned long i; unsigned long n; int bits; std::ghashs
//           et_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFx
//           String, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> *e

// 0x8058F9C0, size 0x1C, line 1504
// TODO: std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf::operator()<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_ref>(const std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_ref &) const

// 0x8058F810, size 0x84, line 1529
// TODO: void std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::operator=(const std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_ref &)

// 0x8058F040, size 0x18, line 1540
// TODO: unsigned long std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::get_hash() const

// 0x8058FA50, size 0x4, line 1565
// TODO: void * std::ghash<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::operator new(unsigned long)
//   locals: void *p

// 0x8058E390, size 0xA8, line 1592
// TODO: void std::ghash<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::set(const GFxString &, const GPtr<GFxTextImageDesc> &)
//   locals: std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_ref e

// 0x8058FF30, size 0x294, line 1604
// TODO: void std::ghash<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor>>::remove(const GFxString &)

#endif

#ifdef UNIT_GFxTextLineBuffer
// 0x805A17C0, size 0x224, line 2349
// TODO: std::find_nearest_index_in_sorted_array<GFxTextLineBuffer::LineIndexComparator, std::garray<GFxTextLineBuffer::Line *>, unsigned int>(const std::garray<GFxTextLineBuffer::Line *> &, const unsigned int &, const GFxTextLineBuffer::LineIndexComparator &)
//   locals: long count; long lower; long upper; long lowest; long middle

// 0x805A1B80, size 0x324, line 2349
// TODO: std::find_nearest_index_in_sorted_array<GFxTextLineBuffer::LineYOffsetComparator, std::garray<GFxTextLineBuffer::Line *>, float>(const std::garray<GFxTextLineBuffer::Line *> &, const float &, const GFxTextLineBuffer::LineYOffsetComparator &)
//   locals: long count; long lower; long upper; long lowest; long middle

#endif

#ifdef UNIT_GFxValue
// 0x805A82E0, size 0x104, line 858
// TODO: std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>>::get_alt<GASString::RawCompareKey>(const GASString::RawCompareKey &) const

#endif

#ifdef UNIT_GThreads
// 0x805D4010, size 0xB0, line 594
// TODO: std::garray<GWaitable::HandlerStruct>::~garray()

#endif
