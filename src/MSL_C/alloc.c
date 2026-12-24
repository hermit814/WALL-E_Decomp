// alloc.c
// Functions are listed in the order of the original object.

typedef unsigned long size_t;
void *__sys_alloc(size_t n);
void __sys_free(void *ptr);
void *memcpy(void *dst, const void *src, size_t n);
void *memset(void *dst, int val, size_t n);
typedef struct Block {
    struct Block *prev_;
    struct Block *next_;
    size_t max_size_;
    size_t size_;
} Block;
typedef struct SubBlock {
    size_t size_;
    Block *block_;
    struct SubBlock *prev_;
    struct SubBlock *next_;
} SubBlock;
struct FixBlock;
typedef struct FixSubBlock {
    struct FixBlock *block_;
    struct FixSubBlock *next_;
} FixSubBlock;
typedef struct FixBlock {
    struct FixBlock *prev_;
    struct FixBlock *next_;
    size_t client_size_;
    FixSubBlock *start_;
    size_t n_allocated_;
} FixBlock;
typedef struct FixStart {
    FixBlock *tail_;
    FixBlock *head_;
} FixStart;
typedef struct __mem_pool_obj {
    Block *start_;
    FixStart fix_start[6];
} __mem_pool_obj;
typedef struct __mem_pool {
    void *reserved[14];
} __mem_pool;
#define Block_size(ths) ((ths)->size_ & 0xFFFFFFF8)
#define Block_start(ths) (*(SubBlock **)((char *)(ths) + Block_size((ths)) - sizeof(size_t)))
#define SubBlock_size(ths) ((ths)->size_ & 0xFFFFFFF8)
#define SubBlock_block(ths) ((Block *)((size_t)((ths)->block_) & ~0x1))
#define SubBlock_is_free(ths) !((ths)->size_ & 2)
#define SubBlock_set_free(ths)                                                                     \
    size_t this_size = SubBlock_size((ths));                                                       \
    (ths)->size_ &= ~0x2;                                                                          \
    *(size_t *)((char *)(ths) + this_size) &= ~0x4;                                                \
    *(size_t *)((char *)(ths) + this_size - sizeof(size_t)) = this_size
#define SubBlock_set_allocated(ths)                                                                \
    size_t this_size = SubBlock_size((ths));                                                       \
    (ths)->size_ |= 0x2;                                                                           \
    *(size_t *)((char *)(ths) + this_size) |= 0x4
#define SubBlock_set_size(ths, sz)                                                                 \
    (ths)->size_ &= ~0xFFFFFFF8;                                                                   \
    (ths)->size_ |= (sz) & 0xFFFFFFF8;                                                             \
    if (SubBlock_is_free((ths)))                                                                   \
    *(size_t *)((char *)(ths) + (sz) - sizeof(size_t)) = (sz)
#define SubBlock_from_pointer(ptr) ((SubBlock *)((char *)(ptr) - 8))
#define FixSubBlock_from_pointer(ptr) ((FixSubBlock *)((char *)(ptr) - 4))
#define FixBlock_client_size(ths) ((ths)->client_size_)
#define FixSubBlock_size(ths) (FixBlock_client_size((ths)->block_))
#define classify(ptr) (*(size_t *)((char *)(ptr) - sizeof(size_t)) & 0x1)
#define __msize_inline(ptr) (!classify(ptr) ? FixSubBlock_size(FixSubBlock_from_pointer(ptr)) : SubBlock_size(SubBlock_from_pointer(ptr)) - 8)
static const size_t fix_pool_sizes[] = {4, 12, 20, 36, 52, 68};
static void SubBlock_merge_next(SubBlock *ths, SubBlock **start);
static void Block_link(Block *ths, SubBlock *sb);
static inline void SubBlock_construct(SubBlock *ths, size_t size, Block *bp, int prev_alloc, int this_alloc) {
    ths->block_ = (Block *)((size_t)bp | 0x1);
    ths->size_ = size;

    if (prev_alloc) {
        ths->size_ |= 0x4;
    }

    if (this_alloc) {
        ths->size_ |= 0x2;
        *(size_t *)((char *)ths + size) |= 0x4;
    } else {
        *(size_t *)((char *)ths + size - sizeof(size_t)) = size;
    }
}
static inline SubBlock *SubBlock_split(SubBlock *ths, size_t sz) {
    size_t origsize = SubBlock_size(ths);
    int isfree = SubBlock_is_free(ths);
    int isprevalloc = (ths->size_ & 0x4) != 0;
    Block *bp = SubBlock_block(ths);
    SubBlock *np = (SubBlock *)((char *)ths + sz);

    SubBlock_construct(ths, sz, bp, ths->size_ & 0x4, !isfree);
    SubBlock_construct(np, origsize - sz, bp, !isfree, !isfree);

    if (isfree) {
        np->next_ = ths->next_;
        np->next_->prev_ = np;
        np->prev_ = ths;
        ths->next_ = np;
    }

    return np;
}
static inline SubBlock *SubBlock_merge_prev(SubBlock *ths, SubBlock **start) {
    size_t prevsz;
    SubBlock *p;

    if (!(ths->size_ & 0x4)) {
        prevsz = *(size_t *)((char *)ths - sizeof(size_t));

        if (prevsz & 0x2) {
            return ths;
        }

        p = (SubBlock *)((char *)ths - prevsz);
        SubBlock_set_size(p, prevsz + SubBlock_size(ths));

        if (*start == ths) {
            *start = (*start)->next_;
        }

        ths->next_->prev_ = ths->prev_;
        ths->next_->prev_->next_ = ths->next_;

        return p;
    }

    return ths;
}
static inline void Block_unlink(Block *ths, SubBlock *sb) {
    SubBlock **st;

    SubBlock_set_allocated(sb);

    st = &Block_start(ths);

    if (*st == sb) {
        *st = sb->next_;
    }

    if (*st == sb) {
        *st = 0;
        ths->max_size_ = 0;
    } else {
        sb->next_->prev_ = sb->prev_;
        sb->prev_->next_ = sb->next_;
    }
}

