#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define DKGELHLHJPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1104F580)

inline static constexpr unsigned int DKGELHLHJPP_TypeDefinitionIndex = 50178;

	class DKGELHLHJPP : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKGELHLHJPP_CTOR_OFFSET))(this);
		}

	};
