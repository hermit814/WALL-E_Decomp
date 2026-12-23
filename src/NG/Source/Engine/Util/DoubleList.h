#ifdef NON_MATCHING
// 0x8024E5EC, size 0x104, line 287. Compiles, but does not match the original code.
void Util::DLList<Domains::AllocEntry>::InsertSorted(Domains::AllocEntry *node, int (*funComp)(Domains::AllocEntry *, Domains::AllocEntry *)) {
    if (!this->head->next) {
        node->next = this->head;
        node->prev = (Domains::AllocEntry *)this;
        this->head->prev = node;
        this->head = node;
        return;
    }
    if (funComp(node, this->tailPrev) > 0) {
        Domains::AllocEntry *v1 = this->tailPrev;
        if (!v1) {
            v1 = (Domains::AllocEntry *)this;
        }
        node->next = v1->next;
        node->prev = v1;
        v1->next->prev = node;
        v1->next = node;
        return;
    }
    Domains::AllocEntry *prevNode = 0;
    Domains::AllocEntry *testNode;
    testNode = this->head;
    for (; testNode->next; testNode = testNode->next) {
        if (funComp(node, testNode) < 0) {
            if (!prevNode) {
                prevNode = (Domains::AllocEntry *)this;
            }
            node->next = prevNode->next;
            node->prev = prevNode;
            prevNode->next->prev = node;
            prevNode->next = node;
            break;
        }
        prevNode = testNode;
    }
}
#endif
