#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class TrainPartyProgressRow; }
namespace System { class String; }

#define RPG_GAMECORE_TRAINPARTYPROGRESSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF19D0)
#define RPG_GAMECORE_TRAINPARTYPROGRESSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCF1690)

namespace RPG::GameCore
{
	inline static constexpr unsigned int TrainPartyProgressRow_TypeDefinitionIndex = 15833;

	class TrainPartyProgressRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* TeamIDList; // 0x10
		::System::String* PassengerUnlockActPath; // 0x18
		::Il2CppArray<::System::UInt32>* UnlockPassengerList; // 0x20
		::RPG::Client::TextID ProgressTitle; // 0x28
		::System::UInt32 StatRatio; // 0x38
		::System::UInt32 InitialStatExp; // 0x3C
		::System::UInt32 CoinRatio; // 0x40
		::System::UInt32 ProgressID; // 0x44
		::System::UInt32 UnlcokRequireArea; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TRAINPARTYPROGRESSROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyProgressRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyProgressRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TRAINPARTYPROGRESSROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
