#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define OPICJNMHLCK_CTOR_OFFSET UNITYSDK_OFFSET(0x20E30CD0)

inline static constexpr unsigned int OPICJNMHLCK_TypeDefinitionIndex = 45849;

	class OPICJNMHLCK : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPICJNMHLCK_CTOR_OFFSET))(this);
		}

	};
