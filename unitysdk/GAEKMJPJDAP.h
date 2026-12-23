#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GAEKMJPJDAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1736CAE0)

inline static constexpr unsigned int GAEKMJPJDAP_TypeDefinitionIndex = 63910;

	class GAEKMJPJDAP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAEKMJPJDAP_CTOR_OFFSET))(this);
		}

	};
