// 0x8000BE40, size 0x68, line 54
void pool_list_base::reset(int a0) {
    int t1 = *(int *)((char *)this + 0x1c);
    *(int *)this = 0;
    *(node_base **)((char *)this + 0xc) = &this->tail;
    *(int *)((char *)this + 0x8) = 0;
    *(node_base **)((char *)this + 0x10) = &this->head;
    *(int *)((char *)this + 0x14) = 0;
    if (!t1) {
        return;
    }
    int t2 = *(int *)((char *)this + 0x4);
    *(int *)((char *)this + 0x18) = t1;
    int t3 = t1 + a0;
    int t4 = t1 + (t2 - 1) * a0;
    int v1 = t3;
    unsigned int v2 = t1;
    while (v2 != t4) {
        *(int *)((char *)v2 + 0x4) = v1;
        v1 += a0;
        v2 += a0;
    }
    *(int *)((char *)v2 + 0x4) = 0;
}
