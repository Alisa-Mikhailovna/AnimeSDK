#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMMDNDJIFNH;
class CCPMBMBJFIB;
class DCHMIMANDOP;
class TutorialNode;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class AnimationState; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFB6040)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDFB6D00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDFB6940)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xDFB69B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDFB6770)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYENEMYFADEINASYNC_OFFSET UNITYSDK_OFFSET(0xDFB5390)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYFADEINASYNC_OFFSET UNITYSDK_OFFSET(0xDFB52E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWFADEIN_OFFSET UNITYSDK_OFFSET(0xDFB55A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWFADEOUTASYNC_OFFSET UNITYSDK_OFFSET(0xDFB59A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWSTATE_OFFSET UNITYSDK_OFFSET(0xDFB6520)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDFB5260)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PREPAREBATTLEENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFB56E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETVIEW_OFFSET UNITYSDK_OFFSET(0xDFB4410)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SAMPLEBATTLEENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFB5880)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFB5FF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDFB41A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETVISUALVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFB6480)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_STOPENEMYFADEIN_OFFSET UNITYSDK_OFFSET(0xDFB5440)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_WAITENEMYFADEINASYNC_OFFSET UNITYSDK_OFFSET(0xDFB5500)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__COMPLETEINTERVALASYNC_OFFSET UNITYSDK_OFFSET(0xDFB63D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__FINISHPRESENTATIONAFTERASYNC_OFFSET UNITYSDK_OFFSET(0xDFB6300)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__GETATTACKCOLORSTATECTRL_OFFSET UNITYSDK_OFFSET(0xDFB6AC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__GETENEMYSTATECTRL_OFFSET UNITYSDK_OFFSET(0xDFB6A20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__GETPREVIEWSTATE_OFFSET UNITYSDK_OFFSET(0xDFB66D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFB6B60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__PLAYCLIPUNTILINTERVALASYNC_OFFSET UNITYSDK_OFFSET(0xDFB6260)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__PLAYPRESENTATIONCLIP_OFFSET UNITYSDK_OFFSET(0xDFB5A40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__RESETACTIONEFFECTVIEW_OFFSET UNITYSDK_OFFSET(0xDFB6890)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__RESETNAMEVIEW_OFFSET UNITYSDK_OFFSET(0xDFB67D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__RESETSKILLHITINDEXVIEW_OFFSET UNITYSDK_OFFSET(0xDFB6830)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__RESETVIEWDATA_OFFSET UNITYSDK_OFFSET(0xDFB4300)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__SETUPTUTORIALDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0xDFB44C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__SHOWACTIONEFFECTVIEW_OFFSET UNITYSDK_OFFSET(0xDFB47C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__SHOWNAMEVIEW_OFFSET UNITYSDK_OFFSET(0xDFB4540)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__SHOWSKILLHITINDEXVIEW_OFFSET UNITYSDK_OFFSET(0xDFB46F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__TRYPLAYCLIPFROMBEGIN_OFFSET UNITYSDK_OFFSET(0xDFB5620)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonPendingActionItem_TypeDefinitionIndex = 86343;

	class MonoDiceyDungeonPendingActionItem : public ::Sofa::BaseSofaControl
	{
	public:
		::CCPMBMBJFIB* _AssignmentPresentation; // 0x40
		::System::Collections::Generic::List_1<::DCHMIMANDOP*>* _PresentationPlays; // 0x48
		::System::Int32 _PresentationVersion; // 0x50
		::System::Byte _padding0[0x4];
		::System::String* _PresentationClip; // 0x58
		::BMMDNDJIFNH* _Data; // 0x60
		::UnityEngine::CanvasGroup* _CanvasGroup; // 0x68
		::RPG::Client::LocalizedText* _NameText; // 0x70
		::RPG::Client::LocalizedText* _SkillHitIndexText; // 0x78
		::TutorialNode* _TutorialNode; // 0x80
		::RPG::Client::LocalizedText* _DamageValueText; // 0x88
		::RPG::Client::LocalizedText* _RendDamageValueText; // 0x90
		::RPG::Client::LocalizedText* _BuffCountText; // 0x98
		::RPG::Client::UIStateCtrl* _ItemTypeState; // 0xA0
		::RPG::Client::UIStateCtrl* _EnemyState; // 0xA8
		::System::Boolean _EnemyStateResolved; // 0xB0
		::System::Byte _padding1[0x7];
		::RPG::Client::UIStateCtrl* _AttackColorState; // 0xB8
		::System::Boolean _AttackColorStateResolved; // 0xC0
		::System::Byte _padding2[0x7];
		::RPG::Client::UIStateCtrl* _PreviewState; // 0xC8
		::System::Boolean _PreviewStateResolved; // 0xD0
		::System::Byte _padding3[0x7];
		::UnityEngine::Animation* _RootAnimation; // 0xD8
		// static const ::System::String* FadeInClipName; // 0x0
		// static const ::System::String* EnemyFadeInClipName; // 0x0
		// static const ::System::String* PreviewFadeInClipName; // 0x0
		// static const ::System::String* PreviewFadeOutClipName; // 0x0
		// static const ::System::String* BattleFadeInClipName; // 0x0
		// static const ::System::String* BattleEnemyFadeInClipName; // 0x0
		// static const ::System::Object SkillHitCreatedIntervalMs; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_CTOR_OFFSET))(this);
		}

		::System::Void SetupView(::BMMDNDJIFNH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMMDNDJIFNH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETUPVIEW_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask PlayRemovingAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYREMOVINGASYNC_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask PlayFadeInAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYFADEINASYNC_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask PlayEnemyFadeInAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYENEMYFADEINASYNC_OFFSET))(this, a1);
		}

		::System::Void StopEnemyFadeIn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_STOPENEMYFADEIN_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask WaitEnemyFadeInAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_WAITENEMYFADEINASYNC_OFFSET))(this, a1);
		}

		::System::Void PlayPreviewFadeIn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWFADEIN_OFFSET))(this);
		}

		::UnityEngine::AnimationState* PrepareBattleEntrance(::System::Boolean a1)
		{
			return ((::UnityEngine::AnimationState*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PREPAREBATTLEENTRANCE_OFFSET))(this, a1);
		}

		::System::Void SampleBattleEntrance(::UnityEngine::AnimationState* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationState*, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SAMPLEBATTLEENTRANCE_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask PlayPreviewFadeOutAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWFADEOUTASYNC_OFFSET))(this, a1);
		}

		::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETASSIGNMENTPRESENTATION_OFFSET))(this, a1);
		}

		::System::Void CompletePresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_COMPLETEPRESENTATION_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayClipUntilIntervalAsync(::System::String* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__PLAYCLIPUNTILINTERVALASYNC_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayPresentationClip(::System::String* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__PLAYPRESENTATIONCLIP_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask _FinishPresentationAfterAsync(::DCHMIMANDOP* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::DCHMIMANDOP*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__FINISHPRESENTATIONAFTERASYNC_OFFSET))(this, a1, a2, a3);
		}

		static ::Cysharp::Threading::Tasks::UniTask _CompleteIntervalAsync(::Cysharp::Threading::Tasks::UniTaskCompletionSource* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__COMPLETEINTERVALASYNC_OFFSET))(a1, a2, a3);
		}

		::System::Boolean _TryPlayClipFromBegin(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__TRYPLAYCLIPFROMBEGIN_OFFSET))(this, a1);
		}

		::System::Void SetVisualVisible(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_SETVISUALVISIBLE_OFFSET))(this, a1);
		}

		::System::Void PlayPreviewState(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_PLAYPREVIEWSTATE_OFFSET))(this, a1);
		}

		::RPG::Client::UIStateCtrl* _GetPreviewState()
		{
			return ((::RPG::Client::UIStateCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__GETPREVIEWSTATE_OFFSET))(this);
		}

		::System::Void ResetView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_RESETVIEW_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_ONDISABLE_OFFSET))(this);
		}

		::System::Void _ResetViewData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__RESETVIEWDATA_OFFSET))(this);
		}

		::System::Int32 get_ItemID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GET_ITEMID_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_RectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_GET_RECTTRANSFORM_OFFSET))(this);
		}

		::System::Void _SetupTutorialDynamicKey()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__SETUPTUTORIALDYNAMICKEY_OFFSET))(this);
		}

		::System::Void _ShowNameView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__SHOWNAMEVIEW_OFFSET))(this);
		}

		::System::Void _ResetNameView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__RESETNAMEVIEW_OFFSET))(this);
		}

		::System::Void _ShowSkillHitIndexView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__SHOWSKILLHITINDEXVIEW_OFFSET))(this);
		}

		::System::Void _ResetSkillHitIndexView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__RESETSKILLHITINDEXVIEW_OFFSET))(this);
		}

		::System::Void _ShowActionEffectView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__SHOWACTIONEFFECTVIEW_OFFSET))(this);
		}

		::System::Void _ResetActionEffectView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__RESETACTIONEFFECTVIEW_OFFSET))(this);
		}

		::RPG::Client::UIStateCtrl* _GetEnemyStateCtrl()
		{
			return ((::RPG::Client::UIStateCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__GETENEMYSTATECTRL_OFFSET))(this);
		}

		::RPG::Client::UIStateCtrl* _GetAttackColorStateCtrl()
		{
			return ((::RPG::Client::UIStateCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__GETATTACKCOLORSTATECTRL_OFFSET))(this);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

	};
}
