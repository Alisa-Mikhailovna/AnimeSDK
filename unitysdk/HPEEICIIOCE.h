#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HPEEICIIOCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2F1A0)

inline static constexpr unsigned int HPEEICIIOCE_TypeDefinitionIndex = 45453;

	class HPEEICIIOCE : public ::System::Object
	{
	public:
		::System::UInt32 KCJKOICLIOM; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPEEICIIOCE_CTOR_OFFSET))(this);
		}

	};
