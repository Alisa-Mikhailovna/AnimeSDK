#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class OOOKBJMLIPC;

#define OAAHPONNBNJ_CLJDEIOOOPN_OFFSET UNITYSDK_OFFSET(0x2BF50)
#define OAAHPONNBNJ_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define OAAHPONNBNJ_GET_ARMORDAMAGE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define OAAHPONNBNJ_GET_HEALTHDAMAGE_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define OAAHPONNBNJ_GET_ORIGINALDAMAGE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define OAAHPONNBNJ_NHMEBBGOJEJ_OFFSET UNITYSDK_OFFSET(0xCDD88F0)

inline static constexpr unsigned int OAAHPONNBNJ_TypeDefinitionIndex = 82497;

	struct alignas(4) OAAHPONNBNJ
	{
		::RPG::GameCore::FixPoint _OriginalDamage_k__BackingField; // 0x10
		::RPG::GameCore::FixPoint _ArmorDamage_k__BackingField; // 0x18
		::RPG::GameCore::FixPoint _HealthDamage_k__BackingField; // 0x20
		::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + OAAHPONNBNJ_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::RPG::GameCore::FixPoint get_OriginalDamage()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAHPONNBNJ_GET_ORIGINALDAMAGE_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint get_ArmorDamage()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAHPONNBNJ_GET_ARMORDAMAGE_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint get_HealthDamage()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAHPONNBNJ_GET_HEALTHDAMAGE_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint CLJDEIOOOPN()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAHPONNBNJ_CLJDEIOOOPN_OFFSET))(this);
		}

		/*
		static ::OAAHPONNBNJ NHMEBBGOJEJ(::OOOKBJMLIPC* a1)
		{
			return ((::OAAHPONNBNJ(*)(::OOOKBJMLIPC*))((::PBYTE)hIl2Cpp + OAAHPONNBNJ_NHMEBBGOJEJ_OFFSET))(a1);
		}
		*/

	};
