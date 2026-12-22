#ifdef UNIT_RTWAD00
// 0x800073A0, size 0x10, line 67
void *hkpCollidable::getOwner() const {
    return (void *)((char *)this + this->m_ownerOffset);
}

#endif

#ifdef UNIT_RTWAD02
// 0x80135190, size 0x164, line 41
// TODO: void * hkpCollidable::operator new(unsigned long)

#endif
