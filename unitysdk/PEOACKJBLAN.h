#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PEOACKJBLAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA04960)

inline static constexpr unsigned int PEOACKJBLAN_TypeDefinitionIndex = 45450;

	class PEOACKJBLAN : public ::System::Object
	{
	public:
		::System::Single IEHPFADHJFD; // 0x10
		::System::Single FIJLEDEKBJP; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEOACKJBLAN_CTOR_OFFSET))(this);
		}

	};
