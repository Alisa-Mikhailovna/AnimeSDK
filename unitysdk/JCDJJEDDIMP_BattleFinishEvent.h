#pragma once
#include "unitysdk/unitysdk.h"

#define JCDJJEDDIMP_BATTLEFINISHEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9A900)

inline static constexpr unsigned int JCDJJEDDIMP_BattleFinishEvent_TypeDefinitionIndex = 67300;

	class JCDJJEDDIMP_BattleFinishEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_BATTLEFINISHEVENT_CTOR_OFFSET))(this);
		}

	};
