#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CIEJLPMEEFA_CTOR_OFFSET UNITYSDK_OFFSET(0xF9330)
#define CIEJLPMEEFA_GET_CANPLACEBANGBOO_OFFSET UNITYSDK_OFFSET(0x2A380)
#define CIEJLPMEEFA_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xEE50)
#define CIEJLPMEEFA_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define CIEJLPMEEFA_GET_OCCUPIERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEE60)
#define CIEJLPMEEFA_GET_SUPPORTRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x3260)
#define CIEJLPMEEFA_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xF9310)

inline static constexpr unsigned int CIEJLPMEEFA_TypeDefinitionIndex = 82782;

	struct alignas(4) CIEJLPMEEFA
	{
		::System::Int32 _LaneIndex_k__BackingField; // 0x10
		::System::Int32 _CellIndex_k__BackingField; // 0x14
		::System::Boolean _CanPlaceBangboo_k__BackingField; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 _OccupierRuntimeID_k__BackingField; // 0x1C
		::System::Int32 _SupportRuntimeID_k__BackingField; // 0x20
		::UnityEngine::Vector3 _WorldPosition_k__BackingField; // 0x24
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Vector3 a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CIEJLPMEEFA_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Int32 get_LaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEJLPMEEFA_GET_LANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_CellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEJLPMEEFA_GET_CELLINDEX_OFFSET))(this);
		}

		::System::Boolean get_CanPlaceBangboo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEJLPMEEFA_GET_CANPLACEBANGBOO_OFFSET))(this);
		}

		::System::Int32 get_OccupierRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEJLPMEEFA_GET_OCCUPIERRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_SupportRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEJLPMEEFA_GET_SUPPORTRUNTIMEID_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_WorldPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEJLPMEEFA_GET_WORLDPOSITION_OFFSET))(this);
		}

	};
