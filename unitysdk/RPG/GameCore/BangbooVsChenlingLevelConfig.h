#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingStage.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingCellConfig; }
namespace RPG::GameCore { class BangbooVsChenlingCutinConfig; }
namespace RPG::GameCore { class BangbooVsChenlingDialogConfig; }
namespace RPG::GameCore { class BangbooVsChenlingLevelConfig; }
namespace RPG::GameCore { class BangbooVsChenlingLevelEventHandlerConfig; }
namespace RPG::GameCore { class BangbooVsChenlingPreviewEnemyConfig; }
namespace RPG::GameCore { class BangbooVsChenlingRewardBangbooConfig; }
namespace RPG::GameCore { class BangbooVsChenlingWaveConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGLEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FFE20)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLEVELCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FF640)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingLevelConfig_TypeDefinitionIndex = 17361;

	class BangbooVsChenlingLevelConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::RPG::GameCore::BangbooVsChenlingStage Stage; // 0x10
		::System::UInt32 Row; // 0x14
		::System::UInt32 Column; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::GameCore::BangbooVsChenlingCellConfig* Cell; // 0x20
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingPreviewEnemyConfig*>* PreviewEnemies; // 0x28
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRewardBangbooConfig*>* RewardBangboos; // 0x30
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingLevelEventHandlerConfig*>* EventHandlers; // 0x38
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>* Spawners; // 0x40
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingCutinConfig*>* Cutins; // 0x48
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDialogConfig*>* Dialogs; // 0x50
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDialogConfig*>* SettleDialogs; // 0x58
		::System::Single SettleWaitTime; // 0x60
		::System::Boolean ShowBossCamera; // 0x64
		::System::Byte _padding1[0x3];
		::System::UInt32 SafetyColumnIndex; // 0x68
		::System::Byte _padding2[0x4];
		::System::String* SafetyConfigPath; // 0x70
		::System::Single EnergyRecoverInterval; // 0x78
		::System::Int32 EnergyRecoverAmount; // 0x7C
		::System::Single BangbooPlacementCooldownMultiplier; // 0x80
		::System::Int32 EnergyLimit; // 0x84
		::System::Int32 InitialEnergy; // 0x88
		::System::Byte _padding3[0x4];
		::System::String* BgmState; // 0x90
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDialogConfig*>* PrepareDialogs; // 0x98
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLEVELCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLevelConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGLEVELCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