// 0x806B1344, size 0x204
static SubBlock *Block_subBlock(Block *ths, size_t size, size_t *size_received) {
    SubBlock *st;
    SubBlock *sb;
    size_t sb_size;
    size_t max_found;

    st = Block_start(ths);

    if (st == 0) {
        ths->max_size_ = 0;
        return 0;
    }

    sb = st;
    sb_size = SubBlock_size(sb);
    max_found = sb_size;

    while (sb_size < size) {
        sb = sb->next_;
        sb_size = SubBlock_size(sb);

        if (max_found < sb_size) {
            max_found = sb_size;
        }

        if (sb == st) {
            ths->max_size_ = max_found;

            if (size_received != 0) {
                *size_received = max_found - 8;
            }

            return 0;
        }
    }

    if (sb_size - size >= 80) {
        SubBlock_split(sb, size);
    }

    Block_start(ths) = sb->next_;
    Block_unlink(ths, sb);

    if (size_received != 0) {
        *size_received = SubBlock_size(sb) - 8;
    }

    return sb;
}

// 0x806B1548, size 0x150
static void Block_link(Block *ths, SubBlock *sb) {
    SubBlock **st;

    SubBlock_set_free(sb);

    st = &Block_start(ths);

    if (*st != 0) {
        sb->prev_ = (*st)->prev_;
        sb->prev_->next_ = sb;
        sb->next_ = *st;
        (*st)->prev_ = sb;
        *st = sb;
        *st = SubBlock_merge_prev(*st, st);
        SubBlock_merge_next(*st, st);
    } else {
        *st = sb;
        sb->prev_ = sb;
        sb->next_ = sb;
    }

    if (ths->max_size_ < SubBlock_size(*st)) {
        ths->max_size_ = SubBlock_size(*st);
    }
}

// 0x806B1698, size 0xA8
static void SubBlock_merge_next(SubBlock *ths, SubBlock **start) {
    SubBlock *next_sub_block;
    size_t this_cur_size;

    next_sub_block = (SubBlock *)((char *)ths + SubBlock_size(ths));

    if (SubBlock_is_free(next_sub_block)) {
        this_cur_size = SubBlock_size(ths) + SubBlock_size(next_sub_block);

        SubBlock_set_size(ths, this_cur_size);

        if (SubBlock_is_free(ths)) {
            *(size_t *)((char *)ths + this_cur_size) &= ~0x4;
        } else {
            *(size_t *)((char *)ths + this_cur_size) |= 0x4;
        }

        if (*start == next_sub_block) {
            *start = (*start)->next_;
        }

        if (*start == next_sub_block) {
            *start = 0;
        }

        next_sub_block->next_->prev_ = next_sub_block->prev_;
        next_sub_block->prev_->next_ = next_sub_block->next_;
    }
}

