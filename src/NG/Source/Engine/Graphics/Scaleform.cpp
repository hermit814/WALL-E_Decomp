// 0x80265BC4, size 0x34, line 7
void Graphics::ScaleformInternalEntity::LoadMovie(const char *filename) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->InstantiateMovie(filename);
}

// 0x80265BF8, size 0x34, line 14
void Graphics::ScaleformInternalEntity::UnloadMovie(const char *filename) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->UnloadMovie(filename);
}

// 0x80265C2C, size 0x44, line 21
void Graphics::ScaleformInternalEntity::PlayMovie(World::ScaleformOGAsset *oga, const char *fn) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->GraphicsPlayMovie(oga, fn);
}

// 0x80265C70, size 0x34, line 28
void Graphics::ScaleformInternalEntity::StopMovie(World::ScaleformOGAsset *oga) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->GraphicsStopMovie(oga);
}

// 0x80265CA4, size 0x24, line 35
void Graphics::ScaleformInternalEntity::StopAllMovies() {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->GraphicsStopAllMovies();
}
