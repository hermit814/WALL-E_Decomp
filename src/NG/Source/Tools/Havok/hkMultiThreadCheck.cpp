struct hkMultiThreadCheck {
    unsigned int m_threadId;
    void disableChecks();
};

void hkMultiThreadCheck::disableChecks() {
    m_threadId = 0xffffffd1;
}
