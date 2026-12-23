#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Entitas/CodeGeneration/Attributes/ContextAttribute.h"

#define OFEDNOALGAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A1B00)

inline static constexpr unsigned int OFEDNOALGAE_TypeDefinitionIndex = 44452;

	class OFEDNOALGAE : public ::Entitas::CodeGeneration::Attributes::ContextAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEDNOALGAE_CTOR_OFFSET))(this);
		}

	};
