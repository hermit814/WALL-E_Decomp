double ldexp(double x, int n);

double nan(const char *arg) {
}

double scalbn(double x, int n) {
    return ldexp(x, n);
}
