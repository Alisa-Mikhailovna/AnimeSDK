#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GELIALJDFBL;

#define BACCOPOCMPC_OEKCDBICKDC_CTOR_OFFSET UNITYSDK_OFFSET(0x176BE190)

inline static constexpr unsigned int BACCOPOCMPC_OEKCDBICKDC_TypeDefinitionIndex = 59213;

	class BACCOPOCMPC_OEKCDBICKDC : public ::System::Object
	{
	public:
		::GELIALJDFBL* PJJGPDNKMJH; // 0x10
		::System::Boolean MOKNCFJICIC; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BACCOPOCMPC_OEKCDBICKDC_CTOR_OFFSET))(this);
		}

	};
