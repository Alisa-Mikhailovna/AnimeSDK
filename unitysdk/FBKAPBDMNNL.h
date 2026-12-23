#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FBKAPBDMNNL_CTOR_OFFSET UNITYSDK_OFFSET(0x170D6420)

inline static constexpr unsigned int FBKAPBDMNNL_TypeDefinitionIndex = 85956;

	class FBKAPBDMNNL : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBKAPBDMNNL_CTOR_OFFSET))(this);
		}

	};
