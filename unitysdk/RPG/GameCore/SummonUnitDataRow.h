#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/SummonUnitUniqueGroup.h"
#include "unitysdk/RPG/GameCore/SummonerType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class SummonUnitDataRow; }
namespace System { class String; }

#define RPG_GAMECORE_SUMMONUNITDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC96DD0)
#define RPG_GAMECORE_SUMMONUNITDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC969C0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int SummonUnitDataRow_TypeDefinitionIndex = 15733;

	class SummonUnitDataRow : public ::System::Object
	{
	public:
		::System::String* JsonPath; // 0x10
		::RPG::GameCore::SummonUnitUniqueGroup UniqueGroup; // 0x18
		::System::UInt32 MaxSummonCount; // 0x1C
		::System::UInt32 ID; // 0x20
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID DefaultName; // 0x28
		::System::Boolean RemoveMazeBuffOnDestroy; // 0x38
		::System::Boolean IsClient; // 0x39
		::System::Boolean IsTeamSummon; // 0x3A
		::System::Boolean DestroyOnEnterBattle; // 0x3B
		::RPG::GameCore::SummonerType SummonerType; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SUMMONUNITDATAROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitDataRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitDataRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SUMMONUNITDATAROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
