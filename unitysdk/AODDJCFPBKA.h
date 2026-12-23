#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Entitas/CodeGeneration/Attributes/ContextAttribute.h"

#define AODDJCFPBKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E865200)

inline static constexpr unsigned int AODDJCFPBKA_TypeDefinitionIndex = 44463;

	class AODDJCFPBKA : public ::Entitas::CodeGeneration::Attributes::ContextAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AODDJCFPBKA_CTOR_OFFSET))(this);
		}

	};
