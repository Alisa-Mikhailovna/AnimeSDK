#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AdventureAnimStateType.h"
#include "unitysdk/RPG/GameCore/AliveState.h"
#include "unitysdk/RPG/GameCore/AnimStateLogicType.h"
#include "unitysdk/RPG/GameCore/CampType.h"
#include "unitysdk/RPG/GameCore/TeamType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
class CFFPEAALCPH;
namespace RPG::GameCore { class AdventureCharacterController; }
namespace RPG::GameCore { class CharacterDataComponent; }
namespace RPG::GameCore { class GameComponentBase; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class PlayerLockTargetComponent; }
namespace RPG::GameCore { class TransformComponent; }
namespace RPG::GameCore { class TurnBasedAbilityComponent; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define RPG_CLIENT_ENTITYINSPECTOR_BIGDIIGPHCO_OFFSET UNITYSDK_OFFSET(0xE152400)
#define RPG_CLIENT_ENTITYINSPECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE1531E0)
#define RPG_CLIENT_ENTITYINSPECTOR_DIE_OFFSET UNITYSDK_OFFSET(0xE1518D0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_ABILITYSHOW_OFFSET UNITYSDK_OFFSET(0xE153130)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_ACTIONDELAY_OFFSET UNITYSDK_OFFSET(0xE152B40)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_CAMPID_OFFSET UNITYSDK_OFFSET(0xE1528A0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_CHARACTERID_OFFSET UNITYSDK_OFFSET(0xE152780)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_COMPONENTS_OFFSET UNITYSDK_OFFSET(0xE152F00)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xE1527A0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_GROUPENTITYID_OFFSET UNITYSDK_OFFSET(0xE152A80)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE152A20)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_ISAVATAR_OFFSET UNITYSDK_OFFSET(0xE1527E0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_ISSTORYMODE_OFFSET UNITYSDK_OFFSET(0xE152AE0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_LOCKEDFACETARGET_OFFSET UNITYSDK_OFFSET(0xE152D60)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_MODELARTPREFAB_OFFSET UNITYSDK_OFFSET(0xE152640)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_MODELROOTPREFAB_OFFSET UNITYSDK_OFFSET(0xE1524F0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_MONSTERBASEID_OFFSET UNITYSDK_OFFSET(0xE1527C0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_OWNERENTITYREF_OFFSET UNITYSDK_OFFSET(0xE1524E0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE152960)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_SERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xE1529C0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_STATEALIVE_OFFSET UNITYSDK_OFFSET(0xE152900)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_TEAM_OFFSET UNITYSDK_OFFSET(0xE152840)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_TURNSPEED_OFFSET UNITYSDK_OFFSET(0xE152CC0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_UNITACTIONDELAY_OFFSET UNITYSDK_OFFSET(0xE152C00)
#define RPG_CLIENT_ENTITYINSPECTOR_INIT_OFFSET UNITYSDK_OFFSET(0xE151A90)
#define RPG_CLIENT_ENTITYINSPECTOR_JNMOHFNAAFL_OFFSET UNITYSDK_OFFSET(0xE152EA0)
#define RPG_CLIENT_ENTITYINSPECTOR_LHIHIABCBJA_OFFSET UNITYSDK_OFFSET(0xE151F70)
#define RPG_CLIENT_ENTITYINSPECTOR_NMHPHMNFGOM_OFFSET UNITYSDK_OFFSET(0xE152070)
#define RPG_CLIENT_ENTITYINSPECTOR_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xE1522F0)
#define RPG_CLIENT_ENTITYINSPECTOR_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xE1521C0)
#define RPG_CLIENT_ENTITYINSPECTOR_SET_ABILITYSHOW_OFFSET UNITYSDK_OFFSET(0xE153190)
#define RPG_CLIENT_ENTITYINSPECTOR_SET_CHARACTERID_OFFSET UNITYSDK_OFFSET(0xE152790)
#define RPG_CLIENT_ENTITYINSPECTOR_SET_COMPONENTS_OFFSET UNITYSDK_OFFSET(0xE1530E0)
#define RPG_CLIENT_ENTITYINSPECTOR_SET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xE1527B0)
#define RPG_CLIENT_ENTITYINSPECTOR_SET_MONSTERBASEID_OFFSET UNITYSDK_OFFSET(0xE1527D0)
#define RPG_CLIENT_ENTITYINSPECTOR_START_OFFSET UNITYSDK_OFFSET(0xE151C90)
#define RPG_CLIENT_ENTITYINSPECTOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xE151CE0)
#define RPG_CLIENT_ENTITYINSPECTOR_VISIBLETOGGLEHIDE_OFFSET UNITYSDK_OFFSET(0xE151A10)
#define RPG_CLIENT_ENTITYINSPECTOR_VISIBLETOGGLESHOW_OFFSET UNITYSDK_OFFSET(0xE151990)

namespace RPG::Client
{
	inline static constexpr unsigned int EntityInspector_TypeDefinitionIndex = 71567;

