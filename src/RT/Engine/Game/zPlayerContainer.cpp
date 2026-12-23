// 0x80175ED0, size 0x34, line 7
bool zPlayerContainer::ContainsEnt(xEnt *a0) const {
    int i;
    for (i = 0; i < this->numPlayers; i++) {
        if (this->playerArray[i] == a0) {
            return true;
        }
    }
    return false;
}
