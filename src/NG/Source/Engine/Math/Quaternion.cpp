// 0x8028BD38, size 0x38, line 238
void Debug::QuaternionFormatter::Format(char *a0, int a1, void *a2, char *a3, int a4) {
    if (!a2) {
        return;
    }
    snprintf(a0, a1, "%f : %f : %f : %f", ((Math::Quaternion *)a2)->v.data.x, ((Math::Quaternion *)a2)->v.data.y, ((Math::Quaternion *)a2)->v.data.z, ((Math::Quaternion *)a2)->v.data.w);
}
