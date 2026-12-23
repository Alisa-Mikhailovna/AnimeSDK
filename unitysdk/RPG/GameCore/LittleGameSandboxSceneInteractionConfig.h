#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class LittleGameSandboxSceneInteractionConfig; }

#define RPG_GAMECORE_LITTLEGAMESANDBOXSCENEINTERACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D3280)
#define RPG_GAMECORE_LITTLEGAMESANDBOXSCENEINTERACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D1AA0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int LittleGameSandboxSceneInteractionConfig_TypeDefinitionIndex = 19729;

	class LittleGameSandboxSceneInteractionConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Boolean EnableCameraPhysicsRaycaster; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 EventMask; // 0x14
		::System::Int32 MaxRayIntersections; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LITTLEGAMESANDBOXSCENEINTERACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxSceneInteractionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxSceneInteractionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LITTLEGAMESANDBOXSCENEINTERACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
