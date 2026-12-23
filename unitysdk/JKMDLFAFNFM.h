#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JKMDLFAFNFM_CTOR_OFFSET UNITYSDK_OFFSET(0xC137CB0)

inline static constexpr unsigned int JKMDLFAFNFM_TypeDefinitionIndex = 85952;

	class JKMDLFAFNFM : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMDLFAFNFM_CTOR_OFFSET))(this);
		}

	};
