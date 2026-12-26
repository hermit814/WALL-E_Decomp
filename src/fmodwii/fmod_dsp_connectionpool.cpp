#pragma legacy_struct_alignment on

#include "fmod_dsp_connectionpool.h"
#include "fmod_globals.h"

#define FMOD_FILE "fmod_dsp_connectionpool.cpp"

namespace FMOD {

FMOD_RESULT DSPConnectionPool::init(SystemI *system, int numconnections, int maxoutputlevels, int maxinputlevels) {
    int count;
    float *leveldata;

    if (numconnections < 0) {
        return FMOD_ERR_INVALID_PARAM;
    }

    for (count = 0; count < DSPCONNECTION_MAXBLOCKS; count++) {
        mConnection[count] = 0;
        mLevelData[count] = 0;
    }

    mNumConnections = (numconnections + DSPCONNECTION_BLOCKSIZE) / DSPCONNECTION_BLOCKSIZE;
    mNumConnections *= DSPCONNECTION_BLOCKSIZE;

    mConnectionMemory[0] = FMOD_Memory_Calloc(mNumConnections * sizeof(DSPConnection) + 16, 53);
    if (!mConnectionMemory[0]) {
        return FMOD_ERR_MEMORY;
    }
    mConnection[0] = (DSPConnection *)FMOD_ALIGNPOINTER((unsigned int)mConnectionMemory[0], 16);

    mNodeMemory[0] = (LinkedListNode *)FMOD_Memory_Calloc(mNumConnections * sizeof(LinkedListNode), 60);
    if (!mNodeMemory[0]) {
        return FMOD_ERR_MEMORY;
    }

    mMaxOutputLevels = maxoutputlevels;
    mMaxInputLevels = maxinputlevels;

    mLevelDataMemory[0] = FMOD_Memory_Calloc(mNumConnections * (maxoutputlevels < 2 ? 2 : maxoutputlevels) * (maxinputlevels < maxoutputlevels ? maxoutputlevels : maxinputlevels) * (3 * sizeof(float)), 74);
    if (!mLevelDataMemory[0]) {
        return FMOD_ERR_MEMORY;
    }
    mLevelData[0] = (float *)mLevelDataMemory[0];
    leveldata = mLevelData[0];

    mFreeHead.initNode();

    for (count = 0; count < mNumConnections; count++) {
        DSPConnection *connection = &mConnection[0][count]; new (connection) DSPConnection;

        connection->init(leveldata, maxoutputlevels, maxinputlevels);
        connection->mConnectionNode = &mNodeMemory[0][count];
        connection->mConnectionNode->setNodeData(connection);
        connection->mConnectionNode->addAfter(&mFreeHead);
    }

    mSystem = system;

    return FMOD_OK;
}

FMOD_RESULT DSPConnectionPool::close() {
    int count;

    for (count = 0; count < DSPCONNECTION_MAXBLOCKS; count++) {
        if (mConnectionMemory[count]) {
            FMOD_Memory_Free(mConnectionMemory[count], 125);
            mConnectionMemory[count] = 0;
        }
        mConnection[count] = 0;

        if (mLevelDataMemory[count]) {
            FMOD_Memory_Free(mLevelDataMemory[count], 133);
            mLevelDataMemory[count] = 0;
        }
        mLevelData[count] = 0;

        if (mNodeMemory[count]) {
            FMOD_Memory_Free(mNodeMemory[count], 141);
            mNodeMemory[count] = 0;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPConnectionPool::alloc(DSPConnection **connection, bool protect) {
    DSPConnection *newconnection;

    if (!mSystem) {
        return FMOD_ERR_UNINITIALIZED;
    }

    if (!connection) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mFreeHead.isEmpty()) {
        int count;
        int block;
        float *leveldata = 0;

        for (block = 0; block < DSPCONNECTION_MAXBLOCKS; block++) {
            if (!mConnectionMemory[block]) {
                break;
            }
        }

        if (block >= DSPCONNECTION_MAXBLOCKS) {
            return FMOD_ERR_INTERNAL;
        }

        mConnectionMemory[block] = FMOD_Memory_Calloc(mNumConnections * sizeof(DSPConnection) + 16, 207);
        if (!mConnectionMemory[block]) {
            return FMOD_ERR_MEMORY;
        }
        mConnection[block] = (DSPConnection *)FMOD_ALIGNPOINTER((unsigned int)mConnectionMemory[block], 16);

        mNodeMemory[block] = (LinkedListNode *)FMOD_Memory_Calloc(mNumConnections * sizeof(LinkedListNode), 214);
        if (!mNodeMemory[block]) {
            return FMOD_ERR_MEMORY;
        }

        
        mLevelDataMemory[block] = FMOD_Memory_Calloc(mNumConnections * ((mMaxOutputLevels < 2 ? 2 : mMaxOutputLevels) * (mMaxInputLevels < mMaxOutputLevels ? mMaxOutputLevels : mMaxInputLevels)) * (3 * sizeof(float)), 225);
        if (!mLevelDataMemory[block]) {
            return FMOD_ERR_MEMORY;
        }
        mLevelData[block] = (float *)mLevelDataMemory[block];
        leveldata = mLevelData[block];

        for (count = 0; count < mNumConnections; count++) {
            DSPConnection *newconn = &mConnection[block][count];
            new (newconn) DSPConnection;

            newconn->init(leveldata, mMaxOutputLevels, mMaxInputLevels);
            newconn->mConnectionNode = &mNodeMemory[block][count];
            newconn->mConnectionNode->setNodeData(newconn);
            newconn->mConnectionNode->addAfter(&mFreeHead);
        }
    }

    newconnection = (DSPConnection *)mFreeHead.getNodeNext()->getNodeData();

    newconnection->setNodeData(newconnection);
    newconnection->mOutputNode.setNodeData(newconnection);
    newconnection->mConnectionNode->removeNode();
    newconnection->mConnectionNode->addAfter(&mUsedHead);

    *connection = newconnection;

    return FMOD_OK;
}

FMOD_RESULT DSPConnectionPool::free(DSPConnection *connection, bool protect) {
    if (!connection) {
        return FMOD_ERR_INVALID_PARAM;
    }

    connection->removeNode();
    connection->mOutputNode.removeNode();
    connection->mInputUnit = 0;
    connection->mOutputUnit = 0;
    connection->mConnectionNode->removeNode();
    connection->mConnectionNode->addAfter(&mFreeHead);
    connection->mConnectionNode->setNodeData(connection);

    return FMOD_OK;
}

}  // namespace FMOD
