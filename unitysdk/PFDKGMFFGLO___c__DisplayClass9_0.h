#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MNGLMCGHGEF;

#define PFDKGMFFGLO___C__DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD33D6A0)
#define PFDKGMFFGLO___C__DISPLAYCLASS9_0__OBSERVEFINISHEDNODECOUNT_B__0_OFFSET UNITYSDK_OFFSET(0xD33E410)

inline static constexpr unsigned int PFDKGMFFGLO___c__DisplayClass9_0_TypeDefinitionIndex = 86042;

	class PFDKGMFFGLO___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::System::UInt32 levelID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDKGMFFGLO___C__DISPLAYCLASS9_0_CTOR_OFFSET))(this);
		}

		::System::Int32 _ObserveFinishedNodeCount_b__0(::MNGLMCGHGEF* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::MNGLMCGHGEF*))((::PBYTE)hIl2Cpp + PFDKGMFFGLO___C__DISPLAYCLASS9_0__OBSERVEFINISHEDNODECOUNT_B__0_OFFSET))(this, a1);
		}

	};
