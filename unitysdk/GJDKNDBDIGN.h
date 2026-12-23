#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GJDKNDBDIGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE47D0)

inline static constexpr unsigned int GJDKNDBDIGN_TypeDefinitionIndex = 43987;

	class GJDKNDBDIGN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDKNDBDIGN_CTOR_OFFSET))(this);
		}

	};
