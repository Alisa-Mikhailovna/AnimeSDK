#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NOGHMBAFJJA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD94790)

inline static constexpr unsigned int NOGHMBAFJJA_TypeDefinitionIndex = 84878;

	class NOGHMBAFJJA : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGHMBAFJJA_CTOR_OFFSET))(this);
		}

	};
