#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingEffectDuplicatePolicy.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
#include "unitysdk/RPG/MVector3.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FB980)
#define RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F67B0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingEffectBindingConfig_TypeDefinitionIndex = 17265;

	class BangbooVsChenlingEffectBindingConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::String* EffectPath; // 0x10
		::RPG::MVector3 PositionOffset; // 0x18
		::System::Single Scale; // 0x24
		::System::String* InstanceKey; // 0x28
		::System::UInt32 MaxInstancesPerUnit; // 0x30
		::RPG::GameCore::BangbooVsChenlingEffectDuplicatePolicy DuplicatePolicy; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
