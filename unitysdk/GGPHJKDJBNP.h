#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define GGPHJKDJBNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1749FC10)

inline static constexpr unsigned int GGPHJKDJBNP_TypeDefinitionIndex = 49687;

	class GGPHJKDJBNP : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPHJKDJBNP_CTOR_OFFSET))(this);
		}

	};
