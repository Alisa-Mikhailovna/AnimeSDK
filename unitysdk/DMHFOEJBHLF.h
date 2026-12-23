#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DMHFOEJBHLF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA625B0)

inline static constexpr unsigned int DMHFOEJBHLF_TypeDefinitionIndex = 45308;

	class DMHFOEJBHLF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHFOEJBHLF_CTOR_OFFSET))(this);
		}

	};
