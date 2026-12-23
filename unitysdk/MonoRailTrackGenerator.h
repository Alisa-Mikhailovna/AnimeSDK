#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MONORAILTRACKGENERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xCAADAE0)

inline static constexpr unsigned int MonoRailTrackGenerator_TypeDefinitionIndex = 49378;

	class MonoRailTrackGenerator : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONORAILTRACKGENERATOR_CTOR_OFFSET))(this);
		}

	};
