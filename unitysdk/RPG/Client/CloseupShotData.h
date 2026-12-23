#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TeamType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class JCEJCNAMGAH;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class GameEntityList; }
namespace RPG::GameCore { class TargetEvaluator; }
namespace System { class Action; }
namespace System { class String; }

#define RPG_CLIENT_CLOSEUPSHOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE2E870)
#define RPG_CLIENT_CLOSEUPSHOTDATA_GET_ALLOWSWITCHSPEEDUP_OFFSET UNITYSDK_OFFSET(0xDE2E810)

namespace RPG::Client
{
	inline static constexpr unsigned int CloseupShotData_TypeDefinitionIndex = 72776;

	class CloseupShotData : public ::System::Object
	{
	public:
		::System::Action* OnFinishCB; // 0x10
		::RPG::GameCore::GameEntityList* AimTargetEntityList; // 0x18
		::System::String* ShotPrefabPath; // 0x20
		::RPG::GameCore::GameEntity* TimelineCaster; // 0x28
		::System::String* CameraTimelineAssetName; // 0x30
		::JCEJCNAMGAH* ProcedureData; // 0x38
		::RPG::GameCore::GameEntity* AnchorEntity; // 0x40
		::System::String* DarkTeamCustomizeFormationName; // 0x48
		::RPG::GameCore::TargetEvaluator* ParentType; // 0x50
		::System::String* LightTeamCustomizeFormationName; // 0x58
		::RPG::GameCore::TargetEvaluator* LookAtType; // 0x60
		::System::Single LightTeamCenterOffset; // 0x68
		::System::Single TimelineStartTime; // 0x6C
		::System::Single DarkTeamCenterOffset; // 0x70
		::UnityEngine::Vector3 LookAtOffset; // 0x74
		::System::Boolean HideMonsterEffect; // 0x80
		::System::Boolean KeepLastFrame; // 0x81
		::System::Boolean IsOverride; // 0x82
		::System::Boolean IsFromPrepareAbility; // 0x83
		::System::Single PauseTime; // 0x84
		::UnityEngine::Vector3 ParentOffset; // 0x88
		::RPG::GameCore::TeamType ParentTeamType; // 0x94
		::System::Single StageRootOffset; // 0x98
		::System::Single TimelineFinishTime; // 0x9C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CLOSEUPSHOTDATA_CTOR_OFFSET))(this);
		}

		::System::Boolean get_AllowSwitchSpeedUp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CLOSEUPSHOTDATA_GET_ALLOWSWITCHSPEEDUP_OFFSET))(this);
		}

	};
}
