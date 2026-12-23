#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Entitas/CodeGeneration/Attributes/ContextAttribute.h"

#define BFCDOLPPCIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E887530)

inline static constexpr unsigned int BFCDOLPPCIK_TypeDefinitionIndex = 44464;

	class BFCDOLPPCIK : public ::Entitas::CodeGeneration::Attributes::ContextAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCDOLPPCIK_CTOR_OFFSET))(this);
		}

	};
