#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OILLFDPFAIA_AFBHLNILOGL_OFFSET UNITYSDK_OFFSET(0xCF8BD90)
#define OILLFDPFAIA_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8BE40)

inline static constexpr unsigned int OILLFDPFAIA_TypeDefinitionIndex = 85199;

	class OILLFDPFAIA : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OILLFDPFAIA_CTOR_OFFSET))(this);
		}

		::System::Boolean AFBHLNILOGL(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OILLFDPFAIA_AFBHLNILOGL_OFFSET))(this, a1);
		}

	};
