#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define FDPDLFDLMFL_CTOR_OFFSET UNITYSDK_OFFSET(0x17123740)

inline static constexpr unsigned int FDPDLFDLMFL_TypeDefinitionIndex = 54284;

	class FDPDLFDLMFL : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPDLFDLMFL_CTOR_OFFSET))(this);
		}

	};
