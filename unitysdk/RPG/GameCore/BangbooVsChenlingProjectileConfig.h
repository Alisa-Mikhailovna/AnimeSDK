#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingDamageConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }
namespace RPG::GameCore { class BangbooVsChenlingProjectileConfig; }
namespace RPG::GameCore { class BangbooVsChenlingProjectileMotionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F502A60)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5026D0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingProjectileConfig_TypeDefinitionIndex = 17258;

	class BangbooVsChenlingProjectileConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::String* PrefabPath; // 0x10
		::System::Single Scale; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Speed; // 0x20
		::System::UInt32 HitCount; // 0x28
		::System::Byte _padding1[0x4];
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>* Damages; // 0x30
		::System::Boolean InstantKillNormalEnemy; // 0x38
		::System::Byte _padding2[0x1];
		::RPG::GameCore::BangbooVsChenlingTag IncludeTag; // 0x3A
		::RPG::GameCore::BangbooVsChenlingTag ExcludeTag; // 0x3C
		::System::String* AttachPoint; // 0x40
		::RPG::GameCore::BangbooVsChenlingProjectileMotionConfig* Motion; // 0x48
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* HitEffect; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILECONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILECONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
