#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OCLLDPOGLCC_CTOR_OFFSET UNITYSDK_OFFSET(0xCE8D8B0)

inline static constexpr unsigned int OCLLDPOGLCC_TypeDefinitionIndex = 76178;

	class OCLLDPOGLCC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCLLDPOGLCC_CTOR_OFFSET))(this);
		}

	};
