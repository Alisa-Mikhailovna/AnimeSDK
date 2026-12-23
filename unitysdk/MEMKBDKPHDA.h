#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Entitas/CodeGeneration/Attributes/ContextAttribute.h"

#define MEMKBDKPHDA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9374E0)

inline static constexpr unsigned int MEMKBDKPHDA_TypeDefinitionIndex = 44458;

	class MEMKBDKPHDA : public ::Entitas::CodeGeneration::Attributes::ContextAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMKBDKPHDA_CTOR_OFFSET))(this);
		}

	};
