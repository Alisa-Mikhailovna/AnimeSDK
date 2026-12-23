#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::AvatarSystem { class IAvatar; }

#define HFIKHAIPIAB_APHHFDECAKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17736EE0)
#define HFIKHAIPIAB_APHHFDECAKJ_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x17736EF0)

inline static constexpr unsigned int HFIKHAIPIAB_APHHFDECAKJ_TypeDefinitionIndex = 68643;

	class HFIKHAIPIAB_APHHFDECAKJ : public ::System::Object
	{
	public:
		::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x10
		::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::AvatarSystem::IAvatar*))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_APHHFDECAKJ_CTOR_OFFSET))(this, a1);
		}

		::System::Void HKKFFCBJOKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_APHHFDECAKJ_HKKFFCBJOKM_OFFSET))(this);
		}

	};
