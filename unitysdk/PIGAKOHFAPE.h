#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define PIGAKOHFAPE_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A4E40)

inline static constexpr unsigned int PIGAKOHFAPE_TypeDefinitionIndex = 51260;

	class PIGAKOHFAPE : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGAKOHFAPE_CTOR_OFFSET))(this);
		}

	};
