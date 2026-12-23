#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CCPMBMBJFIB;
class DCHMIMANDOP;
class HBEHIOFCFEJ;
class PPCIAAHMFPJ;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client { class UIDraggableManager; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceItem; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ADD_GAMEPADPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFA5610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ADD_MOUSEPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFA5710)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CANBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xDFA54B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xDFA6CF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CLEARHIGHLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xDFA49C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFA28B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDFA6CA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GETGAMEPADPICKUPSCREENPOSITION_OFFSET UNITYSDK_OFFSET(0xDFA3D70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_CANDRAG_OFFSET UNITYSDK_OFFSET(0xDFA4700)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_CANNAVIGATE_OFFSET UNITYSDK_OFFSET(0xDFA4460)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_DICEITEMID_OFFSET UNITYSDK_OFFSET(0xDFA3910)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_NAVIGATIONBUTTON_OFFSET UNITYSDK_OFFSET(0xDFA55C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDFA6890)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYFADEINASYNC_OFFSET UNITYSDK_OFFSET(0xDFA3570)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xDFA3980)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYLESSENDICEASYNC_OFFSET UNITYSDK_OFFSET(0xDFA3BA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REFRESHNAVIGATIONSELECTED_OFFSET UNITYSDK_OFFSET(0xDFA4320)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REMOVE_GAMEPADPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFA5690)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REMOVE_MOUSEPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFA5790)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESETVIEW_OFFSET UNITYSDK_OFFSET(0xDFA6210)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFA2860)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETASSIGNPREVIEWACTIVE_OFFSET UNITYSDK_OFFSET(0xDFA4AB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGGABLEMANAGER_OFFSET UNITYSDK_OFFSET(0xDFA4060)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGPICKUPSTATE_OFFSET UNITYSDK_OFFSET(0xDFA51F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGSESSION_OFFSET UNITYSDK_OFFSET(0xDFA4010)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETHOVERBLOCKED_OFFSET UNITYSDK_OFFSET(0xDFA50B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFA4520)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETNAVIGATIONALLOWED_OFFSET UNITYSDK_OFFSET(0xDFA4200)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETNAVIGATIONARROWVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFA53A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDFA5DF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFA6110)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_TRYBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xDFA5530)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__APPLYINPUTSTATE_OFFSET UNITYSDK_OFFSET(0xDFA4590)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__APPLYNAVIGATIONSTATE_OFFSET UNITYSDK_OFFSET(0xDFA4260)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__APPLYPOINTS_OFFSET UNITYSDK_OFFSET(0xDFA69F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__APPLYRAYCASTSTATE_OFFSET UNITYSDK_OFFSET(0xDFA5170)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__APPLYVIEW_OFFSET UNITYSDK_OFFSET(0xDFA2AD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__CANCELDRAG_OFFSET UNITYSDK_OFFSET(0xDFA47B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__CANCELFREEZENUMBER_OFFSET UNITYSDK_OFFSET(0xDFA60A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__FINISHFADEININTERVALASYNC_OFFSET UNITYSDK_OFFSET(0xDFA3A30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__FINISHFADEINTAILASYNC_OFFSET UNITYSDK_OFFSET(0xDFA3AE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__FINISHFADEIN_OFFSET UNITYSDK_OFFSET(0xDFA3C80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__INVALIDATEFADEIN_OFFSET UNITYSDK_OFFSET(0xDFA3C40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xDFA5810)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFA66D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFA6790)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xDFA5AA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONFREEZENUMBEREVENT_OFFSET UNITYSDK_OFFSET(0xDFA6B00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFA6470)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONPICKUPCLICK_OFFSET UNITYSDK_OFFSET(0xDFA5CF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONPICKUPPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xDFA5B90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONPICKUPPOINTERUP_OFFSET UNITYSDK_OFFSET(0xDFA5C40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__RESETBASELAYERHIGHLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xDFA4B50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__RESETHIGHLIGHTPRESSALPHA_OFFSET UNITYSDK_OFFSET(0xDFA4E10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__RESTOREANIMATIONSTATE_OFFSET UNITYSDK_OFFSET(0xDFA2910)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__SETCHILDCANVASGROUPALPHA_OFFSET UNITYSDK_OFFSET(0xDFA4EA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__SETDRAGSELECTED_OFFSET UNITYSDK_OFFSET(0xDFA5260)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__TRYNOTIFYDICECANNOTUSE_OFFSET UNITYSDK_OFFSET(0xDFA5950)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonDiceItem_TypeDefinitionIndex = 86267;

	class MonoDiceyDungeonDiceItem : public ::Sofa::BaseSofaControl
	{
	public:
		::CCPMBMBJFIB* _AssignmentPresentation; // 0x40
		::System::Int32 _FadeInVersion; // 0x48
		::System::Int32 _AnimationVersion; // 0x4C
		::UnityEngine::Animation* _FadeInAnimation; // 0x50
		::UnityEngine::Animator* _Animator; // 0x58
		::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* GamepadPickupRequested; // 0x60
		::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* MousePickupRequested; // 0x68
		::System::Action* _UnsubscribePickupClick; // 0x70
		::PPCIAAHMFPJ* _DragSession; // 0x78
		::RPG::Client::UIDraggableManager* _DraggableManager; // 0x80
		::System::Int32 _PendingDragPointerId; // 0x88
		::System::Boolean _PickupPressValid; // 0x8C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 _PickupPressPosition; // 0x90
		::System::Int32 _PickupHandledFrame; // 0x98
		::System::Boolean _DragChecked; // 0x9C
		::System::Boolean _DragGhost; // 0x9D
		::System::Boolean _InputEnabled; // 0x9E
		::System::Boolean _NavigationAllowed; // 0x9F
		::System::Boolean _HoverBlocked; // 0xA0
		::System::Byte _padding1[0x7];
		::RPG::UINavigation::UINavigationButton* _NavigationButton; // 0xA8
		::UnityEngine::Transform* _SelectedPos; // 0xB0
		::UnityEngine::Transform* _ArrowContainer; // 0xB8
		::RPG::Client::AnimatorButton* _Button; // 0xC0
		::System::Boolean _StateSynchronized; // 0xC8
		::System::Byte _padding2[0x7];
		::System::String* _PendingPointsState; // 0xD0
		::System::Int32 _FreezeNumberDiceID; // 0xD8
		::System::Byte _padding3[0x4];
		::UnityEngine::Animation* _FreezeNumberAnimation; // 0xE0
		::RPG::Client::MonoAnimationTrigger* _FreezeNumberTrigger; // 0xE8
		::HBEHIOFCFEJ* _Data; // 0xF0
		::System::Boolean _Visible; // 0xF8
		::System::Byte _padding4[0x7];
		::UnityEngine::CanvasGroup* _CanvasGroup; // 0x100
		::RPG::Client::UIStateCtrl* _PointsState; // 0x108
		::RPG::Client::UIStateCtrl* _BanState; // 0x110
		::RPG::Client::UIStateCtrl* _FreezeState; // 0x118
		::RPG::Client::UIStateCtrl* _BurnState; // 0x120
		::RPG::Client::UIStateCtrl* _PreviewState; // 0x128
		static ::System::Int32* StaticGet_BaseNormalStateHash()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client.DiceyDungeon", "MonoDiceyDungeonDiceItem")->GetStaticField(0xD900);
		}

		static ::System::Int32* StaticGet_BaseDisabledStateHash()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client.DiceyDungeon", "MonoDiceyDungeonDiceItem")->GetStaticField(0xD904);
		}

		// static const ::System::String* FadeInClipName; // 0x0
		// static const ::System::String* AddDiceTriggerParam; // 0x0
		// static const ::System::String* LessenDiceTriggerParam; // 0x0
		// static const ::System::Object DiceCreatedIntervalMs; // 0x0
		// static const ::System::String* ArrowContainerPath; // 0x0
		// static const ::System::Object PickupClickMaxDistanceSqr; // 0x0
		// static const ::System::String* HighlightNodePath; // 0x0
		// static const ::System::String* PressNodePath; // 0x0
		// static const ::System::String* HighlightedTriggerParam; // 0x0
		// static const ::System::String* PressedTriggerParam; // 0x0
		// static const ::System::String* DisabledTriggerParam; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CCTOR_OFFSET))();
		}

		::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETASSIGNMENTPRESENTATION_OFFSET))(this, a1);
		}

		::System::Void CompletePresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_COMPLETEPRESENTATION_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayFadeInAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYFADEINASYNC_OFFSET))(this, a1);
		}

		::System::Void PlayFadeIn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYFADEIN_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayLessenDiceAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYLESSENDICEASYNC_OFFSET))(this, a1);
		}

		static ::Cysharp::Threading::Tasks::UniTask _FinishFadeInIntervalAsync(::Cysharp::Threading::Tasks::UniTaskCompletionSource* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__FINISHFADEININTERVALASYNC_OFFSET))(a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask _FinishFadeInTailAsync(::DCHMIMANDOP* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::DCHMIMANDOP*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__FINISHFADEINTAILASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void _InvalidateFadeIn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__INVALIDATEFADEIN_OFFSET))(this);
		}

		::System::Void _FinishFadeIn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__FINISHFADEIN_OFFSET))(this);
		}

		::System::Void _RestoreAnimationState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__RESTOREANIMATIONSTATE_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetGamepadPickupScreenPosition()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GETGAMEPADPICKUPSCREENPOSITION_OFFSET))(this);
		}

		::System::Void SetDragSession(::PPCIAAHMFPJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PPCIAAHMFPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGSESSION_OFFSET))(this, a1);
		}

		::System::Void SetDraggableManager(::RPG::Client::UIDraggableManager* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDraggableManager*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGGABLEMANAGER_OFFSET))(this, a1);
		}

		::System::Void SetNavigationAllowed(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETNAVIGATIONALLOWED_OFFSET))(this, a1);
		}

		::System::Void RefreshNavigationSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REFRESHNAVIGATIONSELECTED_OFFSET))(this);
		}

		::System::Void SetInputEnabled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETINPUTENABLED_OFFSET))(this, a1);
		}

		::System::Void ClearHighlightState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CLEARHIGHLIGHTSTATE_OFFSET))(this);
		}

		::System::Void _ResetBaseLayerHighlightState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__RESETBASELAYERHIGHLIGHTSTATE_OFFSET))(this);
		}

		::System::Void _ResetHighlightPressAlpha()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__RESETHIGHLIGHTPRESSALPHA_OFFSET))(this);
		}

		::System::Void _SetChildCanvasGroupAlpha(::System::String* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__SETCHILDCANVASGROUPALPHA_OFFSET))(this, a1, a2);
		}

		::System::Void SetHoverBlocked(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETHOVERBLOCKED_OFFSET))(this, a1);
		}

		::System::Void SetDragPickupState(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGPICKUPSTATE_OFFSET))(this, a1);
		}

		::System::Void SetNavigationArrowVisible(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETNAVIGATIONARROWVISIBLE_OFFSET))(this, a1);
		}

		::System::Boolean CanBeginDrag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CANBEGINDRAG_OFFSET))(this);
		}

		::System::Boolean TryBeginDrag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_TRYBEGINDRAG_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationButton* get_NavigationButton()
		{
			return ((::RPG::UINavigation::UINavigationButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_NAVIGATIONBUTTON_OFFSET))(this);
		}

		::System::Boolean get_CanNavigate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_CANNAVIGATE_OFFSET))(this);
		}

		::System::Void add_GamepadPickupRequested(::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ADD_GAMEPADPICKUPREQUESTED_OFFSET))(this, a1);
		}

		::System::Void remove_GamepadPickupRequested(::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REMOVE_GAMEPADPICKUPREQUESTED_OFFSET))(this, a1);
		}

		::System::Void add_MousePickupRequested(::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ADD_MOUSEPICKUPREQUESTED_OFFSET))(this, a1);
		}

		::System::Void remove_MousePickupRequested(::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REMOVE_MOUSEPICKUPREQUESTED_OFFSET))(this, a1);
		}

		::System::Boolean get_CanDrag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_CANDRAG_OFFSET))(this);
		}

		::System::Void _OnBeginDrag(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONBEGINDRAG_OFFSET))(this, a1, a2);
		}

		::System::Void _OnEndDrag(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONENDDRAG_OFFSET))(this, a1, a2);
		}

		::System::Void _OnPickupPointerDown(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONPICKUPPOINTERDOWN_OFFSET))(this, a1, a2);
		}

		::System::Void _OnPickupPointerUp(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONPICKUPPOINTERUP_OFFSET))(this, a1, a2);
		}

		::System::Void _OnPickupClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONPICKUPCLICK_OFFSET))(this);
		}

		::System::Boolean _TryNotifyDiceCannotUse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__TRYNOTIFYDICECANNOTUSE_OFFSET))(this);
		}

		::System::Void _ApplyRaycastState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__APPLYRAYCASTSTATE_OFFSET))(this);
		}

		::System::Void _SetDragSelected(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__SETDRAGSELECTED_OFFSET))(this, a1);
		}

		::System::Void _CancelDrag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__CANCELDRAG_OFFSET))(this);
		}

		::System::Void _ApplyInputState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__APPLYINPUTSTATE_OFFSET))(this);
		}

		::System::Void _ApplyNavigationState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__APPLYNAVIGATIONSTATE_OFFSET))(this);
		}

		::System::Void SetupView(::HBEHIOFCFEJ* a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::HBEHIOFCFEJ*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETUPVIEW_OFFSET))(this, a1, a2, a3);
		}

		::System::Void SetVisible(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETVISIBLE_OFFSET))(this, a1);
		}

		::System::Void ResetView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESETVIEW_OFFSET))(this);
		}

		::System::Void SetAssignPreviewActive(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETASSIGNPREVIEWACTIVE_OFFSET))(this, a1);
		}

		::System::Int32 get_DiceItemID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_DICEITEMID_OFFSET))(this);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnBindViewModel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONBINDVIEWMODEL_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONDESTROY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONDISABLE_OFFSET))(this);
		}

		::System::Void _ApplyView(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__APPLYVIEW_OFFSET))(this, a1);
		}

		::System::Void _ApplyPoints(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__APPLYPOINTS_OFFSET))(this, a1);
		}

		::System::Void _OnFreezeNumberEvent(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__ONFREEZENUMBEREVENT_OFFSET))(this, a1);
		}

		::System::Void _CancelFreezeNumber()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM__CANCELFREEZENUMBER_OFFSET))(this);
		}

	};
}
