#pragma once
#include "unitysdk/unitysdk.h"

#define GKBGABPKKPH_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define GKBGABPKKPH_GET_CHARACTERCONFIGID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define GKBGABPKKPH_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define GKBGABPKKPH_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xEE50)

inline static constexpr unsigned int GKBGABPKKPH_TypeDefinitionIndex = 86670;

	struct alignas(4) GKBGABPKKPH
	{
		::System::UInt32 _CharacterConfigID_k__BackingField; // 0x10
		::System::UInt32 _MaxHP_k__BackingField; // 0x14
		::System::Int32 _CurrentHP_k__BackingField; // 0x18
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + GKBGABPKKPH_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 get_CharacterConfigID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBGABPKKPH_GET_CHARACTERCONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_MaxHP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBGABPKKPH_GET_MAXHP_OFFSET))(this);
		}

		::System::Int32 get_CurrentHP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBGABPKKPH_GET_CURRENTHP_OFFSET))(this);
		}

	};
