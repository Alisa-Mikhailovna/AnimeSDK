#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGLLENLBNFD.h"

#define PHBNDGBHJGO_CTOR_OFFSET UNITYSDK_OFFSET(0xD378520)
#define PHBNDGBHJGO_ONINIT_OFFSET UNITYSDK_OFFSET(0xD3781B0)

inline static constexpr unsigned int PHBNDGBHJGO_TypeDefinitionIndex = 63652;

	class PHBNDGBHJGO : public ::KGLLENLBNFD
	{
	public:
		::System::Single KDBGMBINNAP; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBNDGBHJGO_CTOR_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBNDGBHJGO_ONINIT_OFFSET))(this);
		}

	};
