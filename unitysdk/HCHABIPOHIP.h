#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HCHABIPOHIP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAEB7D0)

inline static constexpr unsigned int HCHABIPOHIP_TypeDefinitionIndex = 45319;

	class HCHABIPOHIP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHABIPOHIP_CTOR_OFFSET))(this);
		}

	};
