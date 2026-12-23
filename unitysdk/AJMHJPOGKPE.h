#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define AJMHJPOGKPE_CTOR_OFFSET UNITYSDK_OFFSET(0x16D11C20)

inline static constexpr unsigned int AJMHJPOGKPE_TypeDefinitionIndex = 51594;

	class AJMHJPOGKPE : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMHJPOGKPE_CTOR_OFFSET))(this);
		}

	};
