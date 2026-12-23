#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingModifierConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingMaintainRelativeSummonsModifierConfig; }
namespace RPG::GameCore { class BangbooVsChenlingRelativeSummonSlotConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F500440)
#define RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F500450)
#define RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5003F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingMaintainRelativeSummonsModifierConfig_TypeDefinitionIndex = 17352;

	class BangbooVsChenlingMaintainRelativeSummonsModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* CoolDown; // 0x18
		::System::String* EntityConfigPath; // 0x20
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRelativeSummonSlotConfig*>* Slots; // 0x28
		::RPG::GameCore::BangbooVsChenlingActionConfig* OnBeforeSummon; // 0x30
		::RPG::GameCore::BangbooVsChenlingActionConfig* OnAfterSummon; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingMaintainRelativeSummonsModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingMaintainRelativeSummonsModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingMaintainRelativeSummonsModifierConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingMaintainRelativeSummonsModifierConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGMAINTAINRELATIVESUMMONSMODIFIERCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
