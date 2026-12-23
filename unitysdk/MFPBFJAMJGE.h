#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonBuffJumpTextKind.h"

#define MFPBFJAMJGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define MFPBFJAMJGE_GET_APPLIEDSTACKCOUNT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define MFPBFJAMJGE_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int MFPBFJAMJGE_TypeDefinitionIndex = 86516;

	struct alignas(4) MFPBFJAMJGE
	{
		::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind _Kind_k__BackingField; // 0x10
		::System::Int32 _AppliedStackCount_k__BackingField; // 0x14
		::System::Void _ctor(::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind, ::System::Int32))((::PBYTE)hIl2Cpp + MFPBFJAMJGE_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind get_Kind()
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPBFJAMJGE_GET_KIND_OFFSET))(this);
		}

		::System::Int32 get_AppliedStackCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPBFJAMJGE_GET_APPLIEDSTACKCOUNT_OFFSET))(this);
		}

	};
