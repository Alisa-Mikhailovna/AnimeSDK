#pragma once
#include "unitysdk/unitysdk.h"

#define JCDJJEDDIMP_ADVENTUREPHASEENTEREVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9A8C0)

inline static constexpr unsigned int JCDJJEDDIMP_AdventurePhaseEnterEvent_TypeDefinitionIndex = 67303;

	class JCDJJEDDIMP_AdventurePhaseEnterEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_ADVENTUREPHASEENTEREVENT_CTOR_OFFSET))(this);
		}

	};
