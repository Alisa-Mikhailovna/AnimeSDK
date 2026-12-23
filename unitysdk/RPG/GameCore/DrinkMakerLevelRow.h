#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class DrinkMakerLevelRow; }

#define RPG_GAMECORE_DRINKMAKERLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F4CD0)
#define RPG_GAMECORE_DRINKMAKERLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F4650)

namespace RPG::GameCore
{
	inline static constexpr unsigned int DrinkMakerLevelRow_TypeDefinitionIndex = 13616;

	class DrinkMakerLevelRow : public ::System::Object
	{
	public:
		::System::UInt32 LevelUpExp; // 0x10
		::System::UInt32 Level; // 0x14
		::RPG::Client::TextID DrinkMakerLevel; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_DRINKMAKERLEVELROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerLevelRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerLevelRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_DRINKMAKERLEVELROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
