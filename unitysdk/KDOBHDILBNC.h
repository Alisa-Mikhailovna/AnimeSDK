#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KDOBHDILBNC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2DAC90)

inline static constexpr unsigned int KDOBHDILBNC_TypeDefinitionIndex = 85954;

	class KDOBHDILBNC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOBHDILBNC_CTOR_OFFSET))(this);
		}

	};
