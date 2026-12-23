#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEELHJGCGMF.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/RPG/Client/TriggerEffectParamsRef.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/UnityEngine/Color.h"
namespace RPG::Client { class LookAtIK; }
namespace RPG::Client { class MonoEffect; }
namespace RPG::Client { class MonoEffectPluginCharaMaterialBlock; }
namespace RPG::Client { class MonoEffectPluginCharaOverlayMatBase; }
namespace System { class String; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_CLEAR_OFFSET UNITYSDK_OFFSET(0xDF33E80)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF34E60)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_GET_MODELINSTANCE_OFFSET UNITYSDK_OFFSET(0xDF34E10)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_INITIALIZEKOOVERLAY_OFFSET UNITYSDK_OFFSET(0xDF34480)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_LOADMODEL_OFFSET UNITYSDK_OFFSET(0xDF339A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_PLAYHITANIMATION_OFFSET UNITYSDK_OFFSET(0xDF34B40)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_PLAYIDLE_OFFSET UNITYSDK_OFFSET(0xDF33470)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETATTACKING_OFFSET UNITYSDK_OFFSET(0xDF33890)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETCASTINGPOSE_OFFSET UNITYSDK_OFFSET(0xDF337E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETLOOKATATTACK_OFFSET UNITYSDK_OFFSET(0xDF34AB0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETUPOFFSETS_OFFSET UNITYSDK_OFFSET(0xDF333B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETUP_OFFSET UNITYSDK_OFFSET(0xDF331C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__APPLYOFFSET_OFFSET UNITYSDK_OFFSET(0xDF33500)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__CAPTUREPREVIEWCHILDREN_OFFSET UNITYSDK_OFFSET(0xDF33ED0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__HIDEPREVIEWCHILDREN_OFFSET UNITYSDK_OFFSET(0xDF33FC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF34DA0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__PLAYANIMATORSTATE_OFFSET UNITYSDK_OFFSET(0xDF33710)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__RELEASEKOOVERLAY_OFFSET UNITYSDK_OFFSET(0xDF34870)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__RELEASEMODEL_OFFSET UNITYSDK_OFFSET(0xDF34010)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__RESETTRIGGERS_OFFSET UNITYSDK_OFFSET(0xDF33640)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__SETPREVIEWCHILDRENACTIVE_OFFSET UNITYSDK_OFFSET(0xDF34D00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__SETUPLOOKAT_OFFSET UNITYSDK_OFFSET(0xDF34190)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonBattleUI3DModelControl_TypeDefinitionIndex = 86367;

	class DiceyDungeonBattleUI3DModelControl : public ::Sofa::BaseSofaControl
	{
	public:
		::RPG::Client::MonoEffectPluginCharaOverlayMatBase* _KOOverlay; // 0x40
		::RPG::Client::MonoEffectPluginCharaMaterialBlock* _KOMaterialBlock; // 0x48
		::UnityEngine::Color _KOInitialColor; // 0x50
		::RPG::Client::MonoEffect* _KOEffect; // 0x60
		::RPG::Client::TriggerEffectParamsRef _KOOverlayParams; // 0x68
		::UnityEngine::Transform* _ModelSlot; // 0x78
		::Il2CppArray<::UnityEngine::GameObject*>* _PreviewChildren; // 0x80
		::UnityEngine::GameObject* _ModelInstance; // 0x88
		::UnityEngine::Animator* _Animator; // 0x90
		::System::Boolean _Attacking; // 0x98
		::System::Byte _padding0[0x7];
		::RPG::Client::LookAtIK* _LookAtIK; // 0xA0
		::System::Boolean _LookAtInitiallyEnabled; // 0xA8
		::System::Byte _padding1[0x7];
		::UnityEngine::Transform* _LookAtAttackTarget; // 0xB0
		::UnityEngine::Transform* _LookAtIdleTarget; // 0xB8
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _Side; // 0xC0
		::EEELHJGCGMF _IdleOffset; // 0xC4
		::EEELHJGCGMF _CastOffset; // 0xE8
		// static const ::System::String* IdleStateName; // 0x0
		// static const ::System::String* IdleToAttackTrigger; // 0x0
		// static const ::System::String* AttackToIdleTrigger; // 0x0
		// static const ::System::String* IdleToHitTrigger; // 0x0
		// static const ::System::String* AttackLookAtPath; // 0x0
		// static const ::System::String* IdleLookAtPath; // 0x0
		// static const ::System::String* KOEffectOwnerPath; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void Setup(::UnityEngine::Transform* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETUP_OFFSET))(this, a1, a2);
		}

		::System::Void SetupOffsets(::EEELHJGCGMF a1, ::EEELHJGCGMF a2)
		{
			return ((::System::Void(*)(::PVOID, ::EEELHJGCGMF, ::EEELHJGCGMF))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETUPOFFSETS_OFFSET))(this, a1, a2);
		}

		::System::Void PlayIdle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_PLAYIDLE_OFFSET))(this);
		}

		::System::Void SetCastingPose(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETCASTINGPOSE_OFFSET))(this, a1);
		}

		::System::Void SetAttacking(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETATTACKING_OFFSET))(this, a1);
		}

		::System::Boolean LoadModel(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_LOADMODEL_OFFSET))(this, a1);
		}

		::System::Boolean InitializeKOOverlay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_INITIALIZEKOOVERLAY_OFFSET))(this);
		}

		::System::Void SetLookAtAttack(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETLOOKATATTACK_OFFSET))(this, a1);
		}

		::System::Void PlayHitAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_PLAYHITANIMATION_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_CLEAR_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__ONDESTROY_OFFSET))(this);
		}

		::System::Void _CapturePreviewChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__CAPTUREPREVIEWCHILDREN_OFFSET))(this);
		}

		::System::Void _HidePreviewChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__HIDEPREVIEWCHILDREN_OFFSET))(this);
		}

		::System::Void _SetPreviewChildrenActive(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__SETPREVIEWCHILDRENACTIVE_OFFSET))(this, a1);
		}

		::System::Void _SetupLookAt(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__SETUPLOOKAT_OFFSET))(this, a1);
		}

		::System::Void _ReleaseKOOverlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__RELEASEKOOVERLAY_OFFSET))(this);
		}

		::System::Void _ReleaseModel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__RELEASEMODEL_OFFSET))(this);
		}

		::System::Void _ApplyOffset(::EEELHJGCGMF a1)
		{
			return ((::System::Void(*)(::PVOID, ::EEELHJGCGMF))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__APPLYOFFSET_OFFSET))(this, a1);
		}

		::System::Void _PlayAnimatorState(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__PLAYANIMATORSTATE_OFFSET))(this, a1);
		}

		::System::Void _ResetTriggers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL__RESETTRIGGERS_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_ModelInstance()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_GET_MODELINSTANCE_OFFSET))(this);
		}

	};
}
