#ifdef NON_MATCHING
// 0x8024E5EC, size 0x104, line 287. Compiles, but does not match the original code.
void Util::DLList<Domains::AllocEntry>::InsertSorted(Domains::AllocEntry *node, int (*funComp)(Domains::AllocEntry *, Domains::AllocEntry *)) {
    Domains::AllocEntry *prevNode;
    Util::DLList<Domains::AllocEntry> *v2;
    Domains::AllocEntry *t2;
    Domains::AllocEntry *testNode;
    Domains::AllocEntry *t3;
    Domains::AllocEntry *t1;
    Util::DLList<Domains::AllocEntry> *v1;
    if (!this->head->next) {
        node->next = this->head;
        node->prev = (Domains::AllocEntry *)this;
        this->head->prev = node;
        this->head = node;
    } else {
        t1 = this->tailPrev;
        if (funComp(node, t1) > 0) {
            if (!this->tailPrev) {
                v1 = this;
            } else {
                v1 = (Util::DLList<Domains::AllocEntry> *)this->tailPrev;
            }
            node->next = v1->head;
            node->prev = (Domains::AllocEntry *)v1;
            v1->head->prev = node;
            v1->head = node;
        } else {
            t2 = this->head;
            testNode = t2;
            prevNode = 0;
            while (testNode->next) {
                if (funComp(node, testNode) < 0) {
                    if (!prevNode) {
                        v2 = this;
                    } else {
                        v2 = (Util::DLList<Domains::AllocEntry> *)prevNode;
                    }
                    node->next = v2->head;
                    node->prev = (Domains::AllocEntry *)v2;
                    v2->head->prev = node;
                    v2->head = node;
                    prevNode = (Domains::AllocEntry *)v2;
                    break;
                } else {
                    t3 = testNode->next;
                }
                prevNode = testNode;
                testNode = t3;
            }
        }
    }
}
#endif
