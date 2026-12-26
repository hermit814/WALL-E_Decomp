#ifndef _FMOD_LINKEDLIST_H
#define _FMOD_LINKEDLIST_H

namespace FMOD {

class LinkedListNode {
public:
    LinkedListNode *mNodeNext;  // 0x0
    LinkedListNode *mNodePrev;  // 0x4
    void *mNodeData;            // 0x8

    LinkedListNode() { initNode(); }

    void initNode() {
        mNodeNext = this;
        mNodePrev = this;
        mNodeData = 0;
    }

    void *getNodeData() { return mNodeData; }
    void setNodeData(void *data) { mNodeData = data; }
    LinkedListNode *getNodeNext() { return mNodeNext; }
    LinkedListNode *getNodePrev() { return mNodePrev; }

    int count() {
        int num = 0;
        LinkedListNode *current = mNodeNext;

        while (current != this) {
            current = current->mNodeNext;
            num++;
        }

        return num;
    }

    bool isEmpty() {
        if (mNodeNext == this && mNodePrev == this) {
            return true;
        }

        return false;
    }

    bool contains(LinkedListNode *node) {
        LinkedListNode *current = mNodeNext;

        do {
            if (current == node) {
                return true;
            }

            current = current->mNodeNext;
        } while (current != this);

        return false;
    }

    LinkedListNode *getNodeByIndex(int index) {
        LinkedListNode *current = mNodeNext;
        int count;

        if (current == this) {
            return 0;
        }

        for (count = 0; count < index; count++) {
            current = current->mNodeNext;
            if (current == this) {
                return 0;
            }
        }

        return current;
    }

    int getNodeIndex(LinkedListNode *node) {
        LinkedListNode *current = mNodeNext;
        int count = 0;

        while (current != this) {
            if (current == node) {
                return count;
            }

            current = current->mNodeNext;
            count++;
        }

        return -1;
    }

    void addAfter(LinkedListNode *node) {
        mNodeNext = node->mNodeNext;
        mNodePrev = node;
        mNodeNext->mNodePrev = this;
        mNodePrev->mNodeNext = this;
    }

    void addBefore(LinkedListNode *node) {
        mNodePrev = node->mNodePrev;
        mNodeNext = node;
        node->mNodePrev = this;
        mNodePrev->mNodeNext = this;
    }

    void removeNode() {
        mNodePrev->mNodeNext = mNodeNext;
        mNodeNext->mNodePrev = mNodePrev;
        mNodePrev = this;
        mNodeNext = this;
        mNodeData = 0;
    }
};

class SortedLinkedListNode : public LinkedListNode {
public:
    unsigned int mPriority;  // 0xc

    SortedLinkedListNode() { initNode(); }

    void initNode() {
        mPriority = (unsigned int)-1;
        mNodeNext = this;
        mNodePrev = this;
        mNodeData = 0;
    }

    void addAt(SortedLinkedListNode *head, SortedLinkedListNode *tail, unsigned int priority) {
        SortedLinkedListNode *current = (SortedLinkedListNode *)head->getNodeNext();

        do {
            if (priority < current->mPriority) {
                mPriority = priority;
                addBefore(current);
                break;
            }

            current = (SortedLinkedListNode *)current->getNodeNext();
        } while (current->getNodePrev() != tail);
    }

    void removeNode() {
        mNodePrev->mNodeNext = mNodeNext;
        mNodeNext->mNodePrev = mNodePrev;
        mNodePrev = this;
        mNodeNext = this;
        mPriority = (unsigned int)-1;
        mNodeData = 0;
    }
};

}  // namespace FMOD

#endif
