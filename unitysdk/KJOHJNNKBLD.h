#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonHitImpactKind.h"
#include "unitysdk/System/Object.h"

#define KJOHJNNKBLD_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC3F0630)

inline static constexpr unsigned int KJOHJNNKBLD_TypeDefinitionIndex = 86014;

	class KJOHJNNKBLD : public ::System::Object
	{
	public:
		static ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind KFGJEKJHIMB(::System::Int32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::UInt32 a4)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind(*)(::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KJOHJNNKBLD_KFGJEKJHIMB_OFFSET))(a1, a2, a3, a4);
		}

	};
