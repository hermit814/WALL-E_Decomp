#include "hk.h"

hkResult hkClassEnum::decomposeFlags(int flags, hkArray<const char *> &bitsOut, int &bitsLeft) const {
    bitsOut.clear();
    for (int i = getNumItems() - 1; i >= 0 && flags != 0; --i) {
        int value = getItem(i).getValue();
        if ((flags & value) == value) {
            bitsOut.pushBack(getItem(i).getName());
            flags &= ~value;
        }
    }
    bitsLeft = flags;
    return flags == 0 ? HK_SUCCESS : HK_FAILURE;
}

hkResult hkClassEnum::getNameOfValue(int val, const char **name) const {
    for (int i = 0; i < m_numItems; ++i) {
        if (m_items[i].getValue() == val) {
            *name = m_items[i].getName();
            return HK_SUCCESS;
        }
    }
    return HK_FAILURE;
}

hkResult hkClassEnum::getValueOfName(const char *name, int *val) const {
    for (int i = 0; i < m_numItems; ++i) {
        if (hkString::strCasecmp(name, m_items[i].getName()) == 0) {
            *val = m_items[i].getValue();
            return HK_SUCCESS;
        }
    }
    return HK_FAILURE;
}
