#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define STAGEHLODOUTPUTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE83A60)

inline static constexpr unsigned int StageHlodOutputConfig_TypeDefinitionIndex = 49439;

	class StageHlodOutputConfig : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEHLODOUTPUTCONFIG_CTOR_OFFSET))(this);
		}

	};
