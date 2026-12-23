#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FDEMOJNIGMG_CTOR_OFFSET UNITYSDK_OFFSET(0x171123D0)

inline static constexpr unsigned int FDEMOJNIGMG_TypeDefinitionIndex = 75273;

	class FDEMOJNIGMG : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDEMOJNIGMG_CTOR_OFFSET))(this);
		}

	};
