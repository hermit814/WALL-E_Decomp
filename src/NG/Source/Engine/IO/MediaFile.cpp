// 0x8027EA3C, size 0x40, line 22
void IO::MediaFile::Reset() {
    this->callbacks = 0;
    this->handler = 0;
    this->error.errCode = (enErrorCode)0;
    this->ogCallbacks = ((IO::MediaMogul *)this)->GetDirtyDiscCallBack();
}

// 0x8027EA88, size 0x128, line 42
// TODO: bool IO::MediaFile::OpenAsync(const char *, int, IO::enMediaTarget, IO::MediaObject::enPriority)

// 0x8027EC00, size 0x8C, line 82
// TODO: bool IO::MediaFile::CloseAsync()

// 0x8027EC8C, size 0xAC, line 107
// TODO: bool IO::MediaFile::ReadAsync(char *, int)

// 0x8027ED38, size 0xAC, line 157
// TODO: bool IO::MediaFile::SeekAsync(IO::MediaFile::enSeekOrigin, int)

// 0x8027EDE4, size 0x8, line 207
int IO::MediaFile::GetSize() {
    return this->fileData.size;
}

// 0x8027EDEC, size 0xC, line 212
int IO::MediaFile::GetReadSize(int a0) {
    return (a0 + 31) & 0xffffffe0;
}
