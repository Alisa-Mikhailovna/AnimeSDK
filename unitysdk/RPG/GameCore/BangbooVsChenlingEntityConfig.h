#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingAbilityConfig; }
namespace RPG::GameCore { class BangbooVsChenlingAttributeConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEmotionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEntityPresentationOverrideConfig; }
namespace RPG::GameCore { class BangbooVsChenlingPrefabVariantConfig; }
namespace RPG::GameCore { class BangbooVsChenlingRangeConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FC5E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FC010)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingEntityConfig_TypeDefinitionIndex = 17371;

	class BangbooVsChenlingEntityConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::UInt32 Width; // 0x10
		::System::UInt32 Height; // 0x14
		::RPG::GameCore::BangbooVsChenlingTag Tag; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* PrefabPath; // 0x20
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRangeConfig*>* PreviewDisplays; // 0x28
		::RPG::GameCore::BangbooVsChenlingEntityPresentationOverrideConfig* PresentationOverrides; // 0x30
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingAttributeConfig*>* Attributes; // 0x38
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingAbilityConfig*>* Abilities; // 0x40
		::System::Single Scale; // 0x48
		::System::Single TargetableWidthScale; // 0x4C
		::System::Boolean DisableHitScalePulse; // 0x50
		::System::Boolean DisableKnockFly; // 0x51
		::System::Boolean DisableLifecycleFade; // 0x52
		::System::Byte _padding1[0x5];
		::Il2CppArray<::System::String*>* SpawnAudioEvents; // 0x58
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingEmotionConfig*>* Emotions; // 0x60
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* BehaviorInterval; // 0x68
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingPrefabVariantConfig*>* PrefabVariants; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
