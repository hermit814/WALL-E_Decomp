#ifdef UNIT_RTWAD00
// 0x80015D30, size 0x10, line 147
unsigned long long Sext::uid::Get() const {
    return this->internalUid;
}

#endif

#ifdef UNIT_NGWAD00
// 0x80241D40, size 0x8, line 61
unsigned long long *Pointer32<unsigned long long *>::Get() const {
    return (unsigned long long *)this->_p;
}

#endif
