#pragma once
#include "unitysdk/unitysdk.h"

#define CFIOKBIAOEC_CTOR_OFFSET UNITYSDK_OFFSET(0xDFE9760)

inline static constexpr unsigned int CFIOKBIAOEC_TypeDefinitionIndex = 61440;

	class CFIOKBIAOEC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFIOKBIAOEC_CTOR_OFFSET))(this);
		}

	};
