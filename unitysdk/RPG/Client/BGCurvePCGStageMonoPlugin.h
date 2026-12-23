#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define RPG_CLIENT_BGCURVEPCGSTAGEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xD9DDD00)

namespace RPG::Client
{
	inline static constexpr unsigned int BGCurvePCGStageMonoPlugin_TypeDefinitionIndex = 71923;

	class BGCurvePCGStageMonoPlugin : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BGCURVEPCGSTAGEMONOPLUGIN_CTOR_OFFSET))(this);
		}

	};
}
