#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTargetedActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingDamageConfig; }
namespace RPG::GameCore { class BangbooVsChenlingProjectileReplacementConfig; }
namespace RPG::GameCore { class BangbooVsChenlingRetaliateActionConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F503E80)
#define RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F503E90)
#define RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F503E30)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingRetaliateActionConfig_TypeDefinitionIndex = 17295;

	class BangbooVsChenlingRetaliateActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig
	{
	public:
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>* Damages; // 0x18
		::System::String* AttachPoint; // 0x20
		::RPG::GameCore::BangbooVsChenlingTag IncludeTag; // 0x28
		::RPG::GameCore::BangbooVsChenlingTag ExcludeTag; // 0x2A
		::System::Byte _padding0[0x2];
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingProjectileReplacementConfig*>* Replacements; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRetaliateActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRetaliateActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRetaliateActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRetaliateActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
