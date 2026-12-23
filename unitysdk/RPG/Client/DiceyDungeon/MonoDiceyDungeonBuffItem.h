#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CCPMBMBJFIB;
class DCHMIMANDOP;
class MAFLALFABEB;
class TutorialNode;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF8DB10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISPURIFYING_OFFSET UNITYSDK_OFFSET(0xDF8DAF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISREMOVALCOMPLETED_OFFSET UNITYSDK_OFFSET(0xDF8DAD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISREMOVING_OFFSET UNITYSDK_OFFSET(0xDF8DAB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDF8B770)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET__CANINTERACT_OFFSET UNITYSDK_OFFSET(0xDF8BF30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDF8CF40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYPURIFYHINTASYNC_OFFSET UNITYSDK_OFFSET(0xDF8BF90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDF8C5A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_RESETVIEW_OFFSET UNITYSDK_OFFSET(0xDF8CA40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF8B2D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETCLICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xDF8B320)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDF8B370)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISPURIFYING_OFFSET UNITYSDK_OFFSET(0xDF8DB00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISREMOVALCOMPLETED_OFFSET UNITYSDK_OFFSET(0xDF8DAE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISREMOVING_OFFSET UNITYSDK_OFFSET(0xDF8DAC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_UPDATE_OFFSET UNITYSDK_OFFSET(0xDF8D090)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__ADVANCESTACKANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8D100)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__CANCELSTACKANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8C930)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__FINISHPURIFY_OFFSET UNITYSDK_OFFSET(0xDF8D410)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__FINISHREMOVAL_OFFSET UNITYSDK_OFFSET(0xDF8D5E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__FINISHSTACKANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8D890)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__FINISHTIMEDPLAYASYNC_OFFSET UNITYSDK_OFFSET(0xDF8C510)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__HIDEBUFFAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xDF8D540)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__ONCLICK_OFFSET UNITYSDK_OFFSET(0xDF8DA00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF8CED0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF8CD20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__ONPURIFYCOMMITCANCELLED_OFFSET UNITYSDK_OFFSET(0xDF8D6C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__PLAYCLIP_OFFSET UNITYSDK_OFFSET(0xDF8C450)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__PLAYENTRANCE_OFFSET UNITYSDK_OFFSET(0xDF8B950)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__PLAYREMOVALASYNC_OFFSET UNITYSDK_OFFSET(0xDF8C9B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__PREPAREBUFFREFRESH_OFFSET UNITYSDK_OFFSET(0xDF8B7E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__PREPAREPURIFY_OFFSET UNITYSDK_OFFSET(0xDF8C260)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__QUEUESTACKANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8D1D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__REFRESHSTACKCOUNT_OFFSET UNITYSDK_OFFSET(0xDF8BC50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__RESTOREBUFFAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xDF8CBD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__RESTORESCALE_OFFSET UNITYSDK_OFFSET(0xDF8D760)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__SETSTACKTEXT_OFFSET UNITYSDK_OFFSET(0xDF8D370)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__SETUPTUTORIALDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0xDF8BBA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__STARTSTACKANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8D7F0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBuffItem_TypeDefinitionIndex = 86251;

	class MonoDiceyDungeonBuffItem : public ::Sofa::BaseSofaControl
	{
	public:
		::System::Boolean _IsRemoving_k__BackingField; // 0x40
		::System::Boolean _IsRemovalCompleted_k__BackingField; // 0x41
		::System::Boolean _IsPurifying_k__BackingField; // 0x42
		::System::Byte _padding0[0x5];
		::System::Collections::Generic::Queue_1<::System::Int32>* _PendingStackCounts; // 0x48
		::DCHMIMANDOP* _StackAnimationPlay; // 0x50
		::System::Single _StackAnimationElapsed; // 0x58
		::System::Single _StackAnimationLength; // 0x5C
		::System::Single _StackAnimationLastTime; // 0x60
		::System::Int32 _ClipVersion; // 0x64
		::CCPMBMBJFIB* _AssignmentPresentation; // 0x68
		::UnityEngine::Animation* _Animation; // 0x70
		::UnityEngine::CanvasGroup* _RootCanvasGroup; // 0x78
		::UnityEngine::Transform* _PurifyEffect; // 0x80
		::System::Threading::CancellationTokenSource* _RemovalCancellation; // 0x88
		::Cysharp::Threading::Tasks::UniTask _RemovalTask; // 0x90
		::System::Threading::CancellationTokenRegistration _PurifyCommitCancellation; // 0xA0
		::System::Boolean _AwaitingPurifyStackRefresh; // 0xB8
		::System::Byte _padding1[0x7];
		::System::Threading::CancellationTokenSource* _PurifyCancellation; // 0xC0
		::Cysharp::Threading::Tasks::UniTask _PurifyTask; // 0xC8
		::MAFLALFABEB* _Data; // 0xD8
		::System::Action_1<::MAFLALFABEB*>* _ClickCallback; // 0xE0
		::System::Action* _UnsubscribeClick; // 0xE8
		::UnityEngine::UI::Image* _IconImage; // 0xF0
		::RPG::Client::LocalizedText* _StackText; // 0xF8
		::TutorialNode* _TutorialNode; // 0x100
		::RPG::Client::AnimatorButton* _Button; // 0x108
		// static const ::System::String* EntranceClipName; // 0x0
		// static const ::System::String* PurifyClipName; // 0x0
		// static const ::System::String* RemovalClipName; // 0x0
		// static const ::System::String* StackAnimationClipName; // 0x0
		// static const ::System::Object StackAnimationInterruptDelay; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_CTOR_OFFSET))(this);
		}

		::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETASSIGNMENTPRESENTATION_OFFSET))(this, a1);
		}

		::System::Void SetClickCallback(::System::Action_1<::MAFLALFABEB*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MAFLALFABEB*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETCLICKCALLBACK_OFFSET))(this, a1);
		}

		::System::Void SetupView(::MAFLALFABEB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MAFLALFABEB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETUPVIEW_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask PlayPurifyHintAsync(::System::Threading::CancellationToken a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYPURIFYHINTASYNC_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask PlayRemovingAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYREMOVINGASYNC_OFFSET))(this, a1);
		}

		::System::Void ResetView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_RESETVIEW_OFFSET))(this);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__ONDESTROY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONDISABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_UPDATE_OFFSET))(this);
		}

		::System::Void _PrepareBuffRefresh(::MAFLALFABEB* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::MAFLALFABEB*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__PREPAREBUFFREFRESH_OFFSET))(this, a1, a2);
		}

		::System::Void _PlayEntrance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__PLAYENTRANCE_OFFSET))(this);
		}

		::System::Void _RefreshStackCount(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__REFRESHSTACKCOUNT_OFFSET))(this, a1, a2);
		}

		::System::Void _PreparePurify(::System::Threading::CancellationToken a1, ::System::Threading::CancellationToken a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__PREPAREPURIFY_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid _FinishTimedPlayAsync(::DCHMIMANDOP* a1, ::System::Single a2, ::System::Threading::CancellationTokenSource* a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::DCHMIMANDOP*, ::System::Single, ::System::Threading::CancellationTokenSource*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__FINISHTIMEDPLAYASYNC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _FinishPurify(::System::Threading::CancellationTokenSource* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationTokenSource*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__FINISHPURIFY_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid _PlayRemovalAsync(::DCHMIMANDOP* a1, ::System::Threading::CancellationTokenSource* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::DCHMIMANDOP*, ::System::Threading::CancellationTokenSource*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__PLAYREMOVALASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void _FinishRemoval(::System::Threading::CancellationTokenSource* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationTokenSource*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__FINISHREMOVAL_OFFSET))(this, a1);
		}

		::System::Void _OnPurifyCommitCancelled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__ONPURIFYCOMMITCANCELLED_OFFSET))(this);
		}

		::System::Void _HideBuffAppearance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__HIDEBUFFAPPEARANCE_OFFSET))(this);
		}

		::System::Void _RestoreScale()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__RESTORESCALE_OFFSET))(this);
		}

		::System::Void _RestoreBuffAppearance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__RESTOREBUFFAPPEARANCE_OFFSET))(this);
		}

		::System::Single _PlayClip(::System::String* a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__PLAYCLIP_OFFSET))(this, a1);
		}

		::System::Void _QueueStackAnimation(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__QUEUESTACKANIMATION_OFFSET))(this, a1);
		}

		::System::Void _StartStackAnimation(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__STARTSTACKANIMATION_OFFSET))(this, a1);
		}

		::System::Void _AdvanceStackAnimation(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__ADVANCESTACKANIMATION_OFFSET))(this, a1);
		}

		::System::Void _CancelStackAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__CANCELSTACKANIMATION_OFFSET))(this);
		}

		::System::Void _FinishStackAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__FINISHSTACKANIMATION_OFFSET))(this);
		}

		::System::Void _SetStackText(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__SETSTACKTEXT_OFFSET))(this, a1);
		}

		::System::Void _SetupTutorialDynamicKey()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__SETUPTUTORIALDYNAMICKEY_OFFSET))(this);
		}

		::System::Void _OnClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM__ONCLICK_OFFSET))(this);
		}

		::System::Int32 get_ItemID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ITEMID_OFFSET))(this);
		}

		::System::Boolean get_IsRemoving()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISREMOVING_OFFSET))(this);
		}

		::System::Void set_IsRemoving(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISREMOVING_OFFSET))(this, a1);
		}

		::System::Boolean get_IsRemovalCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISREMOVALCOMPLETED_OFFSET))(this);
		}

		::System::Void set_IsRemovalCompleted(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISREMOVALCOMPLETED_OFFSET))(this, a1);
		}

		::System::Boolean get_IsPurifying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISPURIFYING_OFFSET))(this);
		}

		::System::Void set_IsPurifying(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISPURIFYING_OFFSET))(this, a1);
		}

		::System::Boolean get__CanInteract()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET__CANINTERACT_OFFSET))(this);
		}

	};
}
