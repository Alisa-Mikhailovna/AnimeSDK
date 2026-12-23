#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingBandagePresentationConfig; }
namespace RPG::GameCore { class BangbooVsChenlingCommonPresentationConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }
namespace RPG::GameCore { class BangbooVsChenlingKnockFlyPresentationConfig; }
namespace RPG::GameCore { class BangbooVsChenlingLifecycleFadePresentationConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGCOMMONPRESENTATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F9BB0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCOMMONPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F98C0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingCommonPresentationConfig_TypeDefinitionIndex = 17270;

	class BangbooVsChenlingCommonPresentationConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::UInt32 MaxHitEffectsPerFrame; // 0x10
		::System::Byte _padding0[0x4];
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Place; // 0x18
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Hit; // 0x20
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Death; // 0x28
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* TacticsLeave; // 0x30
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* StarUp; // 0x38
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Heal; // 0x40
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Stun; // 0x48
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* StunLoop; // 0x50
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* ChenlingSplash; // 0x58
		::RPG::GameCore::BangbooVsChenlingKnockFlyPresentationConfig* KnockFly; // 0x60
		::RPG::GameCore::BangbooVsChenlingLifecycleFadePresentationConfig* LifecycleFade; // 0x68
		::System::Single DragOriginAlpha; // 0x70
		::System::Byte _padding1[0x4];
		::RPG::GameCore::BangbooVsChenlingBandagePresentationConfig* Bandage; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCOMMONPRESENTATIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCommonPresentationConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCommonPresentationConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGCOMMONPRESENTATIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
