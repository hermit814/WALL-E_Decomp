// View.cpp: written by hand, 4 of 4 functions match the original (REV0).

namespace Graphics
{


// 0x80273B14, size 0x44, line 24
void View::SetViewport(Viewport *viewport)
{
    NGASSERT(viewport->GetRendering());
    target->SetViewport(viewport);
    Display::SetViewport(viewport);
}

// 0x80273B58, size 0x38, line 31
void ScreenView::Create()
{
    View::Create();
}

// 0x80273B90, size 0x18, line 41
void ScreenView::Start(Scene &scene, RenderTarget *renderTarget)
{
    target = renderTarget;
    target->Start();
}

// 0x80273BA8, size 0xFC, line 47
void ScreenView::Finish()
{
    target->Finish();

    if (HasMovie() && !IsMovieFullScreen())
    {
        int size = GetMovieQueueSize();
        for (int i = 0; i < size; i++)
        {
            MovieData *movie = GetMovie(i);
            if (i == size - 1)
                movie->last = true;
            else
                movie->last = false;

            movie->surfaceIndex = i;
            movie->cbFn(movie);
        }
    }

    Display::SetViewport(NULL);
    target = NULL;
}
}
