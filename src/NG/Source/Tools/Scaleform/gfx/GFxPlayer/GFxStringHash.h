#ifndef INC_GFXSTRINGHASH_H
#define INC_GFXSTRINGHASH_H

#include "GTLTypes.h"
#include "GFxString.h"

template<class U> struct GFxStringHash : public std::ghash<GFxString, U, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, U, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > {
    typedef typename std::ghash<GFxString, U, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, U, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> >::iterator iterator;
    GFxStringHash() {}
    U *get_CaseInsensitive(const GFxString &key) {
        GFxString::NoCaseKey ikey(key);
        return this->get_alt(ikey);
    }
    bool get_CaseInsensitive(const GFxString &key, U *pvalue) const {
        GFxString::NoCaseKey ikey(key);
        return this->get_alt(ikey, pvalue);
    }
    iterator find_CaseInsensitive(const GFxString &key) {
        GFxString::NoCaseKey ikey(key);
        return this->find_alt(ikey);
    }
    void set_CaseInsensitive(const GFxString &key, const U &value) {
        iterator it = find_CaseInsensitive(key);
        if (it != this->end()) it->second = value;
        else this->add(key, value);
    }
};

#endif
