#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MNGLMCGHGEF;

#define PFDKGMFFGLO___C__DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD33D520)
#define PFDKGMFFGLO___C__DISPLAYCLASS8_0__OBSERVEISCURRENTLEVEL_B__0_OFFSET UNITYSDK_OFFSET(0xD33E3E0)

inline static constexpr unsigned int PFDKGMFFGLO___c__DisplayClass8_0_TypeDefinitionIndex = 86041;

	class PFDKGMFFGLO___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::System::UInt32 levelID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDKGMFFGLO___C__DISPLAYCLASS8_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _ObserveIsCurrentLevel_b__0(::MNGLMCGHGEF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MNGLMCGHGEF*))((::PBYTE)hIl2Cpp + PFDKGMFFGLO___C__DISPLAYCLASS8_0__OBSERVEISCURRENTLEVEL_B__0_OFFSET))(this, a1);
		}

	};
