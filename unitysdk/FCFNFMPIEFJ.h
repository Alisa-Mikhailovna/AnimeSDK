#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OOCCBMLAELL;

#define FCFNFMPIEFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x170F0BD0)

inline static constexpr unsigned int FCFNFMPIEFJ_TypeDefinitionIndex = 85285;

	class FCFNFMPIEFJ : public ::System::Object
	{
	public:
		::OOCCBMLAELL* ELIMDKMMGBO; // 0x10
		::System::Void _ctor(::OOCCBMLAELL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OOCCBMLAELL*))((::PBYTE)hIl2Cpp + FCFNFMPIEFJ_CTOR_OFFSET))(this, a1);
		}

	};
