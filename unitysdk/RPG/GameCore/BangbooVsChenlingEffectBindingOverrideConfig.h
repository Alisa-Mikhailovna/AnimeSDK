#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
#include "unitysdk/RPG/MVector3.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingOverrideConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGOVERRIDECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FBCA0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FB990)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingEffectBindingOverrideConfig_TypeDefinitionIndex = 17266;

	class BangbooVsChenlingEffectBindingOverrideConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Boolean Disabled; // 0x10
		::System::Boolean OverrideEffectPath; // 0x11
		::System::Byte _padding0[0x6];
		::System::String* EffectPath; // 0x18
		::System::Boolean OverridePositionOffset; // 0x20
		::System::Byte _padding1[0x3];
		::RPG::MVector3 PositionOffset; // 0x24
		::System::Boolean OverrideScale; // 0x30
		::System::Byte _padding2[0x3];
		::System::Single Scale; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGOVERRIDECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEffectBindingOverrideConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
