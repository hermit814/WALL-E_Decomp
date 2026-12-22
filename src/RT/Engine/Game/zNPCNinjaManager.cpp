#ifdef NON_MATCHING
// 0x80126380, size 0x70, line 42. Compiles, but does not match the original code.
void zNPCNinjaManager::ModulePrepUse() {
    *(int *)this = *(int *)this & 0xf3ffffff;
    *(int *)((char *)this + 0x18) = 0;
    *(empty_node_type **)((char *)this + 0x20) = &this->waitingQueue.tail;
    *(int *)((char *)this + 0x1c) = 0;
    *(empty_node_type **)((char *)this + 0x24) = &this->waitingQueue.head;
    *(int *)((char *)this + 0x28) = 0;
    *(int *)((char *)this + 0x2c) = (int)this->waitingQueue.buffer;
    node_type *v1 = this->waitingQueue.buffer;
    while (v1 != &this->waitingQueue.buffer[31]) {
        *(void **)((char *)v1 + 0x4) = ((char *)v1 + 0x10);
        v1 = (node_type *)((char *)v1 + 0x10);
    }
    *(int *)((char *)this + 0x224) = 0;
    *(int *)((char *)this + 0x230) = 0;
    *(float *)((char *)this + 0x234) = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x801263F0, size 0x98, line 53. Compiles, but does not match the original code.
void zNPCNinjaManager::Timestep(float a0) {
    if (this->curAttacker) {
        float t1 = this->remainingAttackTime - a0;
        this->remainingAttackTime = t1;
        if (t1 < 0.0f) {
            this->curAttacker = 0;
        }
    }
    if (!this->waitingQueue._size) {
        return;
    }
    node_type *t2 = this->waitingQueue.head.next;
    node_type *v1 = t2;
    while (v1 != &this->waitingQueue.tail) {
        node_type *v2;
        if (!v1->value.stateID) {
            node_type *t3 = v1->next;
            node_type *t4 = v1->prev;
            t3->prev = t4;
            t4->next = t3;
            v1->next = this->waitingQueue.stack;
            unsigned long t5 = this->waitingQueue._size;
            this->waitingQueue.stack = v1;
            this->waitingQueue._size = t5 - 1;
            v2 = t3;
        } else {
            node_type *t6 = v1->next;
            v2 = t6;
        }
        v1 = v2;
    }
    this->_SortWaitingQueue();
}
#endif

// 0x80126490, size 0x2F0, line 166
// TODO: void zNPCNinjaManager::_SortWaitingQueue()
//   locals: NinjaSortData sortArray[32]; int slotsFilled; zNPCPerception *perception; int i

#ifdef NON_MATCHING
// 0x80126780, size 0x24, line 210. Compiles, but does not match the original code.
int zNPCNinjaManager::_SortCompare(const void *a0, const void *a1) {
    return (int)(*(float *)((char *)this + 0x4) - *(float *)((char *)a0 + 0x4));
}
#endif
