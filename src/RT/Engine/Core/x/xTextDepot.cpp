// 0x800660E0, size 0x20, line 31
char *xTextDepot::GetString(int a0) {
    if (this->strings[a0]) {
        return this->strings[a0];
    }
    return "";
}

#ifdef NON_MATCHING
// 0x80066100, size 0x1AC, line 41. Compiles, but does not match the original code.
void xTextDepot::SetString(int index, const char *string) {
int d__ __attribute__((aligned(16))); (void)d__;
    int t2 = strlen(string) + 1;
    char *t3 = this->strings[index];
    if (t3) {
        int t5 = strlen(t3) + 1;
        memmove(this->strings[index], &this->strings[index][t5], this->characterCount - (t5 + (this->strings[index] - this->characterBuffer)));
        xTextDepot *v1 = this;
        int i = 0;
        for (int i6 = 0; i6 < 4; i6++) {
            if (v1->strings[0] > this->strings[index]) {
                v1->strings[0] = (char *)(v1->strings[0] - t5);
            }
            if (v1->strings[1] > this->strings[index]) {
                v1->strings[1] = (char *)(v1->strings[1] - t5);
            }
            if (v1->strings[2] > this->strings[index]) {
                v1->strings[2] = (char *)(v1->strings[2] - t5);
            }
            if (v1->strings[3] > this->strings[index]) {
                v1->strings[3] = (char *)(v1->strings[3] - t5);
            }
            if (v1->strings[4] > this->strings[index]) {
                v1->strings[4] = (char *)(v1->strings[4] - t5);
            }
            if (v1->strings[5] > this->strings[index]) {
                v1->strings[5] = (char *)(v1->strings[5] - t5);
            }
            if (v1->strings[6] > this->strings[index]) {
                v1->strings[6] = (char *)(v1->strings[6] - t5);
            }
            if (v1->strings[7] > this->strings[index]) {
                v1->strings[7] = (char *)(v1->strings[7] - t5);
            }
            v1 = (xTextDepot *)&v1->strings[8];
            i += 7;
        }
        int t7 = t2 - t5;
        this->strings[index] = (char *)(((char *)this + (this->characterCount - t5)) + 132);
        this->characterCount = this->characterCount + t7;
    } else {
        this->strings[index] = (char *)(((char *)this + this->characterCount) + 132);
        this->characterCount = this->characterCount + t2;
    }
    memcpy(this->strings[index], string, t2);
}
#endif
