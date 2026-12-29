// xParticleBatch.cpp: written by hand, 9 of 9 functions match the original (REV0).

namespace
{

enum { MAX_SYSTEMS = 256 };
#define MAX_BLOCKS 32
#define BLOCK_SIZE 2052
#define MAX_DRAWN 3000

internal_system systems[MAX_SYSTEMS];
system_bucket buckets[MAX_PGT][MAX_SYSTEMS];
block_info *head_free_block;
S32 free_block_count;
U8 *block_buffer;
block_info block_info_buffer[MAX_BLOCKS];
S32 systems_size;
S32 buckets_size[MAX_PGT];
S32 lastRenderNum;

block_info *alloc_block()
{
    xASSERT_L(105, head_free_block != 0);
    block_info *b = head_free_block;
    head_free_block = head_free_block->next;
    free_block_count--;
    return b;
}

void free_block(block_info *b)
{
    b->next = head_free_block;
    head_free_block = b;
    free_block_count++;
}

void create_system(internal_system &isys, const xParticleBatchSystem &sys)
{
    (xParticleBatchSystem &)isys = sys;
    isys.block_list = 0;
    isys.blocks_used = 0;
    isys.units_used = 0;
    isys.units_per_block = BLOCK_SIZE / isys.stride;
    isys.best_block = 0;

    if (!isys.entity)
    {
        Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(xUIDMgrFindUID(xStrHash("TestParticleRef")), true);
        if (goodie)
            isys.entity = (World::ImmediatePrototypeEntity *)goodie->entityHandle.entity;
    }
}

void add_to_bucket(internal_system &isys)
{
    xASSERT_L(163, (isys.pool_type >= 0) && (isys.pool_type < MAX_PGT));

    S32 &bsize = buckets_size[isys.pool_type];
    system_bucket *const begin_bucket = buckets[isys.pool_type];
    system_bucket *const end_bucket = begin_bucket + bsize;

    system_bucket key;

    system_bucket *bucket = binary_find(begin_bucket, end_bucket, key, compare_buckets());

    if (bucket == end_bucket)
    {
        xASSERT_L(182, bsize < MAX_SYSTEMS);
        *bucket = key;
        bucket->systems = 0;
        bsize++;
    }

    isys.next = bucket->systems;
    bucket->systems = &isys;

    if (bucket == end_bucket)
        quicksort(begin_bucket, bsize, sizeof(system_bucket), compare_buckets());
}

// the two blocks with the fewest units become one if they fit
// 0x80054120, size 0x130, line 282
void merge_blocks(internal_system &system)
{
    xASSERT_L(290, system.blocks_used >= 2);

    block_info *first = system.block_list, *second = first->next;
    block_info *s0, *s1, **ps0;

    if (first->used < second->used) {
        s0 = first; s1 = second; ps0 = &system.block_list;
    } else {
        s0 = second; s1 = first; ps0 = &first->next;
    }
    block_info *b = second->next, **pb = &second->next;
    for (; b; pb = &b->next, b = b->next)
    {
        if (b->used < s0->used) {
            s1 = s0; s0 = b; ps0 = pb;
        } else if (b->used < s1->used)
            s1 = b;
    }

    S32 total = s0->used + s1->used;
    if (total <= system.units_per_block)
    {
        U8 *tail = s1->mem + s1->used * system.stride;
        memcpy(tail, s0->mem, s0->used * system.stride);
        s1->used += s0->used;
        *ps0 = s0->next;
        free_block(s0);
        system.blocks_used--;
    }
}

void refresh_blocks(internal_system &system)
{
    system.best_block = 0;

    block_info *b = system.block_list;
    block_info **pb = &system.block_list;
    for (; b; b = *pb)
    {
        if (b->used <= 0)
        {
            *pb = b->next;
            free_block(b);
            system.blocks_used--;
        }
        else
        {
            pb = &b->next;
        }
    }
    if (system.blocks_used > 1)
        merge_blocks(system);
}

// 0x80054250, size 0xB18, line 347
void pre_render_buckets(system_bucket *first, system_bucket *last, F32 dt)
{
    // the particles are drawn once for every active viewport
    Math::Matrix43 *viewpMat[4];
    U16 viewpMask[4];
    int numViewp = 0;
    for (int i = 0; i < 4; i++)
    {
        if (zViewportGetIsActive(i))
        {
            viewpMat[numViewp] = (Math::Matrix43 *)&zViewportGet3DViewport(i)->GetCameraMatrix();
            viewpMask[numViewp] = zViewportGet3DViewport(i)->GetVisibleMask() & ~1;
            numViewp++;
        }
    }

    int parTotal = 0;
    for (system_bucket *bucket = first; bucket != last; bucket++)
    {
        internal_system *system = bucket->systems;
        for (; system; system = system->next)
        {
            if (system->units_used <= 0)
                continue;

            bool lost_any = false;
            block_info *block = system->block_list, *endBlock = NULL;
            int numPar = system->units_used;

            if (!system->update || !system->entity)
            {
                for (; block; block = block->next)
                    block->used = 0;
                system->units_used = 0;
                continue;
            }

            // too many particles: the blocks at the end of the list are lost
            if (parTotal + numPar > MAX_DRAWN)
            {
                numPar = 0;
                endBlock = block;
                for (; block; block = block->next)
                {
                    if (parTotal + numPar + block->used <= MAX_DRAWN)
                    {
                        numPar += block->used;
                        endBlock = block->next;
                    }
                    else
                    {
                        lost_any = true;
                        system->units_used -= block->used;
                        block->used = 0;
                    }
                }
            }

            if (numPar <= 0)
                continue;

            for (int curViewp = 0; curViewp < numViewp; curViewp++)
            {
                ParticleGeometry geom(numPar, system->entity);
                if (!geom.Valid())
                    continue;

                ParticleSorter sorter;
                if (system->sorted)
                {
                    sorter.Create(numPar);
                    geom.sorter = &sorter;
                }

                for (block = system->block_list; block != endBlock; block = block->next)
                {
                    if (block->used > 0)
                    {
                        int newused = system->update(block->mem, block->used, &geom, curViewp ? 0.0f : dt, system->context, viewpMat[curViewp]);

                        geom.ioffset += block->used * 6;
                        geom.voffset += block->used * 4;

                        if (curViewp == numViewp - 1)
                        {
                            if (newused < block->used)
                                lost_any = true;
                            system->units_used += newused - block->used;
                            block->used = newused;
                        }
                    }
                }

                Graphics::Scene *scene = World::GetPrimaryScene();
                CommitParticleGeometry(geom, scene, viewpMask[curViewp]);
            }

            if (lost_any)
                refresh_blocks(*system);

            parTotal += numPar;
        }
    }

    lastRenderNum = parTotal;
}

inline block_info *grab_best_block(internal_system &isys)
{
    if (isys.best_block)
    {
        xASSERT_L(255, isys.best_block->used < isys.units_per_block);
        return isys.best_block;
    }

    S32 most_used = -1;
    block_info *b = isys.block_list;
    for (; b; b = b->next)
    {
        if (b->used < isys.units_per_block && most_used < b->used)
        {
            isys.best_block = b;
            most_used = b->used;
        }
    }
    if (isys.best_block)
        return isys.best_block;

    if (!head_free_block)
        return 0;
    isys.best_block = alloc_block();
    isys.best_block->used = 0;
    isys.best_block->next = isys.block_list;
    isys.block_list = isys.best_block;

    isys.blocks_used++;
    return isys.best_block;
}

}

