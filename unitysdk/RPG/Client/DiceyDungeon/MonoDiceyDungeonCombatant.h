#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/System/Nullable_1.h"
class CCPMBMBJFIB;
class DCHMIMANDOP;
class DIPDHFPMIJG;
class HMCPDGCDAPJ;
class MAFLALFABEB;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonHpAnimationConfig; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBuffItem; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ScrollRect; }
namespace UnityEngine::UI { class Slider; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CLOSEBUFFDETAIL_OFFSET UNITYSDK_OFFSET(0xDF9B070)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_COMPLETEHEALTHPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF989C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CTOR_OFFSET UNITYSDK_OFFSET(0xDF9D1F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDF9BFE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYBUFFPURIFYASYNC_OFFSET UNITYSDK_OFFSET(0xDF9B440)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYBUFFREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDF9C190)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYDAMAGEASYNC_OFFSET UNITYSDK_OFFSET(0xDF9A770)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFS_OFFSET UNITYSDK_OFFSET(0xDF9A7F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHCOMBATANT_OFFSET UNITYSDK_OFFSET(0xDF99C30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHDAMAGEPREVIEW_OFFSET UNITYSDK_OFFSET(0xDF9A080)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHSHIELDSTACK_OFFSET UNITYSDK_OFFSET(0xDF9A3F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_RESTOREHEALTHIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xDF9A610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF9B2A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETBUFFDETAILSHORTCUTENABLED_OFFSET UNITYSDK_OFFSET(0xDF9B010)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETBUFFDETAILSHORTCUTSIDE_OFFSET UNITYSDK_OFFSET(0xDF9AFC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETHPANIMATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xDF979D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_TRYHIDEBUFFDETAIL_OFFSET UNITYSDK_OFFSET(0xDF9B190)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_UPDATE_OFFSET UNITYSDK_OFFSET(0xDF97A20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__APPLYHPSLIDERVALUES_OFFSET UNITYSDK_OFFSET(0xDF97EF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__APPLYHPSTATE_OFFSET UNITYSDK_OFFSET(0xDF99890)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__APPLYHPVIEW_OFFSET UNITYSDK_OFFSET(0xDF99F50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__CANCELDAMAGEANIMATIONS_OFFSET UNITYSDK_OFFSET(0xDF98B40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__CREATEBUFFITEM_OFFSET UNITYSDK_OFFSET(0xDF9CBE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__FINISHASSIGNMENTHEALTHASYNC_OFFSET UNITYSDK_OFFSET(0xDF99570)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__FINISHDAMAGEANIMATION_OFFSET UNITYSDK_OFFSET(0xDF98120)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__HIDEBUFFDETAIL_OFFSET UNITYSDK_OFFSET(0xDF9B110)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__HIDESHIELD_OFFSET UNITYSDK_OFFSET(0xDF9A590)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__KEEPSDAMAGEANIMATION_OFFSET UNITYSDK_OFFSET(0xDF99A70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__ONBUFFITEMCLICKED_OFFSET UNITYSDK_OFFSET(0xDF9CDE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF9CA50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__ONGETBUFFDETAILITEM_OFFSET UNITYSDK_OFFSET(0xDF9D030)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF9C350)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__PLAYPURIFYBANNERASYNC_OFFSET UNITYSDK_OFFSET(0xDF9BC60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__PLAYSHIELDOUTASYNC_OFFSET UNITYSDK_OFFSET(0xDF9A520)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__QUEUEDAMAGEANIMATION_OFFSET UNITYSDK_OFFSET(0xDF991A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__REFRESHBUFFDETAILENTRY_OFFSET UNITYSDK_OFFSET(0xDF9AE20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__REFRESHBUFFDETAIL_OFFSET UNITYSDK_OFFSET(0xDF9AF30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__REFRESHBUFFITEMS_OFFSET UNITYSDK_OFFSET(0xDF9A890)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__REFRESHHPGLOWRANGES_OFFSET UNITYSDK_OFFSET(0xDF98580)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__REFRESHICONARROW_OFFSET UNITYSDK_OFFSET(0xDF9AD90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__REMOVECANCELLEDDAMAGEANIMATIONS_OFFSET UNITYSDK_OFFSET(0xDF97BA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__RESETHPANIMATION_OFFSET UNITYSDK_OFFSET(0xDF99120)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__SETHPANIMATIONTARGET_OFFSET UNITYSDK_OFFSET(0xDF98180)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__SETPREGLOWRANGE_OFFSET UNITYSDK_OFFSET(0xDF987D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__SHOWBUFFDETAIL_OFFSET UNITYSDK_OFFSET(0xDF9CE30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__STARTDAMAGEANIMATION_OFFSET UNITYSDK_OFFSET(0xDF99600)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__STARTNEXTDAMAGEANIMATION_OFFSET UNITYSDK_OFFSET(0xDF99440)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__WAITPURIFYBANNERASYNC_OFFSET UNITYSDK_OFFSET(0xDF9BF40)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCombatant_TypeDefinitionIndex = 86237;

	class MonoDiceyDungeonCombatant : public ::Sofa::BaseSofaControl
	{
	public:
		::System::Collections::Generic::Queue_1<::System::ValueTuple_3<::HMCPDGCDAPJ*, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*>>* _DamageAnimations; // 0x40
		::HMCPDGCDAPJ* _LatestDamage; // 0x48
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* _ActiveDamageCompletion; // 0x50
		::System::Threading::CancellationToken _ActiveDamageToken; // 0x58
		::RPG::Client::DiceyDungeon::DiceyDungeonHpAnimationConfig* _HpAnimationConfig; // 0x60
		::UnityEngine::Vector3 _HpAnimationStart; // 0x68
		::UnityEngine::Vector3 _HpAnimationTarget; // 0x74
		::System::Single _HpAnimationElapsed; // 0x80
		::System::Single _HpAnimationDuration; // 0x84
		::System::Boolean _CancellingDamageAnimations; // 0x88
		::System::Boolean _HpAnimationInitialized; // 0x89
		::System::Boolean _HpAnimating; // 0x8A
		::System::Byte _padding0[0x5];
		::CCPMBMBJFIB* _AssignmentPresentation; // 0x90
		::UnityEngine::Animation* _PurifyBannerAnimation; // 0x98
		::System::Threading::CancellationTokenSource* _PurifyBannerCancellation; // 0xA0
		::Cysharp::Threading::Tasks::UniTask _PurifyBannerTask; // 0xA8
		::System::Collections::Generic::List_1<::MAFLALFABEB*>* _Buffs; // 0xB8
		::System::Collections::Generic::List_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem*>* _BuffItems; // 0xC0
		::RPG::Client::LocalizedText* _NameText; // 0xC8
		::RPG::Client::LocalizedText* _CurrentHPText; // 0xD0
		::RPG::Client::LocalizedText* _MaxHPText; // 0xD8
		::UnityEngine::UI::Slider* _TargetHealthSlider; // 0xE0
		::UnityEngine::UI::Slider* _SourceHpSlider; // 0xE8
		::UnityEngine::UI::Slider* _DotHpSlider; // 0xF0
		::RPG::Client::UIStateCtrl* _DamageState; // 0xF8
		::RPG::Client::UIStateCtrl* _FatalState; // 0x100
		::UnityEngine::Transform* _ShieldRoot; // 0x108
		::UnityEngine::Animation* _ShieldAnimation; // 0x110
		::RPG::Client::LocalizedText* _ShieldText; // 0x118
		::System::Int32 _ShieldStack; // 0x120
		::System::Byte _padding1[0x4];
		::System::String* _DamageStateName; // 0x128
		::System::String* _FatalStateName; // 0x130
		::UnityEngine::RectTransform* _SkillPreGlow; // 0x138
		::UnityEngine::RectTransform* _DotPreGlow; // 0x140
		::RPG::Client::PrefabLoadMeta* _BuffListLoader; // 0x148
		::UnityEngine::Transform* _BuffIconArrow; // 0x150
		::UnityEngine::Transform* _BuffDetailPanel; // 0x158
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _BuffDetailShortcutSide; // 0x160
		::System::Byte _padding2[0x4];
		::RPG::Client::AnimatorButton* _BuffDetailShortcutButton; // 0x168
		::System::Boolean _BuffDetailShortcutEnabled; // 0x170
		::System::Byte _padding3[0x7];
		::RPG::UINavigation::UINavigationZone* _BuffDetailZone; // 0x178
		::RPG::Client::AnimatorButton* _CloseBuffDetailButton; // 0x180
		::RPG::Client::ListView* _BuffDetailListView; // 0x188
		::UnityEngine::UI::ScrollRect* _BuffDetailScrollRect; // 0x190
		::System::Action* _UnsubscribeCloseBuffDetail; // 0x198
		::System::Action* _UnsubscribeBuffDetailShortcut; // 0x1A0
		// static const ::System::String* ShieldOutClipName; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CTOR_OFFSET))(this);
		}

		::System::Void SetHpAnimationConfig(::RPG::Client::DiceyDungeon::DiceyDungeonHpAnimationConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonHpAnimationConfig*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETHPANIMATIONCONFIG_OFFSET))(this, a1);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_UPDATE_OFFSET))(this);
		}

		::System::Void _SetHpAnimationTarget(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__SETHPANIMATIONTARGET_OFFSET))(this, a1);
		}

		::System::Void _ApplyHpSliderValues(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__APPLYHPSLIDERVALUES_OFFSET))(this, a1);
		}

		::System::Void _RefreshHpGlowRanges()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__REFRESHHPGLOWRANGES_OFFSET))(this);
		}

		::System::Void CompleteHealthPresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_COMPLETEHEALTHPRESENTATION_OFFSET))(this);
		}

		::System::Void _ResetHpAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__RESETHPANIMATION_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask _QueueDamageAnimation(::HMCPDGCDAPJ* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::HMCPDGCDAPJ*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__QUEUEDAMAGEANIMATION_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid _FinishAssignmentHealthAsync(::Cysharp::Threading::Tasks::UniTask a1, ::DCHMIMANDOP* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::Cysharp::Threading::Tasks::UniTask, ::DCHMIMANDOP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__FINISHASSIGNMENTHEALTHASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void _StartNextDamageAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__STARTNEXTDAMAGEANIMATION_OFFSET))(this);
		}

		::System::Void _StartDamageAnimation(::HMCPDGCDAPJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HMCPDGCDAPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__STARTDAMAGEANIMATION_OFFSET))(this, a1);
		}

		::System::Void _FinishDamageAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__FINISHDAMAGEANIMATION_OFFSET))(this);
		}

		::System::Void _RemoveCancelledDamageAnimations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__REMOVECANCELLEDDAMAGEANIMATIONS_OFFSET))(this);
		}

		::System::Void _CancelDamageAnimations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__CANCELDAMAGEANIMATIONS_OFFSET))(this);
		}

		::System::Boolean _KeepsDamageAnimation(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::String* a6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__KEEPSDAMAGEANIMATION_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void RefreshCombatant(::DIPDHFPMIJG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIPDHFPMIJG*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHCOMBATANT_OFFSET))(this, a1);
		}

		::System::Void RefreshDamagePreview(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Nullable_1<::System::Int32> a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHDAMAGEPREVIEW_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void RefreshShieldStack(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHSHIELDSTACK_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid _PlayShieldOutAsync()
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__PLAYSHIELDOUTASYNC_OFFSET))(this);
		}

		::System::Void _HideShield()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__HIDESHIELD_OFFSET))(this);
		}

		::System::Void RestoreHealthImmediately(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_RESTOREHEALTHIMMEDIATELY_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask PlayDamageAsync(::HMCPDGCDAPJ* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::HMCPDGCDAPJ*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYDAMAGEASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void RefreshBuffs(::System::Collections::Generic::IReadOnlyList_1<::MAFLALFABEB*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::MAFLALFABEB*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_REFRESHBUFFS_OFFSET))(this, a1);
		}

		::System::Void SetBuffDetailShortcutSide(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETBUFFDETAILSHORTCUTSIDE_OFFSET))(this, a1);
		}

		::System::Void SetBuffDetailShortcutEnabled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETBUFFDETAILSHORTCUTENABLED_OFFSET))(this, a1);
		}

		::System::Void CloseBuffDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_CLOSEBUFFDETAIL_OFFSET))(this);
		}

		::System::Boolean TryHideBuffDetail()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_TRYHIDEBUFFDETAIL_OFFSET))(this);
		}

		::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_SETASSIGNMENTPRESENTATION_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask PlayBuffPurifyAsync(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* a1, ::System::Threading::CancellationToken a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYBUFFPURIFYASYNC_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayPurifyBannerAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__PLAYPURIFYBANNERASYNC_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid _WaitPurifyBannerAsync(::DCHMIMANDOP* a1, ::System::Threading::CancellationTokenSource* a2, ::System::String* a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::DCHMIMANDOP*, ::System::Threading::CancellationTokenSource*, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__WAITPURIFYBANNERASYNC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_ONDISABLE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayBuffRemovingAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_PLAYBUFFREMOVINGASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__ONDESTROY_OFFSET))(this);
		}

		::System::Void _ApplyHpView(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::String* a5, ::System::String* a6, ::System::Single a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::String*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__APPLYHPVIEW_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void _ApplyHpState(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__APPLYHPSTATE_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem* _CreateBuffItem()
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__CREATEBUFFITEM_OFFSET))(this);
		}

		::System::Void _SetPreGlowRange(::UnityEngine::RectTransform* a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__SETPREGLOWRANGE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _RefreshBuffItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__REFRESHBUFFITEMS_OFFSET))(this);
		}

		::System::Void _OnBuffItemClicked(::MAFLALFABEB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MAFLALFABEB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__ONBUFFITEMCLICKED_OFFSET))(this, a1);
		}

		::System::Void _ShowBuffDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__SHOWBUFFDETAIL_OFFSET))(this);
		}

		::System::Void _HideBuffDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__HIDEBUFFDETAIL_OFFSET))(this);
		}

		::System::Void _RefreshBuffDetailEntry()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__REFRESHBUFFDETAILENTRY_OFFSET))(this);
		}

		::System::Void _RefreshBuffDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__REFRESHBUFFDETAIL_OFFSET))(this);
		}

		::UnityEngine::GameObject* _OnGetBuffDetailItem(::System::Int32 a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__ONGETBUFFDETAILITEM_OFFSET))(this, a1);
		}

		::System::Void _RefreshIconArrow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT__REFRESHICONARROW_OFFSET))(this);
		}

	};
}
