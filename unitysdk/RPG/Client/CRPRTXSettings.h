#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/CustomRP/Quality.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_CRPRTXSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB68700)

namespace RPG::Client
{
	inline static constexpr unsigned int CRPRTXSettings_TypeDefinitionIndex = 71079;

	class CRPRTXSettings : public ::System::Object
	{
	public:
		::RPG::CustomRP::Quality RTXQuality; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CRPRTXSETTINGS_CTOR_OFFSET))(this);
		}

	};
}
