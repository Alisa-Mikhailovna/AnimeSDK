#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define IMCNNFDOHGC_CTOR_OFFSET UNITYSDK_OFFSET(0xBE85240)

inline static constexpr unsigned int IMCNNFDOHGC_TypeDefinitionIndex = 50637;

	class IMCNNFDOHGC : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCNNFDOHGC_CTOR_OFFSET))(this);
		}

	};
