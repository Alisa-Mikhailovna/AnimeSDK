#pragma once
#include "unitysdk/unitysdk.h"

#define LDOFMKMAKBE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC624A80)
#define LDOFMKMAKBE_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define LDOFMKMAKBE_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define LDOFMKMAKBE_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define LDOFMKMAKBE_GET_REMAININGHP_OFFSET UNITYSDK_OFFSET(0xEE50)

inline static constexpr unsigned int LDOFMKMAKBE_TypeDefinitionIndex = 86025;

	struct alignas(4) LDOFMKMAKBE
	{
		::System::UInt32 _EnemyID_k__BackingField; // 0x10
		::System::Int32 _RemainingHP_k__BackingField; // 0x14
		::System::Int32 _MaxHP_k__BackingField; // 0x18
		::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LDOFMKMAKBE_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 get_EnemyID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOFMKMAKBE_GET_ENEMYID_OFFSET))(this);
		}

		::System::Int32 get_RemainingHP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOFMKMAKBE_GET_REMAININGHP_OFFSET))(this);
		}

		::System::Int32 get_MaxHP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOFMKMAKBE_GET_MAXHP_OFFSET))(this);
		}

		/*
		static ::LDOFMKMAKBE BPLPBPMEODA(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::LDOFMKMAKBE(*)(::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LDOFMKMAKBE_BPLPBPMEODA_OFFSET))(a1, a2, a3);
		}
		*/

	};
