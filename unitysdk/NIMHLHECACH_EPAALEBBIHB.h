#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIMHLHECACH_IdleLiveBGMArea.h"

#define NIMHLHECACH_EPAALEBBIHB_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define NIMHLHECACH_EPAALEBBIHB_EQUALS_OFFSET UNITYSDK_OFFSET(0x2A830)

inline static constexpr unsigned int NIMHLHECACH_EPAALEBBIHB_TypeDefinitionIndex = 78840;

	struct alignas(4) NIMHLHECACH_EPAALEBBIHB
	{
		::NIMHLHECACH_IdleLiveBGMArea MIAJNJNECOG; // 0x10
		::NIMHLHECACH_IdleLiveBGMArea MCLLALGABAB; // 0x14
		::System::Void _ctor(::NIMHLHECACH_IdleLiveBGMArea a1, ::NIMHLHECACH_IdleLiveBGMArea a2)
		{
			return ((::System::Void(*)(::PVOID, ::NIMHLHECACH_IdleLiveBGMArea, ::NIMHLHECACH_IdleLiveBGMArea))((::PBYTE)hIl2Cpp + NIMHLHECACH_EPAALEBBIHB_CTOR_OFFSET))(this, a1, a2);
		}

		/*
		::System::Boolean Equals(::NIMHLHECACH_EPAALEBBIHB a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NIMHLHECACH_EPAALEBBIHB))((::PBYTE)hIl2Cpp + NIMHLHECACH_EPAALEBBIHB_EQUALS_OFFSET))(this, a1);
		}
		*/

	};
