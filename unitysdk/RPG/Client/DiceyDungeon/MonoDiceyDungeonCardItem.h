#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonCardPreviewRole.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CCPMBMBJFIB;
class CHMDMFJNNGN;
class HIBIKELKJGH;
class JFGLAMDBCCH;
class PPCIAAHMFPJ;
class TutorialNode;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client { class UIDraggableManager; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCardItem_RootPlay; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ADD_GLOSSARYCLICKED_OFFSET UNITYSDK_OFFSET(0xDF93810)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANACCEPTDRAG_OFFSET UNITYSDK_OFFSET(0xDF93140)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CLEARASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDF932F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF8F550)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF94420)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_DROPASYNC_OFFSET UNITYSDK_OFFSET(0xDF93350)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_BOARDITEMID_OFFSET UNITYSDK_OFFSET(0xDF93590)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_CANREQUESTGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDF936E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_GLOSSARYID_OFFSET UNITYSDK_OFFSET(0xDF93670)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_ISHIDDENBYALPHA_OFFSET UNITYSDK_OFFSET(0xDF92A60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_ISINFODEFERRED_OFFSET UNITYSDK_OFFSET(0xDF92890)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xDF93600)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_SLOTANIMATIONTASK_OFFSET UNITYSDK_OFFSET(0xDF928E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_TRIGGERHINTTASK_OFFSET UNITYSDK_OFFSET(0xDF90090)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISPLAYINGCARDTRIGGERANIMATION_OFFSET UNITYSDK_OFFSET(0xDF900F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDF93FD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYCARDTRIGGERANIMATIONASYNC_OFFSET UNITYSDK_OFFSET(0xDF8F9E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REMOVE_GLOSSARYCLICKED_OFFSET UNITYSDK_OFFSET(0xDF93880)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETPRESENTATIONSTATE_OFFSET UNITYSDK_OFFSET(0xDF8F990)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETVIEW_OFFSET UNITYSDK_OFFSET(0xDF92C20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESTOREVISIBLE_OFFSET UNITYSDK_OFFSET(0xDF905E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF8F440)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETDRAGGABLEMANAGER_OFFSET UNITYSDK_OFFSET(0xDF92B20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETDRAGSESSION_OFFSET UNITYSDK_OFFSET(0xDF92AD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDF92740)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDF91FF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xDF92940)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOWASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDF93280)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_UPDATEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDF8E430)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ACCEPTLATESTDATA_OFFSET UNITYSDK_OFFSET(0xDF92480)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__APPLYDESCRIPTIONATINTENSIFYFRAME_OFFSET UNITYSDK_OFFSET(0xDF8F300)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__APPLYDESCRIPTIONTEXTIFUNFROZEN_OFFSET UNITYSDK_OFFSET(0xDF8E9A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__APPLYDESCRIPTIONWITHOUTANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8EE60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__APPLYINFOATTRIGGERHINT_OFFSET UNITYSDK_OFFSET(0xDF914F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__APPLYLATESTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF90300)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__BEGINROOTPLAYBACK_OFFSET UNITYSDK_OFFSET(0xDF912B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__CANANIMATEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDF8E780)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__CANPLAYROOTCLIP_OFFSET UNITYSDK_OFFSET(0xDF91080)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__CANSTARTROOTREQUEST_OFFSET UNITYSDK_OFFSET(0xDF91110)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__CLEARANIMATIONQUEUE_OFFSET UNITYSDK_OFFSET(0xDF90BE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__CLEARCARDDATA_OFFSET UNITYSDK_OFFSET(0xDF92D70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__COMPLETEPRESENTATIONWAITERS_OFFSET UNITYSDK_OFFSET(0xDF90410)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__COMPLETEROOTREQUESTS_OFFSET UNITYSDK_OFFSET(0xDF909D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__FINISHDESCRIPTIONCLIP_OFFSET UNITYSDK_OFFSET(0xDF8F050)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__FINISHROOTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF8F5A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__FINISHROOTREQUEST_OFFSET UNITYSDK_OFFSET(0xDF90D80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__INITIALIZECANVASGROUP_OFFSET UNITYSDK_OFFSET(0xDF93EC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__INITIALIZECARDSTATESANDSLOT_OFFSET UNITYSDK_OFFSET(0xDF93B20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__INITIALIZEROOTANIMATION_OFFSET UNITYSDK_OFFSET(0xDF93DC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__INITIALIZETEXTANDBUTTON_OFFSET UNITYSDK_OFFSET(0xDF93950)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__INVALIDATEDESCRIPTIONPLAYBACK_OFFSET UNITYSDK_OFFSET(0xDF8F3D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ISCURRENTVIEW_OFFSET UNITYSDK_OFFSET(0xDF911E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ISEXHAUSTINGOREXHAUSTED_OFFSET UNITYSDK_OFFSET(0xDF8EB50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ISSAMEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDF8E590)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ONBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0xDF94360)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF94020)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ONDROP_OFFSET UNITYSDK_OFFSET(0xDF94170)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF938F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ONROOTANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xDF8F100)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__PLAYCARDTRIGGERTHROUGHASYNC_OFFSET UNITYSDK_OFFSET(0xDF91420)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__PLAYDESCRIPTIONANIMATIONASYNC_OFFSET UNITYSDK_OFFSET(0xDF8EDC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__PLAYDESCRIPTIONCLIPASYNC_OFFSET UNITYSDK_OFFSET(0xDF8EFA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__QUEUEDESCRIPTIONANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8E8B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__REFRESHGLOSSARYBUTTONENABLED_OFFSET UNITYSDK_OFFSET(0xDF92810)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__REFRESHPREVIEWSTATE_OFFSET UNITYSDK_OFFSET(0xDF90700)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__REFRESHREMAININGUSECOUNTTEXT_OFFSET UNITYSDK_OFFSET(0xDF91D90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__REFRESHSLOTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF926A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__REPLACEROOTHINT_OFFSET UNITYSDK_OFFSET(0xDF91240)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__RESETCARDAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xDF92E90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__RESETFORDIFFERENTBOARD_OFFSET UNITYSDK_OFFSET(0xDF92270)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__RESETPREVIEWPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF92E10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__RESOLVEPREVIEWSTATE_OFFSET UNITYSDK_OFFSET(0xDF942D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SAMPLEROOTBEGINANDSTOP_OFFSET UNITYSDK_OFFSET(0xDF90220)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SAMPLEROOTENDANDSTOP_OFFSET UNITYSDK_OFFSET(0xDF90170)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SETUPNORMALVIEW_OFFSET UNITYSDK_OFFSET(0xDF91570)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SETUPSLOTRULEVIEW_OFFSET UNITYSDK_OFFSET(0xDF91C60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SETUPTUTORIALDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0xDF91E40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SETUPUSETIMEVIEW_OFFSET UNITYSDK_OFFSET(0xDF90FD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDF90680)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SHOULDANIMATEDESCRIPTIONCHANGE_OFFSET UNITYSDK_OFFSET(0xDF8EA20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SHOULDANIMATESLOTCHANGE_OFFSET UNITYSDK_OFFSET(0xDF92350)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SHOULDFREEZEDESCRIPTIONREFRESH_OFFSET UNITYSDK_OFFSET(0xDF8ECE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__STARTROOTREQUESTASYNC_OFFSET UNITYSDK_OFFSET(0xDF8FEF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__WAITFORDESCRIPTIONANIMATIONTURNASYNC_OFFSET UNITYSDK_OFFSET(0xDF8EF00)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCardItem_TypeDefinitionIndex = 86317;

	class MonoDiceyDungeonCardItem : public ::Sofa::BaseSofaControl
	{
	public:
		::System::Boolean _DescriptionAnimationPending; // 0x40
		::System::Boolean _DescriptionAnimationRunning; // 0x41
		::System::Boolean _DescriptionAnimationFrameReached; // 0x42
		::System::Byte _padding0[0x5];
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* _DescriptionClipCompletion; // 0x48
		::System::Collections::Generic::List_1<::System::Object*>* _RootRequests; // 0x50
		::CCPMBMBJFIB* _AssignmentPresentation; // 0x58
		::Cysharp::Threading::Tasks::UniTask _SlotPlay; // 0x60
		::Cysharp::Threading::Tasks::UniTask _RequestedHintTask; // 0x70
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* _RequestedHintCompletion; // 0x80
		::System::Int32 _PlayVersion; // 0x88
		::System::Byte _padding1[0x4];
		::System::String* _ActiveRootClip; // 0x90
		::UnityEngine::Animation* _RootAnimation; // 0x98
		::RPG::Client::MonoAnimationTrigger* _RootAnimationTrigger; // 0xA0
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* _CardTriggerHintCompletion; // 0xA8
		::Cysharp::Threading::Tasks::UniTask _LastCardTriggerPlay; // 0xB0
		::System::Int32 _CardTriggerPlayID; // 0xC0
		::System::Byte _padding2[0x4];
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* _LastCardTriggerPlayCompletion; // 0xC8
		::System::Action_1<::System::Int32>* GlossaryClicked; // 0xD0
		::HIBIKELKJGH* _Data; // 0xD8
		::AGNDOBLEOLK _CurrentDescription; // 0xE0
		::System::Boolean _InfoDeferred; // 0xF8
		::System::Byte _padding3[0x7];
		::RPG::Client::UIDraggableManager* _DraggableManager; // 0x100
		::PPCIAAHMFPJ* _DragSession; // 0x108
		::System::Boolean _InputEnabled; // 0x110
		::System::Boolean _Previewing; // 0x111
		::System::Byte _padding4[0x6];
		::RPG::Client::AnimatorButton* _GlossaryButton; // 0x118
		::UnityEngine::CanvasGroup* _CanvasGroup; // 0x120
		::RPG::Client::LocalizedText* _TitleText; // 0x128
		::RPG::Client::LocalizedText* _DescriptionText; // 0x130
		::RPG::Client::LocalizedText* _LeftUseCountText; // 0x138
		::UnityEngine::GameObject* _UseCountNode; // 0x140
		::UnityEngine::GameObject* _InternalParticleNode; // 0x148
		::TutorialNode* _UseLeftTutorialNode; // 0x150
		::TutorialNode* _DiceRootTutorialNode; // 0x158
		::TutorialNode* _DescriptionTutorialNode; // 0x160
		::RPG::Client::UIStateCtrl* _TypeState; // 0x168
		::RPG::Client::UIStateCtrl* _SelectState; // 0x170
		::RPG::Client::UIStateCtrl* _EnhanceState; // 0x178
		::RPG::Client::UIStateCtrl* _PreviewState; // 0x180
		::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole _PreviewRole; // 0x188
		::System::Byte _padding5[0x4];
		::System::String* _DisplayedPreviewState; // 0x190
		::CHMDMFJNNGN* _SlotView; // 0x198
		// static const ::System::String* CardIntensifyClipName; // 0x0
		// static const ::System::String* IntensifyAnimationEventParam; // 0x0
		// static const ::System::Object CardRefreshInterruptDelayMs; // 0x0
		// static const ::System::String* CardRefreshClipName; // 0x0
		// static const ::System::String* CardOutClipName; // 0x0
		// static const ::System::String* DiceHintAnimationEventParam; // 0x0
		// static const ::System::String* PreviewActiveStateName; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CTOR_OFFSET))(this);
		}

		::System::Void UpdateDescription(::AGNDOBLEOLK a1)
		{
			return ((::System::Void(*)(::PVOID, ::AGNDOBLEOLK))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_UPDATEDESCRIPTION_OFFSET))(this, a1);
		}

		::System::Boolean _ShouldAnimateDescriptionChange(::HIBIKELKJGH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HIBIKELKJGH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SHOULDANIMATEDESCRIPTIONCHANGE_OFFSET))(this, a1);
		}

		::System::Boolean _CanAnimateDescription()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__CANANIMATEDESCRIPTION_OFFSET))(this);
		}

		::System::Void _ApplyDescriptionTextIfUnfrozen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__APPLYDESCRIPTIONTEXTIFUNFROZEN_OFFSET))(this);
		}

		::System::Boolean _ShouldFreezeDescriptionRefresh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SHOULDFREEZEDESCRIPTIONREFRESH_OFFSET))(this);
		}

		::System::Boolean _IsExhaustingOrExhausted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ISEXHAUSTINGOREXHAUSTED_OFFSET))(this);
		}

		::System::Void _QueueDescriptionAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__QUEUEDESCRIPTIONANIMATION_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayDescriptionAnimationAsync(::System::Int32 a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__PLAYDESCRIPTIONANIMATIONASYNC_OFFSET))(this, a1);
		}

		::System::Void _ApplyDescriptionWithoutAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__APPLYDESCRIPTIONWITHOUTANIMATION_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> _WaitForDescriptionAnimationTurnAsync(::System::Int32 a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__WAITFORDESCRIPTIONANIMATIONTURNASYNC_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayDescriptionClipAsync(::System::Int32 a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__PLAYDESCRIPTIONCLIPASYNC_OFFSET))(this, a1);
		}

		::System::Void _FinishDescriptionClip(::Cysharp::Threading::Tasks::UniTaskCompletionSource* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__FINISHDESCRIPTIONCLIP_OFFSET))(this, a1);
		}

		::System::Void _ApplyDescriptionAtIntensifyFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__APPLYDESCRIPTIONATINTENSIFYFRAME_OFFSET))(this);
		}

		::System::Void _InvalidateDescriptionPlayback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__INVALIDATEDESCRIPTIONPLAYBACK_OFFSET))(this);
		}

		static ::System::Boolean _IsSameDescription(::AGNDOBLEOLK a1, ::AGNDOBLEOLK a2)
		{
			return ((::System::Boolean(*)(::AGNDOBLEOLK, ::AGNDOBLEOLK))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ISSAMEDESCRIPTION_OFFSET))(a1, a2);
		}

		::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETASSIGNMENTPRESENTATION_OFFSET))(this, a1);
		}

		::System::Void CompletePresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_COMPLETEPRESENTATION_OFFSET))(this);
		}

		::System::Void ResetPresentationState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETPRESENTATIONSTATE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayCardTriggerAnimationAsync(::System::Boolean a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_PLAYCARDTRIGGERANIMATIONASYNC_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask get_TriggerHintTask()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_TRIGGERHINTTASK_OFFSET))(this);
		}

		::System::Boolean IsPlayingCardTriggerAnimation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ISPLAYINGCARDTRIGGERANIMATION_OFFSET))(this);
		}

		::System::Void _FinishRootPresentation(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__FINISHROOTPRESENTATION_OFFSET))(this, a1);
		}

		::System::Void _SampleRootEndAndStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SAMPLEROOTENDANDSTOP_OFFSET))(this);
		}

		::System::Void _SampleRootBeginAndStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SAMPLEROOTBEGINANDSTOP_OFFSET))(this);
		}

		::System::Void _ApplyLatestPresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__APPLYLATESTPRESENTATION_OFFSET))(this);
		}

		::System::Void _CompletePresentationWaiters(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__COMPLETEPRESENTATIONWAITERS_OFFSET))(this, a1);
		}

		::System::Void _ClearAnimationQueue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__CLEARANIMATIONQUEUE_OFFSET))(this);
		}

		::System::Void _CompleteRootRequests(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__COMPLETEROOTREQUESTS_OFFSET))(this, a1);
		}

		::System::Void _FinishRootRequest(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem_RootPlay* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem_RootPlay*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__FINISHROOTREQUEST_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask _StartRootRequestAsync(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem_RootPlay* a1, ::System::Boolean a2, ::Cysharp::Threading::Tasks::UniTask a3, ::Cysharp::Threading::Tasks::UniTask a4, ::Cysharp::Threading::Tasks::UniTask a5, ::System::Threading::CancellationToken a6)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem_RootPlay*, ::System::Boolean, ::Cysharp::Threading::Tasks::UniTask, ::Cysharp::Threading::Tasks::UniTask, ::Cysharp::Threading::Tasks::UniTask, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__STARTROOTREQUESTASYNC_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Boolean _CanPlayRootClip(::System::String* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__CANPLAYROOTCLIP_OFFSET))(this, a1, a2);
		}

		::System::Boolean _CanStartRootRequest(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem_RootPlay* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem_RootPlay*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__CANSTARTROOTREQUEST_OFFSET))(this, a1);
		}

		::System::Void _ReplaceRootHint(::Cysharp::Threading::Tasks::UniTaskCompletionSource* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__REPLACEROOTHINT_OFFSET))(this, a1);
		}

		::System::Void _BeginRootPlayback(::System::String* a1, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem_RootPlay* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem_RootPlay*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__BEGINROOTPLAYBACK_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayCardTriggerThroughAsync(::System::String* a1, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem_RootPlay* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::String*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem_RootPlay*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__PLAYCARDTRIGGERTHROUGHASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void _OnRootAnimationEvent(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ONROOTANIMATIONEVENT_OFFSET))(this, a1);
		}

		::System::Void _ApplyInfoAtTriggerHint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__APPLYINFOATTRIGGERHINT_OFFSET))(this);
		}

		::System::Void SetupView(::HIBIKELKJGH* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::HIBIKELKJGH*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETUPVIEW_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void SetInputEnabled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETINPUTENABLED_OFFSET))(this, a1);
		}

		::System::Boolean get_IsInfoDeferred()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_ISINFODEFERRED_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask get_SlotAnimationTask()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_SLOTANIMATIONTASK_OFFSET))(this);
		}

		::System::Void SetVisible(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETVISIBLE_OFFSET))(this, a1);
		}

		::System::Boolean get_IsHiddenByAlpha()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_ISHIDDENBYALPHA_OFFSET))(this);
		}

		::System::Void RestoreVisible()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESTOREVISIBLE_OFFSET))(this);
		}

		::System::Void SetDragSession(::PPCIAAHMFPJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PPCIAAHMFPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETDRAGSESSION_OFFSET))(this, a1);
		}

		::System::Void SetDraggableManager(::RPG::Client::UIDraggableManager* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDraggableManager*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SETDRAGGABLEMANAGER_OFFSET))(this, a1);
		}

		::System::Void ResetView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_RESETVIEW_OFFSET))(this);
		}

		::System::Boolean CanAcceptDrag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CANACCEPTDRAG_OFFSET))(this);
		}

		::System::Void ShowAssignPreview(::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_SHOWASSIGNPREVIEW_OFFSET))(this, a1);
		}

		::System::Void ClearAssignPreview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_CLEARASSIGNPREVIEW_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::JFGLAMDBCCH*> DropAsync()
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::JFGLAMDBCCH*>(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_DROPASYNC_OFFSET))(this);
		}

		::System::Int32 get_BoardItemID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_BOARDITEMID_OFFSET))(this);
		}

		::System::UInt32 get_SkillID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_SKILLID_OFFSET))(this);
		}

		::System::UInt32 get_GlossaryID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_GLOSSARYID_OFFSET))(this);
		}

		::System::Boolean get_CanRequestGlossary()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_GET_CANREQUESTGLOSSARY_OFFSET))(this);
		}

		::System::Void add_GlossaryClicked(::System::Action_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ADD_GLOSSARYCLICKED_OFFSET))(this, a1);
		}

		::System::Void remove_GlossaryClicked(::System::Action_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_REMOVE_GLOSSARYCLICKED_OFFSET))(this, a1);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ONDISABLE_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ONDESTROY_OFFSET))(this);
		}

		::System::Void _ResetForDifferentBoard(::HIBIKELKJGH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIBIKELKJGH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__RESETFORDIFFERENTBOARD_OFFSET))(this, a1);
		}

		::System::Boolean _ShouldAnimateSlotChange(::HIBIKELKJGH* a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::HIBIKELKJGH*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SHOULDANIMATESLOTCHANGE_OFFSET))(this, a1, a2);
		}

		::System::Void _AcceptLatestData(::HIBIKELKJGH* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::HIBIKELKJGH*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ACCEPTLATESTDATA_OFFSET))(this, a1, a2);
		}

		::System::Void _RefreshSlotPresentation(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__REFRESHSLOTPRESENTATION_OFFSET))(this, a1, a2);
		}

		::System::Boolean _IsCurrentView(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ISCURRENTVIEW_OFFSET))(this, a1);
		}

		::System::Void _OnDrop(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ONDROP_OFFSET))(this, a1, a2);
		}

		::System::Void _ClearCardData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__CLEARCARDDATA_OFFSET))(this);
		}

		::System::Void _ResetPreviewPresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__RESETPREVIEWPRESENTATION_OFFSET))(this);
		}

		::System::Void _ResetCardAppearance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__RESETCARDAPPEARANCE_OFFSET))(this);
		}

		::System::Void _RefreshPreviewState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__REFRESHPREVIEWSTATE_OFFSET))(this);
		}

		static ::System::String* _ResolvePreviewState(::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole a1)
		{
			return ((::System::String*(*)(::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__RESOLVEPREVIEWSTATE_OFFSET))(a1);
		}

		::System::Void _InitializeTextAndButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__INITIALIZETEXTANDBUTTON_OFFSET))(this);
		}

		::System::Void _InitializeCardStatesAndSlot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__INITIALIZECARDSTATESANDSLOT_OFFSET))(this);
		}

		::System::Void _InitializeRootAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__INITIALIZEROOTANIMATION_OFFSET))(this);
		}

		::System::Void _InitializeCanvasGroup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__INITIALIZECANVASGROUP_OFFSET))(this);
		}

		::System::Void _OnButtonClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__ONBUTTONCLICKED_OFFSET))(this);
		}

		::System::Void _RefreshGlossaryButtonEnabled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__REFRESHGLOSSARYBUTTONENABLED_OFFSET))(this);
		}

		::System::Void _SetupView(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SETUPVIEW_OFFSET))(this, a1);
		}

		::System::Void _SetupTutorialDynamicKey()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SETUPTUTORIALDYNAMICKEY_OFFSET))(this);
		}

		::System::Void _SetupSlotRuleView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SETUPSLOTRULEVIEW_OFFSET))(this);
		}

		::System::Void _SetupNormalView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SETUPNORMALVIEW_OFFSET))(this);
		}

		::System::Void _SetupUseTimeView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__SETUPUSETIMEVIEW_OFFSET))(this);
		}

		::System::Void _RefreshRemainingUseCountText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM__REFRESHREMAININGUSECOUNTTEXT_OFFSET))(this);
		}

	};
}
