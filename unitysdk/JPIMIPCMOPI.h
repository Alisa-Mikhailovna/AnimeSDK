#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define JPIMIPCMOPI_CTOR_OFFSET UNITYSDK_OFFSET(0x20E19860)

inline static constexpr unsigned int JPIMIPCMOPI_TypeDefinitionIndex = 45847;

	class JPIMIPCMOPI : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIMIPCMOPI_CTOR_OFFSET))(this);
		}

	};
