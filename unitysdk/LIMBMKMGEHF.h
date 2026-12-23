#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;

#define LIMBMKMGEHF_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D53D0)
#define LIMBMKMGEHF_OCAKFKIHPHL_OFFSET UNITYSDK_OFFSET(0xC6D5370)

inline static constexpr unsigned int LIMBMKMGEHF_TypeDefinitionIndex = 81166;

	class LIMBMKMGEHF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMBMKMGEHF_CTOR_OFFSET))(this);
		}

		::System::Boolean OCAKFKIHPHL(::OKIBCDEFAAM* a1, ::MENGLBIJAFM a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKIBCDEFAAM*, ::MENGLBIJAFM))((::PBYTE)hIl2Cpp + LIMBMKMGEHF_OCAKFKIHPHL_OFFSET))(this, a1, a2);
		}

	};
