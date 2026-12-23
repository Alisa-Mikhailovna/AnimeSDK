#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/EntityRelationMemberType.h"
#include "unitysdk/RPG/GameCore/EntityRelationType.h"
#include "unitysdk/System/Object.h"

#define NKLCKJGMDHG_NPDOKDPFFBN_CTOR_OFFSET UNITYSDK_OFFSET(0xCCCE8F0)

inline static constexpr unsigned int NKLCKJGMDHG_NPDOKDPFFBN_TypeDefinitionIndex = 75030;

	class NKLCKJGMDHG_NPDOKDPFFBN : public ::System::Object
	{
	public:
		::RPG::GameCore::EntityRelationMemberType NKIENAICLGN; // 0x10
		::RPG::GameCore::EntityRelationType MAGFJIKFBNM; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_NPDOKDPFFBN_CTOR_OFFSET))(this);
		}

	};
