// GRendererCommonImpl.cpp: written by hand, 3 of 3 functions match the original (REV0).

// 0x802AA26C, size 0x130, line 39
GTextureImplNode::~GTextureImplNode()
{
    if (pHandlerArray && HandlerArrayFlag)
        delete pHandlerArray;
    if (pNext)
        RemoveNode();
}

// 0x802AA39C, size 0x2E0, line 48
void GTextureImplNode::AddChangeHandler(ChangeHandler *phandler)
{
    if (pHandler)
    {
        if (!HandlerArrayFlag)
        {

            if ((pHandlerArray = new std::garray<ChangeHandler *>) != 0)
            {
                pHandlerArray->push_back(phandler);
                HandlerArrayFlag = 1;
            }
            else
                return;
        }
        pHandlerArray->push_back(phandler);
    }
    else
    {
        pHandler = phandler;
    }
}

// 0x802AA67C, size 0x1A4, line 70
void GTextureImplNode::RemoveChangeHandler(ChangeHandler *phandler)
{
    if (HandlerArrayFlag)
    {
        for (unsigned int i = 0; i < pHandlerArray->size(); i++)
            if ((*pHandlerArray)[i] == phandler)
            {

                pHandlerArray->remove(i);
                if (pHandlerArray->size() == 1)
                {
                    ChangeHandler *poldHandler = (*pHandlerArray)[0];
                    delete pHandlerArray;
                    pHandler = poldHandler;
                    HandlerArrayFlag = 0;
                    return;
                }
            }
    }
    else if (pHandler == phandler)
    {
        pHandler = 0;
    }
}