	class EntityInspector : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector3 WorldPos; // 0x18
		::RPG::GameCore::AdventureAnimStateType AdventureStateType; // 0x24
		::UnityEngine::GameObject* TartGetGameObjectForDistance; // 0x28
		::System::Single DistanceToTartgetGameObject; // 0x30
		::RPG::GameCore::AnimStateLogicType AnimLogicState; // 0x34
		::System::String* AnimatorStateName; // 0x38
		::System::UInt32 _CharacterID_k__BackingField; // 0x40
		::System::UInt32 _EnhancedID_k__BackingField; // 0x44
		::System::UInt32 _MonsterBaseID_k__BackingField; // 0x48
		::System::Single DebugTimeScale; // 0x4C
		::System::Boolean KHIJJOIKKAH; // 0x50
		::System::Byte _padding0[0x7];
		::RPG::GameCore::GameEntity* HOEGAPJBABG; // 0x58
		::RPG::GameCore::TransformComponent* CILFIKGMPDG; // 0x60
		::RPG::GameCore::CharacterDataComponent* CBBCNOIONLG; // 0x68
		::CFFPEAALCPH* JLCIHOAMJBL; // 0x70
		::RPG::GameCore::TurnBasedAbilityComponent* HGLNAFFAIIM; // 0x78
		::RPG::GameCore::AdventureCharacterController* OFKHHNHDMFE; // 0x80
		::RPG::GameCore::PlayerLockTargetComponent* FNHDJHOBPAK; // 0x88
		::System::Collections::Generic::List_1<::RPG::GameCore::GameComponentBase*>* ONOKAJIHCBO; // 0x90
		::System::Int32 PGAAKPCFANB; // 0x98
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_CTOR_OFFSET))(this);
		}

		::System::Void Die()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_DIE_OFFSET))(this);
		}

		::System::Void VisibleToggleShow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_VISIBLETOGGLESHOW_OFFSET))(this);
		}

		::System::Void VisibleToggleHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_VISIBLETOGGLEHIDE_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_INIT_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_UPDATE_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void LHIHIABCBJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_LHIHIABCBJA_OFFSET))(this);
		}

		::System::Void NMHPHMNFGOM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_NMHPHMNFGOM_OFFSET))(this);
		}

		::System::Void BIGDIIGPHCO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_BIGDIIGPHCO_OFFSET))(this, a1);
		}

		::RPG::GameCore::GameEntity* get_OwnerEntityRef()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_OWNERENTITYREF_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_ModelRootPrefab()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_MODELROOTPREFAB_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_ModelArtPrefab()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_MODELARTPREFAB_OFFSET))(this);
		}

		::System::UInt32 get_CharacterID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_CHARACTERID_OFFSET))(this);
		}

		::System::Void set_CharacterID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_SET_CHARACTERID_OFFSET))(this, a1);
		}

		::System::UInt32 get_EnhancedID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_ENHANCEDID_OFFSET))(this);
		}

		::System::Void set_EnhancedID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_SET_ENHANCEDID_OFFSET))(this, a1);
		}

		::System::UInt32 get_MonsterBaseID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_MONSTERBASEID_OFFSET))(this);
		}

		::System::Void set_MonsterBaseID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_SET_MONSTERBASEID_OFFSET))(this, a1);
		}

		::System::Boolean get_IsAvatar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_ISAVATAR_OFFSET))(this);
		}

		::RPG::GameCore::TeamType get_Team()
		{
			return ((::RPG::GameCore::TeamType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_TEAM_OFFSET))(this);
		}

		::RPG::GameCore::CampType get_CampID()
		{
			return ((::RPG::GameCore::CampType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_CAMPID_OFFSET))(this);
		}

		::RPG::GameCore::AliveState get_StateAlive()
		{
			return ((::RPG::GameCore::AliveState(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_STATEALIVE_OFFSET))(this);
		}

		::System::UInt32 get_RuntimeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_RUNTIMEID_OFFSET))(this);
		}

		::System::UInt32 get_ServerEntityID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_SERVERENTITYID_OFFSET))(this);
		}

		::System::UInt32 get_GroupID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_GROUPID_OFFSET))(this);
		}

		::System::UInt32 get_GroupEntityID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_GROUPENTITYID_OFFSET))(this);
		}

		::System::Boolean get_IsStoryMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_ISSTORYMODE_OFFSET))(this);
		}

		::System::Single get_ActionDelay()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_ACTIONDELAY_OFFSET))(this);
		}

		::System::Single get_UnitActionDelay()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_UNITACTIONDELAY_OFFSET))(this);
		}

		::System::Single get_TurnSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_TURNSPEED_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_LockedFaceTarget()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_LOCKEDFACETARGET_OFFSET))(this);
		}

		::System::Boolean JNMOHFNAAFL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_JNMOHFNAAFL_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::RPG::GameCore::GameComponentBase*>* get_Components()
		{
			return ((::System::Collections::Generic::List_1<::RPG::GameCore::GameComponentBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_COMPONENTS_OFFSET))(this);
		}

		::System::Void set_Components(::System::Collections::Generic::List_1<::RPG::GameCore::GameComponentBase*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::GameCore::GameComponentBase*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_SET_COMPONENTS_OFFSET))(this, a1);
		}

		::RPG::GameCore::GameComponentBase* get_AbilityShow()
		{
			return ((::RPG::GameCore::GameComponentBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_GET_ABILITYSHOW_OFFSET))(this);
		}

		::System::Void set_AbilityShow(::RPG::GameCore::GameComponentBase* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameComponentBase*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ENTITYINSPECTOR_SET_ABILITYSHOW_OFFSET))(this, a1);
		}

	};
}
