// 0x80126380, size 0x70, line 42
// TODO: void zNPCNinjaManager::ModulePrepUse()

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

// 0x80126780, size 0x24, line 210
// TODO: int zNPCNinjaManager::_SortCompare(const void *, const void *)
