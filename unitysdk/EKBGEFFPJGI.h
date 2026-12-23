#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Entitas/CodeGeneration/Attributes/ContextAttribute.h"

#define EKBGEFFPJGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA88F70)

inline static constexpr unsigned int EKBGEFFPJGI_TypeDefinitionIndex = 44456;

	class EKBGEFFPJGI : public ::Entitas::CodeGeneration::Attributes::ContextAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKBGEFFPJGI_CTOR_OFFSET))(this);
		}

	};
