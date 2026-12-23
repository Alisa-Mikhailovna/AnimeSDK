#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CCLKGHFIAPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA31430)

inline static constexpr unsigned int CCLKGHFIAPI_TypeDefinitionIndex = 45301;

	class CCLKGHFIAPI : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLKGHFIAPI_CTOR_OFFSET))(this);
		}

	};
