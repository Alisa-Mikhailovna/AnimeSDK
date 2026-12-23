#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CNKEOOAMELC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44410)

inline static constexpr unsigned int CNKEOOAMELC_TypeDefinitionIndex = 43813;

	class CNKEOOAMELC : public ::System::Object
	{
	public:
		::System::Single ILPNALCNHFO; // 0x10
		::System::UInt32 EABAEHIBIJC; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKEOOAMELC_CTOR_OFFSET))(this);
		}

	};
