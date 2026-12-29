// Text.cpp: written by hand, 1 of 1 functions match the original (REV0).

// 0x802B9104, size 0x2B4, line 12
void UI::RenderText(Graphics::Scene *scene, const RenderTextArgs &args, const char *text)
{
    int len = strlen(text);
    int charTotal = args.font->CountVisible(text, text + len);
    if (charTotal <= 0) return;


    char *textBuffer = NewArray<char>(Memory::UpdateFrame, eMemMgrTag_UI, len);
    if (textBuffer == NULL) return;

    memcpy(textBuffer, text, len);

    Font::Line *line = new (Memory::UpdateFrame, eMemMgrTag_UI) Font::Line;
    if (line == NULL) return;



    line->first = textBuffer;
    line->last = textBuffer + len;
    line->x = args.boundRect.x;
    line->y = args.boundRect.y;
    line->xScale = args.xScale;
    line->yScale = args.yScale;
    line->xSpace = args.xSpace;
    line->slant = args.slant;

    Font::Batch batch;
    batch.clipRect = args.clipRect;
    batch.color = args.color;
    batch.brightness = args.brightness;
    batch.z = args.z;
    batch.charTotal = charTotal;
    batch.lines = line;
    batch.linesSize = 1;

    args.font->Draw(scene, batch);
}
