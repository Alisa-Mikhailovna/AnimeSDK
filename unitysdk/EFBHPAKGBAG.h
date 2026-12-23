#pragma once
#include "unitysdk/unitysdk.h"

#define EFBHPAKGBAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1C360)
#define EFBHPAKGBAG_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x1D00)
#define EFBHPAKGBAG_GET_ELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x1D10)
#define EFBHPAKGBAG_GET_REMAININGTIME_OFFSET UNITYSDK_OFFSET(0x1D20)

inline static constexpr unsigned int EFBHPAKGBAG_TypeDefinitionIndex = 46053;

	struct alignas(4) EFBHPAKGBAG
	{
		::System::Single _Duration_k__BackingField; // 0x10
		::System::Single _ElapsedTime_k__BackingField; // 0x14
		::System::Single _RemainingTime_k__BackingField; // 0x18
		::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EFBHPAKGBAG_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EFBHPAKGBAG_GET_DURATION_OFFSET))(this);
		}

		::System::Single get_ElapsedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EFBHPAKGBAG_GET_ELAPSEDTIME_OFFSET))(this);
		}

		::System::Single get_RemainingTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EFBHPAKGBAG_GET_REMAININGTIME_OFFSET))(this);
		}

	};
