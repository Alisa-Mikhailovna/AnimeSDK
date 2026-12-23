#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::AvatarSystem { class IAvatar; }

#define HFIKHAIPIAB_DFJFBHLLDIK_CTOR_OFFSET UNITYSDK_OFFSET(0x17737050)
#define HFIKHAIPIAB_DFJFBHLLDIK_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x17737060)

inline static constexpr unsigned int HFIKHAIPIAB_DFJFBHLLDIK_TypeDefinitionIndex = 68648;

	class HFIKHAIPIAB_DFJFBHLLDIK : public ::System::Object
	{
	public:
		::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x10
		::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::AvatarSystem::IAvatar*))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_DFJFBHLLDIK_CTOR_OFFSET))(this, a1);
		}

		::System::Void HKKFFCBJOKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_DFJFBHLLDIK_HKKFFCBJOKM_OFFSET))(this);
		}

	};
