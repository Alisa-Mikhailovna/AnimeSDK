#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class TreasureDungeonGroupConfigRow; }
namespace System { class String; }

#define RPG_GAMECORE_TREASUREDUNGEONGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFDC60)
#define RPG_GAMECORE_TREASUREDUNGEONGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCFD740)

namespace RPG::GameCore
{
	inline static constexpr unsigned int TreasureDungeonGroupConfigRow_TypeDefinitionIndex = 12954;

	class TreasureDungeonGroupConfigRow : public ::System::Object
	{
	public:
		::System::String* ImgPath; // 0x10
		::Il2CppArray<::System::UInt32>* DungeonIDList; // 0x18
		::System::String* ATKExchangeIconPath; // 0x20
		::System::UInt32 ATKMazeBuffID; // 0x28
		::System::UInt32 MaxDEF; // 0x2C
		::System::UInt32 DEFExchangeRatio; // 0x30
		::System::UInt32 DEFMazeBuffID; // 0x34
		::System::UInt32 HpConversionRate2; // 0x38
		::System::UInt32 MaxATK; // 0x3C
		::RPG::Client::TextID ATKExchangeName; // 0x40
		::RPG::Client::TextID Name; // 0x50
		::System::UInt32 GroupID; // 0x60
		::System::UInt32 ATKExchangeRatio; // 0x64
		::System::UInt32 HpConversionRate; // 0x68
		::System::UInt32 ActivityModuleID; // 0x6C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TREASUREDUNGEONGROUPCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TreasureDungeonGroupConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonGroupConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TREASUREDUNGEONGROUPCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