// 0x80055260, size 0x1EC, line 515
void xParticleBatchSceneEnter()
{
    block_buffer = new (eMemStaticType_0, eMemMgrTag_Particle, 0) U8[BLOCK_SIZE * MAX_BLOCKS];

    systems_size = 0;
    memset(buckets_size, 0, sizeof(buckets_size));
    xParticleBatchReset();
}

// 0x80055450, size 0x4, line 525
void xParticleBatchSceneExit()
{
}

// 0x80055460, size 0x8C, line 530
void xParticleBatchReset()
{
    internal_system *sys = systems, *end_sys = sys + systems_size;
    for (; sys != end_sys; sys++)
    {
        sys->block_list = 0;
        sys->blocks_used = 0;
        sys->units_used = 0;
        sys->best_block = 0;
    }

    head_free_block = block_info_buffer;
    free_block_count = MAX_BLOCKS;
    block_info *b = block_info_buffer, *endb = b + MAX_BLOCKS - 1;
    U8 *mem = block_buffer;
    for (; b != endb; b++, mem += BLOCK_SIZE)
    {
        b->mem = mem;
        b->next = b + 1;
    }
    endb->mem = mem;
    endb->next = 0;
}

// 0x800554F0, size 0x28, line 556
void xParticleBatchPreRender()
{
    F32 dt = xglobals->update_dt;
    pre_render_buckets(buckets[PGT_STANDARD], buckets[PGT_STANDARD] + buckets_size[PGT_STANDARD], dt);
}

// 0x80055520, size 0x244, line 574
int xParticleBatchAddSystem(const xParticleBatchSystem &system)
{
    xASSERT_L(525, systems_size < MAX_SYSTEMS);

    S32 system_id = systems_size;
    systems_size++;
    internal_system &isys = systems[system_id];

    create_system(isys, system);
    add_to_bucket(isys);

    return system_id;
}

// 0x80055770, size 0x148, line 631
F32 xParticleBatchRequest(int system_id, F32 amount, int max_blocks)
{
    F32 throttledAmount = amount;
    xASSERT_L(580, (system_id >= 0) && (system_id < systems_size));
    internal_system &s = systems[system_id];

    F32 newBlockUsage = (s.units_used + amount) / s.units_per_block;
    if (max_blocks != 0)
    {
        F32 systemFreePercent = 1.0f - newBlockUsage / max_blocks;
        if (systemFreePercent < 0.75f)
        {
            if (systemFreePercent < 0.0f)
                throttledAmount = s.units_per_block * max_blocks - (F32)s.units_used;
            else
                throttledAmount = amount * systemFreePercent / 0.75f;
            return throttledAmount;
        }
    }

    if (amount < 1.0f || newBlockUsage <= 0.75f)
        return throttledAmount;

    F32 free_percent = free_block_count / (F32)MAX_BLOCKS;
    if (free_block_count == 0 || free_percent >= 0.2f)
        return throttledAmount;

    F32 newAmount = amount * free_percent / 0.2f;
    if (newAmount < throttledAmount)
        throttledAmount = newAmount;
    return throttledAmount;
}

// 0x800558C0, size 0x140, line 677
int xParticleBatchEmit(int system_id, int amount, U8 **mem)
{
    xASSERT_L(625, (system_id >= 0) && (system_id < systems_size));

    if (amount == 0)
        return 0;

    internal_system &isys = systems[system_id];
    block_info *block = grab_best_block(isys);
    if (!block)
        return 0;

    S32 remain = isys.units_per_block - block->used;
    *mem = block->mem + block->used * isys.stride;
    if (amount >= remain)
    {
        amount = remain;
        isys.best_block = 0;
    }
    block->used += amount;
    isys.units_used += amount;

    return amount;
}
