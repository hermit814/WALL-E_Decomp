// MediaObject.cpp: written by hand, 2 of 2 functions match the original (REV0).

// NG/Source/Engine/WAD/WAD01: MediaObject.cpp


// 0x80280554, size 0x5C, line 28
IO::MediaObject::MediaObject()
    : notice(this)
{
    critStatus.Create();
    SetStatus(STATUS_READY);
    haveWaitState = false;
}

// 0x802805B0, size 0x40, line 36
IO::MediaObject::~MediaObject()
{
    critStatus.Destroy();
}
