#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define NEKCLCOLELE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2A7620)

inline static constexpr unsigned int NEKCLCOLELE_TypeDefinitionIndex = 26170;

	class NEKCLCOLELE : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKCLCOLELE_CTOR_OFFSET))(this);
		}

	};
