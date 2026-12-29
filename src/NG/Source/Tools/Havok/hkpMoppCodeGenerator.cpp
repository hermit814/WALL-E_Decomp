#include "hk.h"

hkpMoppCodeGenerator::hkpMoppCodeGenerator(int size) {
    m_code = hkAllocate<unsigned char>(size, HK_MEMORY_CLASS_MOPP);
    m_codeSize = size;
    m_pos = 0;
}

hkpMoppCodeGenerator::~hkpMoppCodeGenerator() {
    if (m_code) hkDeallocate<unsigned char>(m_code);
}

void hkpMoppCodeGenerator::resize() {
    unsigned char *newCode = hkAllocate<unsigned char>(m_codeSize * 2, HK_MEMORY_CLASS_MOPP);
    hkString::memSet(newCode, 0xcd, m_codeSize);
    // the code grows from the end of the buffer to its start
    hkString::memCpy(newCode + m_codeSize, m_code, m_codeSize);
    m_codeSize *= 2;
    hkDeallocate<unsigned char>(m_code);
    m_code = newCode;
}

hkpMoppCode *hkpMoppCodeGenerator::compileCode() {
    int length = m_pos;
    hkpMoppCode *compiledCode = new hkpMoppCode;
    compiledCode->m_data.reserveExactly(length);
    compiledCode->m_data.setSize(length);
    hkString::memCpy(compiledCode->m_data.begin(), m_code + (m_codeSize - m_pos), length);

    hkDeallocate<unsigned char>(m_code);
    m_code = 0;
    m_pos = 0;
    m_codeSize = length;
    return compiledCode;
}