static inline void Block_construct(Block *ths, size_t size) {
    SubBlock *sb;

    ths->size_ = size | 3;
    *(size_t *)((char *)ths + size - 2 * sizeof(size_t)) = ths->size_;

    sb = (SubBlock *)((char *)ths + 16);
    SubBlock_construct(sb, size - 24, ths, 0, 0);

    ths->max_size_ = size - 24;
    Block_start(ths) = 0;
    Block_link(ths, sb);
}
static inline Block *link_new_block(__mem_pool_obj *pool_obj, size_t size) {
    Block *bp;

    size = (size + 24 + 7) & ~7;

    if (size < 0x10000) {
        size = 0x10000;
    }

    bp = (Block *)__sys_alloc(size);

    if (bp == 0) {
        return 0;
    }

    Block_construct(bp, size);

    if (pool_obj->start_ != 0) {
        bp->prev_ = pool_obj->start_->prev_;
        bp->prev_->next_ = bp;
        bp->next_ = pool_obj->start_;
        pool_obj->start_->prev_ = bp;
        pool_obj->start_ = bp;
    } else {
        pool_obj->start_ = bp;
        bp->prev_ = bp;
        bp->next_ = bp;
    }

    return bp;
}

// 0x806B1740, size 0x240
static void *allocate_from_var_pools(__mem_pool_obj *pool_obj, size_t size, size_t *size_received) {
    Block *bp;
    SubBlock *ptr;

    if (size_received != 0) {
        *size_received = 0;
    }

    size = (size + 8 + 7) & ~7;

    if (size < 80) {
        size = 80;
    }

    bp = pool_obj->start_ != 0 ? pool_obj->start_ : link_new_block(pool_obj, size);

    if (bp == 0) {
        return 0;
    }

    do {
        if (size <= bp->max_size_) {
            ptr = Block_subBlock(bp, size, size_received);

            if (ptr != 0) {
                pool_obj->start_ = bp;
                break;
            }
        }

        bp = bp->next_;

        if (bp == pool_obj->start_) {
            bp = link_new_block(pool_obj, size);

            if (bp == 0) {
                return 0;
            }

            ptr = Block_subBlock(bp, size, size_received);
            break;
        }
    } while (1);

    return (char *)ptr + 8;
}

// 0x806B1980, size 0xDC
static void *soft_allocate_from_var_pools(__mem_pool_obj *pool_obj, size_t size, size_t *max_free_size) {
    Block *bp;
    SubBlock *ptr;

    size = (size + 8 + 7) & ~7;

    if (size < 80) {
        size = 80;
    }

    *max_free_size = 0;

    bp = pool_obj->start_;

    if (bp == 0) {
        return 0;
    }

    do {
        if (size <= bp->max_size_) {
            ptr = Block_subBlock(bp, size, 0);

            if (ptr != 0) {
                pool_obj->start_ = bp;
                break;
            }
        }

        if (bp->max_size_ > 8) {
            if (*max_free_size < bp->max_size_ - 8) {
                *max_free_size = bp->max_size_ - 8;
            }
        }

        bp = bp->next_;

        if (bp == pool_obj->start_) {
            return 0;
        }
    } while (1);

    return (char *)ptr + 8;
}

// 0x806B1A5C, size 0x124
static void FixBlock_construct(FixBlock *ths, FixBlock *prev, FixBlock *next, size_t index, FixSubBlock *chunk, size_t chunk_size) {
    size_t client_size = fix_pool_sizes[index];
    size_t fixSubBlock_size;
    size_t i;
    char *p;
    size_t n;

    ths->prev_ = prev;
    ths->next_ = next;
    prev->next_ = ths;
    next->prev_ = ths;
    ths->client_size_ = client_size;

    fixSubBlock_size = client_size + 4;
    n = chunk_size / fixSubBlock_size;
    p = (char *)chunk;

    for (i = 0; i < n - 1; ++i) {
        char *np = p + fixSubBlock_size;

        ((FixSubBlock *)p)->block_ = ths;
        ((FixSubBlock *)p)->next_ = (FixSubBlock *)np;
        p = np;
    }

    ((FixSubBlock *)p)->block_ = ths;
    ((FixSubBlock *)p)->next_ = 0;
    ths->start_ = chunk;
    ths->n_allocated_ = 0;
}

