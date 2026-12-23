#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define RPG_CLIENT_TIMEREWINDRECORDTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF6E93F0)

namespace RPG::Client
{
	inline static constexpr unsigned int TimeRewindRecordTrigger_TypeDefinitionIndex = 72018;

	class TimeRewindRecordTrigger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TIMEREWINDRECORDTRIGGER_CTOR_OFFSET))(this);
		}

	};
}
