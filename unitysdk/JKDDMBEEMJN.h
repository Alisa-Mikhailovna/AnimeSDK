#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Entitas/CodeGeneration/Attributes/ContextAttribute.h"

#define JKDDMBEEMJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBE8300)

inline static constexpr unsigned int JKDDMBEEMJN_TypeDefinitionIndex = 44449;

	class JKDDMBEEMJN : public ::Entitas::CodeGeneration::Attributes::ContextAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDDMBEEMJN_CTOR_OFFSET))(this);
		}

	};
