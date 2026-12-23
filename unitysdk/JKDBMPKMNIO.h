#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingStatus.h"

#define JKDBMPKMNIO_CTOR_OFFSET UNITYSDK_OFFSET(0x173B0)
#define JKDBMPKMNIO_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x173A0)
#define JKDBMPKMNIO_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int JKDBMPKMNIO_TypeDefinitionIndex = 82784;

	struct alignas(4) JKDBMPKMNIO
	{
		::RPG::GameCore::BangbooVsChenlingStatus _Status_k__BackingField; // 0x10
		::System::Boolean _Active_k__BackingField; // 0x14
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingStatus a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingStatus, ::System::Boolean))((::PBYTE)hIl2Cpp + JKDBMPKMNIO_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::BangbooVsChenlingStatus get_Status()
		{
			return ((::RPG::GameCore::BangbooVsChenlingStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDBMPKMNIO_GET_STATUS_OFFSET))(this);
		}

		::System::Boolean get_Active()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDBMPKMNIO_GET_ACTIVE_OFFSET))(this);
		}

	};
