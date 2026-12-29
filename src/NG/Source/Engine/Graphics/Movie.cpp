// Movie.cpp: written by hand, 7 of 7 functions match the original (REV0).

// the movies that are played at the moment
namespace Graphics
{
enum { MAX_MOVIES = 8 };

Util::CircularQueue<MovieData *> movieQueue;
MovieData movieArray[MAX_MOVIES];


// 0x80255C70, size 0x12C, line 13
void RenderMovie(void (*cb)(MovieData *), const char *movieName, bool fullScreen, bool skippable, D3DRECT *rect, D3DRECT *dstRect, int startFrameSmall, void *hBink)
{
    if (movieQueue.GetPool() == NULL)
    {

        movieQueue.SetPool(NewArray<MovieData *>(Memory::GlobalHeap, eMemMgrTag_System, MAX_MOVIES), MAX_MOVIES);
    }

    int index = movieQueue.Size();
    MovieData *mData = &movieArray[index];
    mData->cbFn = cb;
    strncpy(mData->movie, movieName, sizeof(mData->movie));
    mData->fullscreen = fullScreen;
    mData->skippable = skippable;
    memcpy(&mData->rect, rect, sizeof(D3DRECT));
    memcpy(&mData->dstRect, dstRect, sizeof(D3DRECT));
    mData->startFrameSmall = startFrameSmall;
    mData->hBink = hBink;
    mData->last = false;
    mData->surfaceIndex = -1;
    mData->startCountdown = 4;

    movieQueue.PushBack(mData);
}

// 0x80255D9C, size 0x28, line 38
bool HasMovie()
{
    if (movieQueue.Size() < 0 || movieQueue.Empty())
        return false;

    return true;
}

// 0x80255DC4, size 0x20, line 45
bool IsMovieFullScreen()
{


    return movieQueue.Front()->fullscreen;
}

// 0x80255DE4, size 0x1C, line 51
MovieData *GetMovie()
{

    return movieQueue.Front();
}

// 0x80255E00, size 0x8, line 66
int GetMovieStartCountdown(MovieData *movie)
{

    return movie->startCountdown;
}

// 0x80255E08, size 0x20, line 71
void DoMovieStartCountdown(MovieData *movie)
{
    movie->startCountdown = Math::max(movie->startCountdown - 1, 0);
}

// 0x80255E3C, size 0x38, line 76
MovieData *PopMovie()
{
    MovieData *mData = movieQueue.Front();
    movieQueue.PopFront();

    return mData;
}
}
