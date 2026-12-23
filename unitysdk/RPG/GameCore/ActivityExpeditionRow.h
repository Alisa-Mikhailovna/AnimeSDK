#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/ActivityExpeditionRank.h"
#include "unitysdk/RPG/GameCore/AvatarBaseType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ActivityExpeditionRow; }

#define RPG_GAMECORE_ACTIVITYEXPEDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F406290)
#define RPG_GAMECORE_ACTIVITYEXPEDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F404F70)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ActivityExpeditionRow_TypeDefinitionIndex = 11873;

	class ActivityExpeditionRow : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::AvatarBaseType>* BonusBaseTypeList; // 0x10
		::System::UInt32 Duration; // 0x18
		::System::UInt32 Grade1ExtraRewardID; // 0x1C
		::System::UInt32 AvatarNumMin; // 0x20
		::System::UInt32 ExpeditionID; // 0x24
		::System::UInt32 RewardID; // 0x28
		::System::UInt32 Grade2ExtraRewardID; // 0x2C
		::RPG::Client::TextID Name; // 0x30
		::System::UInt32 AvatarNumMax; // 0x40
		::RPG::GameCore::ActivityExpeditionRank ExpeditionRank; // 0x44
		::RPG::Client::TextID AssignerName; // 0x48
		::System::UInt32 Grade3ExtraRewardID; // 0x58
		::System::UInt32 ExpeditionTag; // 0x5C
		::RPG::Client::TextID AssignDesc; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYEXPEDITIONROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityExpeditionRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityExpeditionRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYEXPEDITIONROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
