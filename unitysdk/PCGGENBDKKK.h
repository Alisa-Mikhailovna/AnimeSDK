#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define PCGGENBDKKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B06F0)

inline static constexpr unsigned int PCGGENBDKKK_TypeDefinitionIndex = 38429;

	class PCGGENBDKKK : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGGENBDKKK_CTOR_OFFSET))(this);
		}

	};
