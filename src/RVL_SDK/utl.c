void GKI_freebuf(void *buf);

void utl_freebuf(void **p) {
    if (*p) {
        GKI_freebuf(*p);
        *p = 0;
    }
}
