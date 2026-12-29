// zPlayerContainer.cpp: written by hand, 1 of 1 functions match the original (REV0).

// 0x80175ED0, size 0x34, line 7
bool zPlayerContainer::ContainsEnt(xEnt *ent) const
{
    int i;
    for (i = 0; i < this->numPlayers; i++) {
        if (this->playerArray[i] == ent) {
            return true;
        }
    }
    return false;
}
