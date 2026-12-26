#ifndef _FMOD_METADATA_H
#define _FMOD_METADATA_H

#include "fmod_linkedlist.h"
#include "fmod_os.h"

namespace FMOD {

class TagNode : public LinkedListNode {
public:
    FMOD_TAGTYPE mType;          // 0xc
    FMOD_TAGDATATYPE mDataType;  // 0x10
    char *mName;                 // 0x14
    void *mData;                 // 0x18
    int unk1c;                   // 0x1c
    unsigned int mDataLen;       // 0x20
    bool mUpdated;               // 0x24
    bool mUnique;                // 0x25
    int unk28;                   // 0x28

    TagNode() {
        mType = FMOD_TAGTYPE_UNKNOWN;
        mDataType = FMOD_TAGDATATYPE_BINARY;
        mName = 0;
        unk1c = 0;
        mData = 0;
        mDataLen = 0;
        mUpdated = true;
        mUnique = false;
        unk28 = 0;
    }

    FMOD_RESULT init(FMOD_TAGTYPE type, const char *name, void *data, unsigned int datalen, FMOD_TAGDATATYPE datatype);
    FMOD_RESULT release();
    FMOD_RESULT update(void *data, unsigned int datalen);
};

class Metadata {
public:
    TagNode mTagHead;  // 0x0

    FMOD_RESULT release();
    FMOD_RESULT getNumTags(int *numtags, int *numtagsupdated);
    FMOD_RESULT getTag(const char *name, int index, FMOD_TAG *tag);
    FMOD_RESULT add(Metadata *metadata);
    FMOD_RESULT addTag(TagNode *tag);
    FMOD_RESULT addTag(FMOD_TAGTYPE type, const char *name, void *data, unsigned int datalen, FMOD_TAGDATATYPE datatype, bool unique);
};

}  // namespace FMOD

#endif
