#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::AvatarSystem { class IAvatar; }
namespace RPG::Client::RelicSmartSuit { class RelicSmartSuitPlanData; }

#define HFIKHAIPIAB_LNBGKLPCNED_CTOR_OFFSET UNITYSDK_OFFSET(0x177379D0)
#define HFIKHAIPIAB_LNBGKLPCNED_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x177379E0)

inline static constexpr unsigned int HFIKHAIPIAB_LNBGKLPCNED_TypeDefinitionIndex = 68649;

	class HFIKHAIPIAB_LNBGKLPCNED : public ::System::Object
	{
	public:
		::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* OIJOBDPINJM; // 0x10
		::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x18
		::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_LNBGKLPCNED_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void HKKFFCBJOKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_LNBGKLPCNED_HKKFFCBJOKM_OFFSET))(this);
		}

	};
