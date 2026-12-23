#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Entitas/CodeGeneration/Attributes/ContextAttribute.h"

#define NIBPDHCDKHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E97A870)

inline static constexpr unsigned int NIBPDHCDKHD_TypeDefinitionIndex = 44442;

	class NIBPDHCDKHD : public ::Entitas::CodeGeneration::Attributes::ContextAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBPDHCDKHD_CTOR_OFFSET))(this);
		}

	};
