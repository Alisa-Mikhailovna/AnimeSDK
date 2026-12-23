#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
#include "unitysdk/RPG/MVector3.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingRewardBangbooConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGREWARDBANGBOOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F504460)
#define RPG_GAMECORE_BANGBOOVSCHENLINGREWARDBANGBOOCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5040E0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingRewardBangbooConfig_TypeDefinitionIndex = 17360;

	class BangbooVsChenlingRewardBangbooConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::String* PrefabPath; // 0x10
		::RPG::MVector3 StartPosition; // 0x18
		::RPG::MVector3 EndPosition; // 0x24
		::System::Single MoveSpeed; // 0x30
		::System::Single Scale; // 0x34
		::System::String* RunAudioEvent; // 0x38
		::System::String* ShowAudioEvent; // 0x40
		::Il2CppArray<::System::String*>* VoiceEvents; // 0x48
		::System::Single StartYaw; // 0x50
		::System::Single SpinAngle; // 0x54
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREWARDBANGBOOCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRewardBangbooConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRewardBangbooConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGREWARDBANGBOOCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
