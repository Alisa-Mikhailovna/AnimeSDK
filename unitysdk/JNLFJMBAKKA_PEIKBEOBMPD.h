#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JNLFJMBAKKA_PEIKBEOBMPD_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A7000)

inline static constexpr unsigned int JNLFJMBAKKA_PEIKBEOBMPD_TypeDefinitionIndex = 84220;

	class JNLFJMBAKKA_PEIKBEOBMPD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLFJMBAKKA_PEIKBEOBMPD_CTOR_OFFSET))(this);
		}

	};
