#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonHitImpactKind.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CCPMBMBJFIB;
class CPDMODOOAPP;
class OOIJAHCJFPP;
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonBattleUI3DModelControl; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonBattleUI3DSetupData; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBattleUI3DPage_AssignmentHitPlay; }
namespace RPG::CustomRP { class CRPVirtualCameraMask; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_CLEARASYNC_OFFSET UNITYSDK_OFFSET(0xDF88180)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_COMPLETEHITPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF88AC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDF89F70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_INITIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xDF87810)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYCOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF85E60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYHITANIMATION_1_OFFSET UNITYSDK_OFFSET(0xDF88BF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYHITANIMATION_OFFSET UNITYSDK_OFFSET(0xDF88B70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYPLAYERKOANIMATIONASYNC_OFFSET UNITYSDK_OFFSET(0xDF844F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYPLAYERKOANIMATION_OFFSET UNITYSDK_OFFSET(0xDF89900)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF88A70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF88A20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETCOMBATANTATTACKING_OFFSET UNITYSDK_OFFSET(0xDF88950)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETCOMBATANTCASTING_OFFSET UNITYSDK_OFFSET(0xDF886C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__FINISHASSIGNMENTHITAFTERASYNC_OFFSET UNITYSDK_OFFSET(0xDF89690)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__FINISHASSIGNMENTHIT_OFFSET UNITYSDK_OFFSET(0xDF89750)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__GETMODEL_OFFSET UNITYSDK_OFFSET(0xDF888E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__HASCOMPOSITIONCLIP_OFFSET UNITYSDK_OFFSET(0xDF88610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF89EF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF89A30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__RECYCLEHITEFFECTASYNC_OFFSET UNITYSDK_OFFSET(0xDF892B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__REFRESHCAMERAMASK_OFFSET UNITYSDK_OFFSET(0xDF885B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__REGISTERASSIGNMENTHIT_OFFSET UNITYSDK_OFFSET(0xDF89390)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__SAMPLEIDLECOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF88520)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__VALIDATEENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xDF88010)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBattleUI3DPage_TypeDefinitionIndex = 86369;

	class MonoDiceyDungeonBattleUI3DPage : public ::Sofa::BaseSofaControl
	{
	public:
		::CCPMBMBJFIB* _AssignmentPresentation; // 0x40
		::System::Collections::Generic::List_1<::System::Object*>* _AssignmentHitPlays; // 0x48
		::System::Int32 _HitRootVersion; // 0x50
		::System::Byte _padding0[0x4];
		::CPDMODOOAPP* _State; // 0x58
		::System::Collections::Generic::List_1<::OOIJAHCJFPP*>* _HitEffects; // 0x60
		::System::Threading::CancellationTokenSource* _HitEffectLifetime; // 0x68
		::UnityEngine::Transform* _PlayerTextEffectSlot; // 0x70
		::UnityEngine::Transform* _PlayerEffectSlot; // 0x78
		::UnityEngine::Transform* _EnemyTextEffectSlot; // 0x80
		::UnityEngine::Transform* _EnemyEffectSlot; // 0x88
		::UnityEngine::Animation* _CompositionAnimation; // 0x90
		::RPG::CustomRP::CRPVirtualCameraMask* _CameraMask; // 0x98
		::RPG::Client::PrefabLoadMeta* _EnvironmentLoadMeta; // 0xA0
		::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DModelControl* _PlayerModel; // 0xA8
		::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DModelControl* _EnemyModel; // 0xB0
		::UnityEngine::Animation* _RootAnimation; // 0xB8
		::System::Boolean _KOStarted; // 0xC0
		// static const ::System::String* _HitEffectPath; // 0x0
		// static const ::System::String* _PlayerEffectPanelPath; // 0x0
		// static const ::System::String* _EnemyEffectPanelPath; // 0x0
		// static const ::System::String* _CompositionClipPrefix; // 0x0
		// static const ::System::String* _PlayerKOAnimationName; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask InitializeAsync(::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_INITIALIZEASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void PlayComposition(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYCOMPOSITION_OFFSET))(this, a1);
		}

		::System::Void SetCombatantCasting(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETCOMBATANTCASTING_OFFSET))(this, a1, a2);
		}

		::System::Void SetCombatantAttacking(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETCOMBATANTATTACKING_OFFSET))(this, a1, a2);
		}

		::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_SETASSIGNMENTPRESENTATION_OFFSET))(this, a1);
		}

		::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET))(this);
		}

		::System::Void CompleteHitPresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_COMPLETEHITPRESENTATION_OFFSET))(this);
		}

		::System::Void PlayHitAnimation(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYHITANIMATION_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PlayHitAnimation_1(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYHITANIMATION_1_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _RegisterAssignmentHit(::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage_AssignmentHitPlay* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage_AssignmentHitPlay*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__REGISTERASSIGNMENTHIT_OFFSET))(this, a1, a2);
		}

		::System::Void _FinishAssignmentHit(::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage_AssignmentHitPlay* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage_AssignmentHitPlay*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__FINISHASSIGNMENTHIT_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask _FinishAssignmentHitAfterAsync(::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage_AssignmentHitPlay* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleUI3DPage_AssignmentHitPlay*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__FINISHASSIGNMENTHITAFTERASYNC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PlayPlayerKOAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYPLAYERKOANIMATION_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayPlayerKOAnimationAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_PLAYPLAYERKOANIMATIONASYNC_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask ClearAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE_CLEARASYNC_OFFSET))(this, a1);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__ONDESTROY_OFFSET))(this);
		}

		::System::Boolean _ValidateEnvironment(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__VALIDATEENVIRONMENT_OFFSET))(this, a1);
		}

		::System::Void _SampleIdleComposition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__SAMPLEIDLECOMPOSITION_OFFSET))(this);
		}

		::System::Boolean _HasCompositionClip(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__HASCOMPOSITIONCLIP_OFFSET))(this, a1);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DModelControl* _GetModel(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DModelControl*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__GETMODEL_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask _RecycleHitEffectAsync(::OOIJAHCJFPP* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OOIJAHCJFPP*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__RECYCLEHITEFFECTASYNC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _RefreshCameraMask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEUI3DPAGE__REFRESHCAMERAMASK_OFFSET))(this);
		}

	};
}
