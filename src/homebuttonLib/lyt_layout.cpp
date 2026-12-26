#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"

using namespace nw4hbm;
using namespace nw4hbm::lyt;

namespace {

void SetTagProcessorImpl(Pane *pPane, ut::TagProcessorBase<wchar_t> *pTagProcessor) {
    TextBox *pTextBox = ut::DynamicCast<TextBox *>(pPane);
    if (pTextBox) {
        pTextBox->SetTagProcessor(pTagProcessor);
    }
    for (PaneList::Iterator it = pPane->GetChildList().GetBeginIter(); it != pPane->GetChildList().GetEndIter(); ++it) {
        SetTagProcessorImpl(&*it, pTagProcessor);
    }
}

}  // namespace

namespace nw4hbm {
namespace lyt {

MEMAllocator *Layout::mspAllocator;

Layout::Layout() : mpRootPane(NULL), mpGroupContainer(NULL), mLayoutSize(0, 0), mOriginType(0) {}

Layout::~Layout() {
    if (mpGroupContainer) {
        mpGroupContainer->~GroupContainer();
        FreeMemory(mpGroupContainer);
    }
    if (mpRootPane && !mpRootPane->IsUserAllocated()) {
        mpRootPane->~Pane();
        FreeMemory(mpRootPane);
    }
    for (AnimTransformList::Iterator it = mAnimTransList.GetBeginIter(); it != mAnimTransList.GetEndIter();) {
        AnimTransformList::Iterator currIt = it++;
        mAnimTransList.Erase(currIt);
        currIt->~AnimTransform();
        FreeMemory(&*currIt);
    }
}

bool Layout::Build(const void *lytResBuf, ResourceAccessor *pResAccessor) {
    const res::BinaryFileHeader *pFileHead = static_cast<const res::BinaryFileHeader *>(lytResBuf);
    if (!detail::TestFileHeader(*pFileHead, 'RLYT')) {
        return false;
    }
    ResBlockSet resBlockSet = {NULL, NULL, NULL, NULL};
    resBlockSet.pResAccessor = pResAccessor;
    Pane *pParentPane = NULL;
    Pane *pLastPane = NULL;
    bool bReadRootGroup = false;
    int groupNestLevel = 0;
    const void *dataPtr = static_cast<const u8 *>(lytResBuf) + pFileHead->headerSize;
    for (int i = 0; i < pFileHead->dataBlocks; ++i) {
        const res::DataBlockHeader *pDataBlockHead = static_cast<const res::DataBlockHeader *>(dataPtr);
        s32 kind = detail::GetSignatureInt(pDataBlockHead->kind);
        switch (kind) {
        case 'lyt1': {
            const res::Layout *pResLyt = static_cast<const res::Layout *>(dataPtr);
            mOriginType = pResLyt->originType != 0;
            mLayoutSize = pResLyt->layoutSize;
        } break;
        case 'txl1': resBlockSet.pTextureList = static_cast<const res::TextureList *>(dataPtr); break;
        case 'fnl1': resBlockSet.pFontList = static_cast<const res::FontList *>(dataPtr); break;
        case 'mat1': resBlockSet.pMaterialList = static_cast<const res::MaterialList *>(dataPtr); break;
        case 'pan1':
        case 'pic1':
        case 'txt1':
        case 'wnd1':
        case 'bnd1': {
            Pane *pPane = BuildPaneObj(kind, dataPtr, resBlockSet);
            if (pPane) {
                if (mpRootPane == NULL) {
                    mpRootPane = pPane;
                }
                if (pParentPane) {
                    pParentPane->AppendChild(pPane);
                }
                pLastPane = pPane;
            }
        } break;
        case 'pas1': pParentPane = pLastPane; break;
        case 'pae1':
            pLastPane = pParentPane;
            pParentPane = pLastPane->GetParent();
            break;
        case 'grp1':
            if (!bReadRootGroup) {
                bReadRootGroup = true;
                mpGroupContainer = CreateObject<GroupContainer>();
            } else {
                if (mpGroupContainer && groupNestLevel == 1) {
                    Group *pGroup = CreateObject<Group>(static_cast<const res::Group *>(dataPtr), mpRootPane);
                    if (pGroup) {
                        mpGroupContainer->AppendGroup(pGroup);
                    }
                }
            }
            break;
        case 'grs1': groupNestLevel++; break;
        case 'gre1': groupNestLevel--; break;
        }
        dataPtr = static_cast<const u8 *>(dataPtr) + pDataBlockHead->size;
    }
    return true;
}

AnimTransform *Layout::CreateAnimTransform(const void *anmResBuf, ResourceAccessor *pResAccessor) {
    const res::BinaryFileHeader &fileHead = *static_cast<const res::BinaryFileHeader *>(anmResBuf);
    if (!detail::TestFileHeader(fileHead)) {
        return NULL;
    }
    const void *dataPtr = reinterpret_cast<const u8 *>(&fileHead) + fileHead.headerSize;
    AnimTransform *pAnimTrans = NULL;
    for (int i = 0; i < fileHead.dataBlocks; ++i) {
        const res::DataBlockHeader *pDataBlockHead = static_cast<const res::DataBlockHeader *>(dataPtr);
        switch (detail::GetSignatureInt(pDataBlockHead->kind)) {
        case 'pai1':
            switch (detail::GetSignatureInt(fileHead.signature)) {
            case 'RLAN':
            case 'RLPA':
            case 'RLTS':
            case 'RLVI':
            case 'RLVC':
            case 'RLMC':
            case 'RLTP': {
                AnimTransformBasic *pAnimTransBasic = CreateObject<AnimTransformBasic>();
                if (pAnimTransBasic) {
                    pAnimTransBasic->SetResource(static_cast<const res::AnimationBlock *>(dataPtr), pResAccessor);
                    pAnimTrans = pAnimTransBasic;
                }
            } break;
            }
            if (pAnimTrans) {
                mAnimTransList.PushBack(pAnimTrans);
            }
            break;
        }
        dataPtr = static_cast<const u8 *>(dataPtr) + pDataBlockHead->size;
    }
    return pAnimTrans;
}

void Layout::BindAnimation(AnimTransform *pAnimTrans) {
    if (mpRootPane) {
        mpRootPane->BindAnimation(pAnimTrans, true);
    }
}

void Layout::UnbindAnimation(AnimTransform *pAnimTrans) {
    if (mpRootPane) {
        mpRootPane->UnbindAnimation(pAnimTrans, true);
    }
}

void Layout::UnbindAllAnimation() { UnbindAnimation(NULL); }

void Layout::SetAnimationEnable(AnimTransform *pAnimTrans, bool bEnable) {
    if (mpRootPane) {
        mpRootPane->SetAnimationEnable(pAnimTrans, bEnable, true);
    }
}

void Layout::CalculateMtx(const DrawInfo &drawInfo) {
    if (mpRootPane) {
        mpRootPane->CalculateMtx(drawInfo);
    }
}

void Layout::Draw(const DrawInfo &drawInfo) {
    if (mpRootPane) {
        mpRootPane->Draw(drawInfo);
    }
}

void Layout::Animate(u32 option) {
    if (mpRootPane) {
        mpRootPane->Animate(option);
    }
}

ut::Rect Layout::GetLayoutRect() const {
    if (mOriginType == 1) {
        return ut::Rect(-mLayoutSize.width / 2, mLayoutSize.height / 2, mLayoutSize.width / 2, -mLayoutSize.height / 2);
    } else {
        return ut::Rect(0, 0, mLayoutSize.width, mLayoutSize.height);
    }
}

void Layout::SetTagProcessor(ut::TagProcessorBase<wchar_t> *pTagProcessor) { SetTagProcessorImpl(mpRootPane, pTagProcessor); }

Pane *Layout::BuildPaneObj(s32 kind, const void *dataPtr, const ResBlockSet &resBlockSet) {
    NW4HBM_ASSERT(dataPtr != NULL);
    NW4HBM_ASSERT(resBlockSet.pMaterialList != NULL);
    NW4HBM_ASSERT(resBlockSet.pResAccessor != NULL);
    switch (kind) {
    case 'pan1': {
        const res::Pane *pResPane = static_cast<const res::Pane *>(dataPtr);
        return CreateObject<Pane>(pResPane);
    }
    case 'pic1': {
        const res::Picture *pResPicture = static_cast<const res::Picture *>(dataPtr);
        return CreateObject<Picture>(pResPicture, resBlockSet);
    }
    case 'txt1': {
        const res::TextBox *pResTextBox = static_cast<const res::TextBox *>(dataPtr);
        return CreateObject<TextBox>(pResTextBox, resBlockSet);
    }
    case 'wnd1': {
        const res::Window *pResWindow = static_cast<const res::Window *>(dataPtr);
        return CreateObject<Window>(pResWindow, resBlockSet);
    }
    case 'bnd1': {
        const res::Bounding *pResBounding = static_cast<const res::Bounding *>(dataPtr);
        return CreateObject<Bounding>(pResBounding, resBlockSet);
    }
    default: return NULL;
    }
}

}  // namespace lyt
}  // namespace nw4hbm
