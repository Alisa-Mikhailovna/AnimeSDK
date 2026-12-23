#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define HPIJDELNNNE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E64DA60)

inline static constexpr unsigned int HPIJDELNNNE_TypeDefinitionIndex = 38428;

	class HPIJDELNNNE : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPIJDELNNNE_CTOR_OFFSET))(this);
		}

	};
