#pragma once
#include "unitysdk/unitysdk.h"

#define HOUDINIENGINEUNITY_HEU_BAKEDDATAEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1D873600)

namespace HoudiniEngineUnity
{
	inline static constexpr unsigned int HEU_BakedDataEvent_TypeDefinitionIndex = 41996;

	class HEU_BakedDataEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOUDINIENGINEUNITY_HEU_BAKEDDATAEVENT_CTOR_OFFSET))(this);
		}

	};
}