// 0x806B1B80, size 0x208
static void *allocate_from_fixed_pools(__mem_pool_obj *pool_obj, size_t size, size_t *size_received) {
    size_t i = 0;
    FixStart *fs;
    FixSubBlock *p;

    while (size > fix_pool_sizes[i]) {
        ++i;
    }

    fs = &pool_obj->fix_start[i];

    if (fs->head_ == 0 || fs->head_->start_ == 0) {
        char *b;
        size_t size_has;
        size_t nblocks = (4096 - 20) / (fix_pool_sizes[i] + 4);
        size_t nsave;
        size_t chunk_size;

        if (nblocks > 256) {
            nblocks = 256;
        }

        nsave = nblocks;

        while (nblocks >= 10) {
            b = (char *)soft_allocate_from_var_pools(pool_obj, nblocks * (fix_pool_sizes[i] + 4) + 20, &size_has);

            if (b) {
                break;
            }

            if (size_has > 20) {
                nblocks = (size_has - 20) / (fix_pool_sizes[i] + 4);
            } else {
                nblocks = 0;
            }
        }

        if (b == 0) {
            size_t size_avail;

            while (1) {
                b = (char *)allocate_from_var_pools(pool_obj, nsave * (fix_pool_sizes[i] + 4) + 20, &size_avail);

                if (b) {
                    break;
                }

                nsave = size_avail / (fix_pool_sizes[i] + 4 + 20);

                if (nsave < 10) {
                    if (size_received != 0) {
                        *size_received = 0;
                    }
                    return 0;
                }
            }
        }

        chunk_size = __msize_inline(b);

        if (fs->head_ == 0) {
            fs->head_ = (FixBlock *)b;
            fs->tail_ = (FixBlock *)b;
        }

        FixBlock_construct((FixBlock *)b, fs->tail_, fs->head_, i, (FixSubBlock *)(b + 20), chunk_size - 20);
        fs->head_ = (FixBlock *)b;
    }

    p = fs->head_->start_;
    fs->head_->start_ = p->next_;
    ++fs->head_->n_allocated_;

    if (fs->head_->start_ == 0) {
        fs->head_ = fs->head_->next_;
        fs->tail_ = fs->tail_->next_;
    }

    if (size_received != 0) {
        *size_received = fix_pool_sizes[i];
    }

    return (char *)p + 4;
}

static inline int Block_empty(Block *ths) {
    SubBlock *sb = (SubBlock *)((char *)ths + 16);

    return SubBlock_is_free(sb) && SubBlock_size(sb) == Block_size(ths) - 24;
}
static inline Block *unlink_block(__mem_pool_obj *pool_obj, Block *bp) {
    Block *result = bp->next_;

    if (result == bp) {
        result = 0;
    }

    if (pool_obj->start_ == bp) {
        pool_obj->start_ = result;
    }

    if (result != 0) {
        result->prev_ = bp->prev_;
        result->prev_->next_ = result;
    }

    bp->next_ = 0;
    bp->prev_ = 0;

    return result;
}
static inline void deallocate_from_var_pools(__mem_pool_obj *pool_obj, void *ptr) {
    SubBlock *sb = SubBlock_from_pointer(ptr);
    Block *bp = SubBlock_block(sb);

    Block_link(bp, sb);

    if (Block_empty(bp)) {
        unlink_block(pool_obj, bp);
        __sys_free(bp);
    }
}

// 0x806B1D88, size 0x1EC
static void deallocate_from_fixed_pools(__mem_pool_obj *pool_obj, void *ptr, size_t size) {
    size_t i = 0;
    FixStart *fs;
    FixSubBlock *p;
    FixBlock *b;

    while (size > fix_pool_sizes[i]) {
        ++i;
    }

    fs = &pool_obj->fix_start[i];
    p = FixSubBlock_from_pointer(ptr);
    b = p->block_;

    if (b->start_ == 0 && fs->head_ != b) {
        if (fs->tail_ == b) {
            fs->head_ = fs->head_->prev_;
            fs->tail_ = fs->tail_->prev_;
        } else {
            b->prev_->next_ = b->next_;
            b->next_->prev_ = b->prev_;

            b->next_ = fs->head_;
            b->prev_ = b->next_->prev_;
            b->prev_->next_ = b;
            b->next_->prev_ = b;
            fs->head_ = b;
        }
    }

    p->next_ = b->start_;
    b->start_ = p;

    if (--b->n_allocated_ == 0) {
        if (fs->head_ == b) {
            fs->head_ = b->next_;
        }
        if (fs->tail_ == b) {
            fs->tail_ = b->prev_;
        }

        b->prev_->next_ = b->next_;
        b->next_->prev_ = b->prev_;

        if (fs->head_ == b) {
            fs->head_ = 0;
        }
        if (fs->tail_ == b) {
            fs->tail_ = 0;
        }

        deallocate_from_var_pools(pool_obj, b);
    }
}

