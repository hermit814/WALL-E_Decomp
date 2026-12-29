// zCollidable.cpp: written by hand, 1 of 1 functions match the original (REV0).

// zCollidable.cpp : an invisible collision object that belongs to another object
namespace
{
// 0x800AFBA0, size 0x2C, line 15
    // 0x801F0F60, size 0x2C, line 15
    void EventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
    {
        ((zCollidable *)to)->HandleEvent(from, toEvent, genericParams);
    }
}

// inlined everywhere: zCollidable::zCollidable(), SetupOwner, SetupCollision, ResetMat, UpdateCollision (2), HandleEvent
