#pragma once
#include "unitysdk/unitysdk.h"

#define HOUDINIENGINEUNITY_HEU_PDGCOOKEDDATAEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F9980)

namespace HoudiniEngineUnity
{
	inline static constexpr unsigned int HEU_PDGCookedDataEvent_TypeDefinitionIndex = 42163;

	class HEU_PDGCookedDataEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOUDINIENGINEUNITY_HEU_PDGCOOKEDDATAEVENT_CTOR_OFFSET))(this);
		}

	};
}