// 0x806B1F74, size 0x260
int __pool_allocate_resize(__mem_pool *pool, void *ptr, size_t size, size_t *size_received) {
    size_t old_size = __msize_inline(ptr);

    if (size == old_size) {
        if (size_received != 0) {
            *size_received = old_size;
        }
        return 1;
    }

    if (classify(ptr)) {
        size_t new_size;
        size_t sb_size;
        SubBlock *sb;
        SubBlock *next;

        if (size > 0xFFFFFF7F) {
            size = 0xFFFFFF7F;
        }

        new_size = (size + 8 + 7) & ~7;

        if (new_size < 80) {
            new_size = 80;
        }

        sb = SubBlock_from_pointer(ptr);
        sb_size = old_size + 8;
        next = (SubBlock *)((char *)sb + sb_size);

        if (SubBlock_is_free(next) && new_size <= sb_size + SubBlock_size(next)) {
            Block *bp = SubBlock_block(sb);

            SubBlock_merge_next(sb, &Block_start(bp));
            sb_size = SubBlock_size(sb);
        }

        if (sb_size >= new_size + 80) {
            SubBlock *np = SubBlock_split(sb, new_size);

            Block_link(SubBlock_block(sb), np);
            sb_size = SubBlock_size(sb);
        }

        if (size_received != 0) {
            *size_received = sb_size - 8;
        }

        if (size > old_size) {
            if (size_received != 0 && size > sb_size - 8 && SubBlock_is_free(next)) {
                *size_received += SubBlock_size(next);
            }
            return size <= sb_size - 8;
        }

        return old_size > sb_size - 8;
    }

    if (size_received != 0) {
        *size_received = old_size;
    }

    return 0;
}

static inline void __init_pool_obj(__mem_pool *pool_obj) {
    memset(pool_obj, 0, sizeof(__mem_pool_obj));
}
static inline __mem_pool *get_malloc_pool(void) {
    static __mem_pool protopool;
    static unsigned char init = 0;

    if (!init) {
        __init_pool_obj(&protopool);
        init = 1;
    }

    return &protopool;
}
static inline void *__pool_alloc(__mem_pool *pool, size_t size) {
    __mem_pool_obj *pool_obj;

    if (size > 0xFFFFFFCF) {
        return 0;
    }

    pool_obj = (__mem_pool_obj *)pool;

    if (size <= 68) {
        return allocate_from_fixed_pools(pool_obj, size, 0);
    }

    return allocate_from_var_pools(pool_obj, size, 0);
}
static inline void __pool_free(__mem_pool *pool, void *ptr) {
    __mem_pool_obj *pool_obj;
    size_t size;

    if (ptr == 0) {
        return;
    }

    pool_obj = (__mem_pool_obj *)pool;
    size = __msize_inline(ptr);

    if (size <= 68) {
        deallocate_from_fixed_pools(pool_obj, ptr, size);
    } else {
    SubBlock *sb = SubBlock_from_pointer(ptr);
    Block *bp = SubBlock_block(sb);

    Block_link(bp, sb);

    if (Block_empty(bp)) {
        unlink_block(pool_obj, bp);
        __sys_free(bp);
    }
    }
}

// 0x806B21D4, size 0xA0
void *malloc(size_t size) {
    if (size > 0) {
        return __pool_alloc(get_malloc_pool(), size);
    }

    return 0;
}

// 0x806B2274, size 0x130
void free(void *ptr) {
    __pool_free(get_malloc_pool(), ptr);
}

// 0x806B23A4, size 0x318
void *realloc(void *ptr, size_t size) {
    __mem_pool *const pool = get_malloc_pool();

    if (ptr == 0) {
        return __pool_alloc(pool, size);
    }

    if (size == 0) {
        __pool_free(pool, ptr);
        return 0;
    }

    size_t old_size = __msize_inline(ptr);

    if (__pool_allocate_resize(pool, ptr, size, 0) || size <= old_size) {
        return ptr;
    }

    void *result = size > 0xFFFFFFCF ? 0
                 : size <= 68 ? allocate_from_fixed_pools((__mem_pool_obj *)pool, size, 0)
                 : allocate_from_var_pools((__mem_pool_obj *)pool, size, 0);

    if (result != 0) {
        memcpy(result, ptr, old_size);
        __pool_free(pool, ptr);
    }

    return result;
}
