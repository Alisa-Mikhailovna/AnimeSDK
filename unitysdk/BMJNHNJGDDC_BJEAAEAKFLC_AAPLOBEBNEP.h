#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingPauseReason.h"

#define BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_GET_REASON_OFFSET UNITYSDK_OFFSET(0xEE50)
#define BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_TypeDefinitionIndex = 82748;

	struct alignas(4) BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP
	{
		::System::UInt32 _Version_k__BackingField; // 0x10
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason _Reason_k__BackingField; // 0x14
		::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_Version()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_GET_VERSION_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason get_Reason()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_GET_REASON_OFFSET))(this);
		}

	};
