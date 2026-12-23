#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeLayerOperation.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"

#define POODOMJGMHG_CTOR_OFFSET UNITYSDK_OFFSET(0x3ECD320)
#define POODOMJGMHG_GET_HANDLEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define POODOMJGMHG_GET_LAYERID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define POODOMJGMHG_GET_OPERATION_OFFSET UNITYSDK_OFFSET(0xEE60)
#define POODOMJGMHG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x15E30)
#define POODOMJGMHG_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0xB300)
#define POODOMJGMHG_GET_SOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define POODOMJGMHG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define POODOMJGMHG_PAOCBOFJFHF_OFFSET UNITYSDK_OFFSET(0x3ECD350)

inline static constexpr unsigned int POODOMJGMHG_TypeDefinitionIndex = 45603;

	struct alignas(4) POODOMJGMHG
	{
		::System::Int32 _HandleID_k__BackingField; // 0x10
		::System::UInt32 _LayerID_k__BackingField; // 0x14
		::System::Int32 _SourceRuntimeID_k__BackingField; // 0x18
		::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation _Operation_k__BackingField; // 0x1C
		::RPG::GameCore::FixPoint _Value_k__BackingField; // 0x20
		::System::Int32 _Priority_k__BackingField; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 _Sequence_k__BackingField; // 0x30
		::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation a4, ::RPG::GameCore::FixPoint a5, ::System::Int32 a6, ::System::Int64 a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation, ::RPG::GameCore::FixPoint, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + POODOMJGMHG_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Int32 get_HandleID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POODOMJGMHG_GET_HANDLEID_OFFSET))(this);
		}

		::System::UInt32 get_LayerID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + POODOMJGMHG_GET_LAYERID_OFFSET))(this);
		}

		::System::Int32 get_SourceRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POODOMJGMHG_GET_SOURCERUNTIMEID_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation get_Operation()
		{
			return ((::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation(*)(::PVOID))((::PBYTE)hIl2Cpp + POODOMJGMHG_GET_OPERATION_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint get_Value()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + POODOMJGMHG_GET_VALUE_OFFSET))(this);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POODOMJGMHG_GET_PRIORITY_OFFSET))(this);
		}

		::System::Int64 get_Sequence()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + POODOMJGMHG_GET_SEQUENCE_OFFSET))(this);
		}

		/*
		::POODOMJGMHG PAOCBOFJFHF(::System::Int64 a1)
		{
			return ((::POODOMJGMHG(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + POODOMJGMHG_PAOCBOFJFHF_OFFSET))(this, a1);
		}
		*/

	};
