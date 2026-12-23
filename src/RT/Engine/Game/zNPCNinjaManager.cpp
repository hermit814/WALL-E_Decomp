#ifdef NON_MATCHING
// 0x80126380, size 0x70, line 42. Compiles, but does not match the original code.
void zNPCNinjaManager::ModulePrepUse() {
    this->flg_updateWhenPaused = 0;
    this->flg_updateInCinematic = 0;
    this->waitingQueue._size = 0;
    this->waitingQueue.head.next = (node_type *)&this->waitingQueue.tail;
    this->waitingQueue.head.prev = 0;
    this->waitingQueue.tail.prev = (node_type *)&this->waitingQueue.head;
    this->waitingQueue.tail.next = 0;
    this->waitingQueue.stack = this->waitingQueue.buffer;
    node_type *v1;
    for (v1 = this->waitingQueue.buffer; v1 != &this->waitingQueue.buffer[31]; v1 = (node_type *)((char *)v1 + 0x10)) {
        v1->next = (node_type *)((char *)v1 + 0x10);
    }
    this->waitingQueue.buffer[31].next = 0;
    this->curAttacker = 0;
    this->remainingAttackTime = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x801263F0, size 0x98, line 53. Compiles, but does not match the original code.
void zNPCNinjaManager::Timestep(float a0) {
    if (this->curAttacker) {
        float t1 = this->remainingAttackTime;
        this->remainingAttackTime -= a0;
        if (this->remainingAttackTime < 0.0f) {
            this->curAttacker = 0;
        }
    }
    if (!(int)this->waitingQueue._size) {
        return;
    }
    node_type *v1 = this->waitingQueue.head.next;
    while (v1 != (node_type *)&this->waitingQueue.tail) {
        if (!v1->value.stateID) {
            node_type *t2 = v1->next;
            node_type *t3 = v1->prev;
            t2->prev = t3;
            t3->next = t2;
            v1->next = this->waitingQueue.stack;
            this->waitingQueue.stack = v1;
            v1 = t2;
            this->waitingQueue._size--;
        } else {
            v1 = v1->next;
        }
    }
    this->_SortWaitingQueue();
}
#endif

// 0x80126490, size 0x2F0, line 166
// TODO: void zNPCNinjaManager::_SortWaitingQueue()
//   locals: NinjaSortData sortArray[32]; int slotsFilled; zNPCPerception *perception; int i

// 0x80126780, size 0x24, line 210
int zNPCNinjaManager::_SortCompare(const void *a0, const void *a1) {
    return (int)(*(float *)((char *)a0 + 0x4) - *(float *)((char *)a1 + 0x4));
}
