#pragma legacy_struct_alignment on

#include "fmod_metadata.h"
#include "fmod_globals.h"

#define FMOD_FILE "fmod_metadata.cpp"

namespace FMOD {

FMOD_RESULT TagNode::init(FMOD_TAGTYPE type, const char *name, void *data, unsigned int datalen, FMOD_TAGDATATYPE datatype) {
    unsigned int len;

    mName = FMOD_strdup(name);
    if (!mName) {
        return FMOD_ERR_MEMORY;
    }

    len = datalen;
    if (datatype == FMOD_TAGDATATYPE_STRING) {
        len++;
    }

    mData = FMOD_Memory_Calloc(len, 48);
    if (!mData) {
        return FMOD_ERR_MEMORY;
    }

    memcpy(mData, data, datalen);
    mDataLen = datalen;
    mType = type;
    mDataType = datatype;
    mUpdated = true;
    mUnique = false;
    unk28 = 0;

    return FMOD_OK;
}

FMOD_RESULT TagNode::release() {
    if (mName) {
        FMOD_Memory_Free(mName, 86);
        mName = 0;
    }

    if (mData) {
        FMOD_Memory_Free(mData, 94);
        mData = 0;
    }

    FMOD_Memory_Free(this, 98);

    return FMOD_OK;
}

FMOD_RESULT TagNode::update(void *data, unsigned int datalen) {
    if (mDataLen == datalen && !memcmp(mData, data, datalen)) {
        mUpdated = true;
        return FMOD_OK;
    }

    if (mData) {
        FMOD_Memory_Free(mData, 136);
        mData = 0;
    }

    mData = FMOD_Memory_Alloc(datalen, 140);
    if (!mData) {
        return FMOD_ERR_MEMORY;
    }

    memcpy(mData, data, datalen);
    mDataLen = datalen;
    mUpdated = true;

    return FMOD_OK;
}

FMOD_RESULT Metadata::release() {
    TagNode *current = (TagNode *)mTagHead.getNodeNext();

    while (current != &mTagHead) {
        TagNode *next = (TagNode *)current->getNodeNext();

        current->removeNode();
        current->release();

        current = next;
    }

    FMOD_Memory_Free(this, 182);

    return FMOD_OK;
}

FMOD_RESULT Metadata::getNumTags(int *numtags, int *numtagsupdated) {
    TagNode *current;
    int count = 0;
    int updated = 0;

    for (current = (TagNode *)mTagHead.getNodeNext(); current != &mTagHead; current = (TagNode *)current->getNodeNext()) {
        count++;
        if (current->mUpdated) {
            updated++;
        }
    }

    if (numtags) {
        *numtags = count;
    }

    if (numtagsupdated) {
        *numtagsupdated = updated;
    }

    return FMOD_OK;
}

FMOD_RESULT Metadata::getTag(const char *name, int index, FMOD_TAG *tag) {
    int count;
    TagNode *current;

    if (index >= 0) {
        if (!name) {
            current = (TagNode *)mTagHead.getNodeByIndex(index);
            if (!current) {
                return FMOD_ERR_TAGNOTFOUND;
            }
        } else {
            current = (TagNode *)mTagHead.getNodeNext();
            count = 0;

            for (;;) {
                if (current == &mTagHead) {
                    return FMOD_ERR_TAGNOTFOUND;
                }

                if (!FMOD_strcmp(current->mName, name)) {
                    if (count == index) {
                        break;
                    }
                    count++;
                }

                current = (TagNode *)current->getNodeNext();
            }
        }
    } else {
        if (!name) {
            current = (TagNode *)mTagHead.getNodeNext();

            for (;;) {
                if (current == &mTagHead) {
                    return FMOD_ERR_TAGNOTFOUND;
                }

                if (current->mUpdated) {
                    break;
                }

                current = (TagNode *)current->getNodeNext();
            }
        } else {
            current = (TagNode *)mTagHead.getNodeNext();

            for (;;) {
                if (current == &mTagHead) {
                    return FMOD_ERR_TAGNOTFOUND;
                }

                if (current->mUpdated && !FMOD_strcmp(current->mName, name)) {
                    break;
                }

                current = (TagNode *)current->getNodeNext();
            }
        }
    }

    tag->type = current->mType;
    tag->datatype = current->mDataType;
    tag->name = current->mName;
    tag->data = current->mData;
    tag->datalen = current->mDataLen;
    tag->updated = current->mUpdated;

    if (current->mUpdated) {
        current->mUpdated = false;
    }

    return FMOD_OK;
}

FMOD_RESULT Metadata::add(Metadata *metadata) {
    TagNode *current = (TagNode *)metadata->mTagHead.getNodeNext();

    while (current != &metadata->mTagHead) {
        TagNode *next = (TagNode *)current->getNodeNext();

        current->removeNode();

        if (current->mUnique) {
            TagNode *tag = (TagNode *)mTagHead.getNodeNext();

            for (;;) {
                if (tag == &mTagHead) {
                    tag = 0;
                    break;
                }

                if (!FMOD_strcmp(tag->mName, current->mName)) {
                    break;
                }

                tag = (TagNode *)tag->getNodeNext();
            }

            if (tag) {
                tag->update(current->mData, current->mDataLen);
                current->release();
            } else {
                addTag(current);
            }
        } else {
            addTag(current);
        }

        current = next;
    }

    return FMOD_OK;
}

FMOD_RESULT Metadata::addTag(TagNode *tag) {
    tag->addBefore(&mTagHead);

    return FMOD_OK;
}

FMOD_RESULT Metadata::addTag(FMOD_TAGTYPE type, const char *name, void *data, unsigned int datalen, FMOD_TAGDATATYPE datatype, bool unique) {
    FMOD_RESULT result;
    TagNode *current = 0;

    if (unique) {
        current = (TagNode *)mTagHead.getNodeNext();

        for (;;) {
            if (current == &mTagHead) {
                current = 0;
                break;
            }

            if (!FMOD_strcmp(current->mName, name) && current->mType == type) {
                break;
            }

            current = (TagNode *)current->getNodeNext();
        }
    }

    if (current && unique) {
        result = current->update(data, datalen);
    } else {
        current = FMOD_Object_Alloc(TagNode, 491);
        if (!current) {
            return FMOD_ERR_MEMORY;
        }

        current->init(type, name, data, datalen, datatype);
        result = addTag(current);
    }

    if (unique) {
        current->mUnique = true;
    }

    return result;
}

}  // namespace FMOD
