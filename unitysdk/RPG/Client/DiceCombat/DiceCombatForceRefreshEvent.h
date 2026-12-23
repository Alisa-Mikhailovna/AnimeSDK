#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATFORCEREFRESHEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDC750)

namespace RPG::Client::DiceCombat
{
	inline static constexpr unsigned int DiceCombatForceRefreshEvent_TypeDefinitionIndex = 79627;

	class DiceCombatForceRefreshEvent : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICECOMBAT_DICECOMBATFORCEREFRESHEVENT_CTOR_OFFSET))(this);
		}

	};
}
