#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Entitas/CodeGeneration/Attributes/ContextAttribute.h"

#define FLPMJKNKODN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA4E90)

inline static constexpr unsigned int FLPMJKNKODN_TypeDefinitionIndex = 44460;

	class FLPMJKNKODN : public ::Entitas::CodeGeneration::Attributes::ContextAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLPMJKNKODN_CTOR_OFFSET))(this);
		}

	};
