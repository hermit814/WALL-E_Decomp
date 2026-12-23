// __init_cpp_exceptions.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void __unregister_fragment(int);
extern "C" int fragmentID;

// 0x806B0610, size 0x3C, TODO: __init_cpp_exceptions
// 0x806B064C, size 0x34
extern "C" void __fini_cpp_exceptions(void) {
    if (fragmentID != -2) {
        __unregister_fragment(fragmentID);
        fragmentID = -2;
    }
}
