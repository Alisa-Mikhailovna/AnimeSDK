#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define ENOOEPKGMMB_CTOR_OFFSET UNITYSDK_OFFSET(0x16F8FD90)

inline static constexpr unsigned int ENOOEPKGMMB_TypeDefinitionIndex = 51742;

	class ENOOEPKGMMB : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOOEPKGMMB_CTOR_OFFSET))(this);
		}

	};
