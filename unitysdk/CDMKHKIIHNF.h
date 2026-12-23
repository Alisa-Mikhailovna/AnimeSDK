#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define CDMKHKIIHNF_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF5150)

inline static constexpr unsigned int CDMKHKIIHNF_TypeDefinitionIndex = 50056;

	class CDMKHKIIHNF : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMKHKIIHNF_CTOR_OFFSET))(this);
		}

	};
