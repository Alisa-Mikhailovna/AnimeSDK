#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class TrainPartyPerformance; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FJIEGMAKIMA_IAIEDHHFHLP_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x3074D10)
#define FJIEGMAKIMA_IAIEDHHFHLP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x3074D00)

inline static constexpr unsigned int FJIEGMAKIMA_IAIEDHHFHLP_TypeDefinitionIndex = 62670;

	struct alignas(8) FJIEGMAKIMA_IAIEDHHFHLP
	{
		::System::Collections::Generic::List_1<::RPG::GameCore::TrainPartyPerformance*>* GPBAGJPKIHJ; // 0x10
		::System::Collections::Generic::List_1<::RPG::GameCore::TrainPartyPerformance*>* ILJAEICNHKD; // 0x18
		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IAIEDHHFHLP_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void EGFCFCBHJJP(::RPG::GameCore::TrainPartyPerformance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TrainPartyPerformance*))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IAIEDHHFHLP_EGFCFCBHJJP_OFFSET))(this, a1);
		}

	};
