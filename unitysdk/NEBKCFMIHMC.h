#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NEBKCFMIHMC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E958A00)

inline static constexpr unsigned int NEBKCFMIHMC_TypeDefinitionIndex = 45300;

	class NEBKCFMIHMC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBKCFMIHMC_CTOR_OFFSET))(this);
		}

	};
