#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define PKCFIMPMAAK_CTOR_OFFSET UNITYSDK_OFFSET(0xD3FA110)

inline static constexpr unsigned int PKCFIMPMAAK_TypeDefinitionIndex = 50176;

	class PKCFIMPMAAK : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKCFIMPMAAK_CTOR_OFFSET))(this);
		}

	};
