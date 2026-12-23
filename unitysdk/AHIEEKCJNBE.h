#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AHIEEKCJNBE_CTOR_OFFSET UNITYSDK_OFFSET(0xF589F50)

inline static constexpr unsigned int AHIEEKCJNBE_TypeDefinitionIndex = 85955;

	class AHIEEKCJNBE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIEEKCJNBE_CTOR_OFFSET))(this);
		}

	};
