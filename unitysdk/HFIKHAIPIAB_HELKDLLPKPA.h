#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::AvatarSystem { class IAvatar; }
namespace RPG::Client { class EquipmentItemData; }

#define HFIKHAIPIAB_HELKDLLPKPA_CTOR_OFFSET UNITYSDK_OFFSET(0x17737470)
#define HFIKHAIPIAB_HELKDLLPKPA_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x17737480)

inline static constexpr unsigned int HFIKHAIPIAB_HELKDLLPKPA_TypeDefinitionIndex = 68645;

	class HFIKHAIPIAB_HELKDLLPKPA : public ::System::Object
	{
	public:
		::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x10
		::RPG::Client::EquipmentItemData* ENFGFAGONNG; // 0x18
		::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::EquipmentItemData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::EquipmentItemData*))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_HELKDLLPKPA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void HKKFFCBJOKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_HELKDLLPKPA_HKKFFCBJOKM_OFFSET))(this);
		}

	};
