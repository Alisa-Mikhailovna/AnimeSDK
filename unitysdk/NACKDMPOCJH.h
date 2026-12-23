#pragma once
#include "unitysdk/unitysdk.h"

#define NACKDMPOCJH_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9E2F0)

inline static constexpr unsigned int NACKDMPOCJH_TypeDefinitionIndex = 85953;

	class NACKDMPOCJH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NACKDMPOCJH_CTOR_OFFSET))(this);
		}

	};
