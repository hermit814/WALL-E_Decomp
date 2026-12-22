#ifdef NON_MATCHING
// 0x80175ED0, size 0x34, line 7. Compiles, but does not match the original code.
bool zPlayerContainer::ContainsEnt(xEnt *a0) const {
    int t2 = this->numPlayers;
    if (t2 > 0) {
        zPlayerContainer *v1 = (zPlayerContainer *)this;
        for (int i3 = 0; i3 < t2; i3++) {
            if (v1->playerArray[0] == a0) {
                return true;
            }
            v1 = (zPlayerContainer *)&v1->playerArray[1];
        }
        return false;
    } else {
        return false;
    }
}
#endif
