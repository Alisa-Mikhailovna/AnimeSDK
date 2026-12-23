#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::AvatarSystem { class IAvatar; }

#define HFIKHAIPIAB_PBPIFPMDGHH_CTOR_OFFSET UNITYSDK_OFFSET(0x17737EF0)
#define HFIKHAIPIAB_PBPIFPMDGHH_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x17737F00)

inline static constexpr unsigned int HFIKHAIPIAB_PBPIFPMDGHH_TypeDefinitionIndex = 68640;

	class HFIKHAIPIAB_PBPIFPMDGHH : public ::System::Object
	{
	public:
		::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x10
		::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::AvatarSystem::IAvatar*))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_PBPIFPMDGHH_CTOR_OFFSET))(this, a1);
		}

		::System::Void HKKFFCBJOKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIKHAIPIAB_PBPIFPMDGHH_HKKFFCBJOKM_OFFSET))(this);
		}

	};
