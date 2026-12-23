#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DHHDBNNPIOL_CTOR_OFFSET UNITYSDK_OFFSET(0x109BFB20)
#define DHHDBNNPIOL_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0x109BFA80)

inline static constexpr unsigned int DHHDBNNPIOL_TypeDefinitionIndex = 65044;

	class DHHDBNNPIOL : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHHDBNNPIOL_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHHDBNNPIOL_JJNFOPNOPBF_OFFSET))(this);
		}

	};
