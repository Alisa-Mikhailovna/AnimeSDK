#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PEHMKKIEDEH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA04570)

inline static constexpr unsigned int PEHMKKIEDEH_TypeDefinitionIndex = 45314;

	class PEHMKKIEDEH : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEHMKKIEDEH_CTOR_OFFSET))(this);
		}

	};
