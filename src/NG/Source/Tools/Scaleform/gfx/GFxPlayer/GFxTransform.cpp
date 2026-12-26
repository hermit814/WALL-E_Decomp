// GFxTransform.cpp - ActionScript Transform class: matrix, colours and bounds of a character

#include "GFxTransform.h"
#include "GFxAction.h"
#include "GFxFunction.h"

GASTransformObject::GASTransformObject(GASEnvironment *penv, GFxASCharacter *pcharacter) {
    TargetHandle = pcharacter->GetCharacterHandle();
    MovieRoot = pcharacter->GetMovieRoot();
    Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_Transform));
    Matrix = *new GASMatrixObject(penv);
    ColorTransform = *new GASColorTransformObject(penv);
    PixelBounds = *new GASRectangleObject(penv);
}

bool GASTransformObject::GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) {
    if (name == "pixelBounds") {
        bool rv = true;
        GPtr<GFxMovieRoot> movieRoot = MovieRoot;
        if (movieRoot) {
            GPtr<GFxASCharacter> pchar = TargetHandle->ResolveCharacter(movieRoot);
            if (pchar) {
                GRect<Float> bounds = pchar->GetBounds(pchar->GetMatrix());
                // Whole pixels
                GRect<Double> r(int(TwipsToPixels(bounds.Left) + 0.5f), int(TwipsToPixels(bounds.Top) + 0.5f), GSize<Double>(int(TwipsToPixels(bounds.Width()) + 0.5f), int(TwipsToPixels(bounds.Height()) + 0.5f)));
                PixelBounds->SetProperties(penv, r);
                val->SetAsObject(PixelBounds);
            } else {
                rv = false;
            }
        } else {
            rv = false;
        }
        if (!rv) val->SetUndefined();
        return rv;
    } else if (name == "colorTransform") {
        bool rv = true;
        GPtr<GFxMovieRoot> movieRoot = MovieRoot;
        if (movieRoot) {
            GPtr<GFxASCharacter> pchar = TargetHandle->ResolveCharacter(movieRoot);
            if (pchar) {
                GRenderer::Cxform ct = pchar->GetCxform();
                ColorTransform->SetColorTransform(ct);
                val->SetAsObject(ColorTransform);
            } else {
                rv = false;
            }
        } else {
            rv = false;
        }
        if (!rv) val->SetUndefined();
        return rv;
    } else if (name == "matrix") {
        bool rv = true;
        GPtr<GFxMovieRoot> movieRoot = MovieRoot;
        if (movieRoot) {
            GPtr<GFxASCharacter> pchar = TargetHandle->ResolveCharacter(movieRoot);
            if (pchar) {
                GMatrix2D m = pchar->GetMatrix();
                Matrix->SetMatrixTwips(penv->GetSC(), m);
                val->SetAsObject(Matrix);
            } else {
                rv = false;
            }
        } else {
            rv = false;
        }
        if (!rv) val->SetUndefined();
        return rv;
    } else if (name == "concatenatedColorTransform") {
        // Colours of the character and of all its parents
        GRenderer::Cxform ct;
        GPtr<GFxMovieRoot> movieRoot = MovieRoot;
        if (movieRoot) {
            GPtr<GFxASCharacter> pchar = TargetHandle->ResolveCharacter(movieRoot);
            if (pchar) {
                GFxASCharacter *curr = pchar;
                while (curr) {
                    ct.Concatenate(curr->GetCxform());
                    curr = curr->GetParent();
                }
            }
        }
        GPtr<GASColorTransformObject> pobj = *new GASColorTransformObject(penv);
        pobj->SetColorTransform(ct);
        *val = GASValue(pobj.GetPtr());
        return true;
    } else if (name == "concatenatedMatrix") {
        GMatrix2D mt;
        GPtr<GFxMovieRoot> movieRoot = MovieRoot;
        if (movieRoot) {
            GPtr<GFxASCharacter> pchar = TargetHandle->ResolveCharacter(movieRoot);
            if (pchar) {
                GFxASCharacter *curr = pchar;
                while (curr) {
                    mt.Prepend(curr->GetMatrix());
                    curr = curr->GetParent();
                }
            }
        }
        GPtr<GASMatrixObject> pobj = *new GASMatrixObject(penv);
        pobj->SetMatrixTwips(penv->GetSC(), mt);
        *val = GASValue(pobj.GetPtr());
        return true;
    }
    return GASObject::GetMember(penv, name, val);
}

bool GASTransformObject::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    if (name == "pixelBounds") {
        return true;
    } else if (name == "colorTransform") {
        GPtr<GFxMovieRoot> movieRoot = MovieRoot;
        if (movieRoot) {
            GPtr<GFxASCharacter> pchar = TargetHandle->ResolveCharacter(movieRoot);
            if (pchar) {
                GPtr<GASObject> pobj = val.ToObject();
                if (pobj && pobj->GetObjectType() == Object_ColorTransform) {
                    GASColorTransformObject *ctobj = static_cast<GASColorTransformObject *>(pobj.GetPtr());
                    if (ctobj) {
                        pchar->SetCxform(ctobj->GetColorTransform());
                        pchar->SetAcceptAnimMoves(false);
                    }
                }
            }
        }
        return true;
    } else if (name == "matrix") {
        GPtr<GFxMovieRoot> movieRoot = MovieRoot;
        if (movieRoot) {
            GPtr<GFxASCharacter> pchar = TargetHandle->ResolveCharacter(movieRoot);
            if (pchar) {
                GPtr<GASObject> pobj = val.ToObject();
                if (pobj && pobj->GetObjectType() == Object_Matrix) {
                    GASMatrixObject *mobj = static_cast<GASMatrixObject *>(pobj.GetPtr());
                    if (mobj) {
                        GMatrix2D m = mobj->GetMatrix(penv);
                        m.M_[0][2] = PixelsToTwips(m.M_[0][2]);
                        m.M_[1][2] = PixelsToTwips(m.M_[1][2]);
                        pchar->SetMatrix(m);
                    }
                }
            }
        }
        return true;
    }
    return GASObject::SetMember(penv, name, val, flags);
}

// ***** Prototype

GASNameFunction GASTransformProto::FunctionTable[] = {
    {0, 0},
};

GASTransformProto::GASTransformProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASTransformObject, GASEnvironment>(psc, pprototype, constructor) {
    const GASNameFunction *ftable = &FunctionTable[0];
    while (ftable->Name) {
        GASObject::SetMemberRaw(psc, psc->CreateConstString(ftable->Name), GASValue(*new GASFunctionObject(psc, pprototype, ftable->Function)), GASPropFlags(GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
        ftable++;
    }

    GASValue undef;
    GASObject::SetMemberRaw(psc, psc->CreateConstString("matrix"), undef, GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("concatenatedMatrix"), undef, GASPropFlags(GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("colorTransform"), undef, GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("concatenatedColorTransform"), undef, GASPropFlags(GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("pixelBounds"), undef, GASPropFlags(GASPropFlags::PropFlag_DontDelete));
}

void GASTransformProto::GlobalCtor(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        GFxASCharacter *ptarget = fn.Env->FindTargetByValue(fn.Arg(0));
        if (ptarget == 0) {
            fn.Result->SetUndefined();
        } else {
            GPtr<GASTransformObject> pobj = *new GASTransformObject(fn.Env, ptarget);
            fn.Result->SetAsObject(pobj.GetPtr());
        }
    }
}
