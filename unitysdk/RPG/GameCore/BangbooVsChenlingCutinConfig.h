#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingCutinConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCUTINCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FB050)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCUTINCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FAD00)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingCutinConfig_TypeDefinitionIndex = 17364;

	class BangbooVsChenlingCutinConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::UInt32 CutinID; // 0x10
		::System::Single Delay; // 0x14
		::System::Single CutinDisplayDuration; // 0x18
		::System::Boolean ToastHasDisplayDuration; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Single ToastDisplayDuration; // 0x20
		::System::Byte _padding1[0x4];
		::System::String* StartCustomString; // 0x28
		::System::String* EndCustomString; // 0x30
		::System::Single PostCutinActionDelay; // 0x38
		::System::Byte _padding2[0x4];
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionConfig*>* Actions; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCUTINCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCutinConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCutinConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCUTINCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
