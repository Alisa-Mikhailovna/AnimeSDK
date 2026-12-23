#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BFHEHDNBJLL_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0E8C0)

inline static constexpr unsigned int BFHEHDNBJLL_TypeDefinitionIndex = 63643;

	class BFHEHDNBJLL : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHEHDNBJLL_CTOR_OFFSET))(this);
		}

	};
