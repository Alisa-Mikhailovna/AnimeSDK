#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define KPICGJFBGHG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B0)
#define KPICGJFBGHG_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0x15E20)
#define KPICGJFBGHG_GET_CURRENTHEALTH_OFFSET UNITYSDK_OFFSET(0x15E30)
#define KPICGJFBGHG_GET_CURRENTIMMUNITY_OFFSET UNITYSDK_OFFSET(0xB320)
#define KPICGJFBGHG_GET_CURRENTSHIELD_OFFSET UNITYSDK_OFFSET(0x191C0)
#define KPICGJFBGHG_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define KPICGJFBGHG_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xB350)
#define KPICGJFBGHG_GET_ISMOVABLE_OFFSET UNITYSDK_OFFSET(0x1E460)
#define KPICGJFBGHG_GET_ISPLACED_OFFSET UNITYSDK_OFFSET(0x1E470)
#define KPICGJFBGHG_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0x3260)
#define KPICGJFBGHG_GET_MAXHEALTH_OFFSET UNITYSDK_OFFSET(0x15E40)
#define KPICGJFBGHG_GET_MAXIMMUNITY_OFFSET UNITYSDK_OFFSET(0x1E450)
#define KPICGJFBGHG_GET_MAXSHIELD_OFFSET UNITYSDK_OFFSET(0x191D0)
#define KPICGJFBGHG_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define KPICGJFBGHG_GET_STAR_OFFSET UNITYSDK_OFFSET(0xEE60)
#define KPICGJFBGHG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x1E440)
#define KPICGJFBGHG_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x1E480)
#define KPICGJFBGHG_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x1E490)

inline static constexpr unsigned int KPICGJFBGHG_TypeDefinitionIndex = 82783;

	struct alignas(4) KPICGJFBGHG
	{
		::System::Int32 _RuntimeID_k__BackingField; // 0x10
		::System::UInt32 _DefinitionID_k__BackingField; // 0x14
		::RPG::GameCore::BangbooVsChenlingTag _Tag_k__BackingField; // 0x18
		::System::UInt32 _Star_k__BackingField; // 0x1C
		::System::Int32 _LaneIndex_k__BackingField; // 0x20
		::System::Int32 _CellIndex_k__BackingField; // 0x24
		::System::UInt32 _CurrentHealth_k__BackingField; // 0x28
		::System::UInt32 _MaxHealth_k__BackingField; // 0x2C
		::System::UInt32 _CurrentShield_k__BackingField; // 0x30
		::System::UInt32 _MaxShield_k__BackingField; // 0x34
		::System::UInt32 _CurrentImmunity_k__BackingField; // 0x38
		::System::UInt32 _MaxImmunity_k__BackingField; // 0x3C
		::System::Boolean _IsMovable_k__BackingField; // 0x40
		::System::Boolean _IsPlaced_k__BackingField; // 0x41
		::System::Byte _padding0[0x2];
		::System::Int32 _Width_k__BackingField; // 0x44
		::System::Int32 _Height_k__BackingField; // 0x48
		::UnityEngine::Vector3 _WorldPosition_k__BackingField; // 0x4C
		::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::RPG::GameCore::BangbooVsChenlingTag a3, ::System::UInt32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::UInt32 a9, ::System::UInt32 a10, ::System::UInt32 a11, ::System::UInt32 a12, ::System::Boolean a13, ::System::Boolean a14, ::UnityEngine::Vector3 a15, ::System::Int32 a16, ::System::Int32 a17)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingTag, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KPICGJFBGHG_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17);
		}

		::System::Int32 get_RuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_RUNTIMEID_OFFSET))(this);
		}

		::System::UInt32 get_DefinitionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_DEFINITIONID_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingTag get_Tag()
		{
			return ((::RPG::GameCore::BangbooVsChenlingTag(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_TAG_OFFSET))(this);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_STAR_OFFSET))(this);
		}

		::System::Int32 get_LaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_LANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_CellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_CELLINDEX_OFFSET))(this);
		}

		::System::UInt32 get_CurrentHealth()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_CURRENTHEALTH_OFFSET))(this);
		}

		::System::UInt32 get_MaxHealth()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_MAXHEALTH_OFFSET))(this);
		}

		::System::UInt32 get_CurrentShield()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_CURRENTSHIELD_OFFSET))(this);
		}

		::System::UInt32 get_MaxShield()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_MAXSHIELD_OFFSET))(this);
		}

		::System::UInt32 get_CurrentImmunity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_CURRENTIMMUNITY_OFFSET))(this);
		}

		::System::UInt32 get_MaxImmunity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_MAXIMMUNITY_OFFSET))(this);
		}

		::System::Boolean get_IsMovable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_ISMOVABLE_OFFSET))(this);
		}

		::System::Boolean get_IsPlaced()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_ISPLACED_OFFSET))(this);
		}

		::System::Int32 get_Width()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_WIDTH_OFFSET))(this);
		}

		::System::Int32 get_Height()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_HEIGHT_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_WorldPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KPICGJFBGHG_GET_WORLDPOSITION_OFFSET))(this);
		}

	};
