#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/StringHash.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AvatarRankConfigRow; }
namespace RPG::GameCore { class ItemConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define RPG_GAMECORE_AVATARRANKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4DB4C0)
#define RPG_GAMECORE_AVATARRANKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4DAC20)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AvatarRankConfigRow_TypeDefinitionIndex = 13184;

	class AvatarRankConfigRow : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::FixPoint>* Param; // 0x10
		::System::String* Desc; // 0x18
		::System::String* Name; // 0x20
		::Il2CppArray<::RPG::GameCore::ItemConfig*>* UnlockCost; // 0x28
		::System::String* IconPath; // 0x30
		::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* SkillAddLevelList; // 0x40
		::Il2CppArray<::System::String*>* RankAbility; // 0x48
		::RPG::GameCore::StringHash Trigger; // 0x50
		::System::UInt32 Rank; // 0x54
		::System::UInt32 RankID; // 0x58
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARRANKCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarRankConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarRankConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_AVATARRANKCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
