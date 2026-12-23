#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ActionDelayLinkExtraBehaviorMask.h"
namespace RPG::GameCore { class ActionDelayLinkExtraBehaviorGroup; }

#define NEPMJIEFJCF_BHJKJNACIFI_CTOR_OFFSET UNITYSDK_OFFSET(0x29380)

inline static constexpr unsigned int NEPMJIEFJCF_BHJKJNACIFI_TypeDefinitionIndex = 58286;

	struct alignas(4) NEPMJIEFJCF_BHJKJNACIFI
	{
		::RPG::GameCore::ActionDelayLinkExtraBehaviorMask ACGIACDMCII; // 0x10
		::System::Void _ctor(::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup*))((::PBYTE)hIl2Cpp + NEPMJIEFJCF_BHJKJNACIFI_CTOR_OFFSET))(this, a1);
		}

	};
