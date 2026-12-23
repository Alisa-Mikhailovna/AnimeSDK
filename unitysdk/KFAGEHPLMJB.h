#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KFAGEHPLMJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D3AA0)

inline static constexpr unsigned int KFAGEHPLMJB_TypeDefinitionIndex = 37993;

	class KFAGEHPLMJB : public ::System::Object
	{
	public:
		::System::Int32 OLKHDHGNABP; // 0x10
		::System::Single LDNPEIDDIDI; // 0x14
		::System::Boolean BHKINGNEKCO; // 0x18
		::System::Boolean AMPNCBEFLNJ; // 0x19
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFAGEHPLMJB_CTOR_OFFSET))(this);
		}

	};
