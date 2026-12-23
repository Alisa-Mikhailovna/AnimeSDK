#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NOFHLJCOKJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E98A9C0)

inline static constexpr unsigned int NOFHLJCOKJP_TypeDefinitionIndex = 44069;

	class NOFHLJCOKJP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFHLJCOKJP_CTOR_OFFSET))(this);
		}

	};
