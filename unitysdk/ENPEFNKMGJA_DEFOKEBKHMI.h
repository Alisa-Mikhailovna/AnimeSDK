#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BEEJHBCIGGI;
class ENPEFNKMGJA;
class PMOMFDCLALP;

#define ENPEFNKMGJA_DEFOKEBKHMI_CTOR_OFFSET UNITYSDK_OFFSET(0x16F90BE0)
#define ENPEFNKMGJA_DEFOKEBKHMI_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0x16F90BF0)

inline static constexpr unsigned int ENPEFNKMGJA_DEFOKEBKHMI_TypeDefinitionIndex = 84439;

	class ENPEFNKMGJA_DEFOKEBKHMI : public ::System::Object
	{
	public:
		::BEEJHBCIGGI* ILPEEPDIPHL; // 0x10
		::System::Void _ctor(::BEEJHBCIGGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEEJHBCIGGI*))((::PBYTE)hIl2Cpp + ENPEFNKMGJA_DEFOKEBKHMI_CTOR_OFFSET))(this, a1);
		}

		::ENPEFNKMGJA* LHLALAKKKKJ(::PMOMFDCLALP* a1)
		{
			return ((::ENPEFNKMGJA*(*)(::PVOID, ::PMOMFDCLALP*))((::PBYTE)hIl2Cpp + ENPEFNKMGJA_DEFOKEBKHMI_LHLALAKKKKJ_OFFSET))(this, a1);
		}

	};
