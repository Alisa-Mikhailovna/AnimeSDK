#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Entitas/CodeGeneration/Attributes/ContextAttribute.h"

#define NDCNJKFBONC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E958320)

inline static constexpr unsigned int NDCNJKFBONC_TypeDefinitionIndex = 44465;

	class NDCNJKFBONC : public ::Entitas::CodeGeneration::Attributes::ContextAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCNJKFBONC_CTOR_OFFSET))(this);
		}

	};
