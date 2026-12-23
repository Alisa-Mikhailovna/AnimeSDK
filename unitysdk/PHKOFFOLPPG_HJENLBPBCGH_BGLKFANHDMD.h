#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PHKOFFOLPPG_HJENLBPBCGH_BGLKFANHDMD_CTOR_OFFSET UNITYSDK_OFFSET(0x20E374E0)
#define PHKOFFOLPPG_HJENLBPBCGH_BGLKFANHDMD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E374F0)

inline static constexpr unsigned int PHKOFFOLPPG_HJENLBPBCGH_BGLKFANHDMD_TypeDefinitionIndex = 46025;

	class PHKOFFOLPPG_HJENLBPBCGH_BGLKFANHDMD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKOFFOLPPG_HJENLBPBCGH_BGLKFANHDMD_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKOFFOLPPG_HJENLBPBCGH_BGLKFANHDMD_DISPOSE_OFFSET))(this);
		}

	};
