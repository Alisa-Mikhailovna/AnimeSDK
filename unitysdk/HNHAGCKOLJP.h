#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HNHAGCKOLJP_CTOR_OFFSET UNITYSDK_OFFSET(0x17873A40)
#define HNHAGCKOLJP_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0x17873630)

inline static constexpr unsigned int HNHAGCKOLJP_TypeDefinitionIndex = 65039;

	class HNHAGCKOLJP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNHAGCKOLJP_CTOR_OFFSET))(this);
		}

		::System::Boolean JJNFOPNOPBF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HNHAGCKOLJP_JJNFOPNOPBF_OFFSET))(this);
		}

	};
