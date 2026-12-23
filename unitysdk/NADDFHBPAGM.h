#pragma once
#include "unitysdk/unitysdk.h"

#define NADDFHBPAGM_CTOR_OFFSET UNITYSDK_OFFSET(0x274F0)
#define NADDFHBPAGM_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define NADDFHBPAGM_GET_FALLBACKCELLINDEX_OFFSET UNITYSDK_OFFSET(0x3260)
#define NADDFHBPAGM_GET_FALLBACKLANEINDEX_OFFSET UNITYSDK_OFFSET(0xEE60)
#define NADDFHBPAGM_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define NADDFHBPAGM_GET_STAR_OFFSET UNITYSDK_OFFSET(0xB2E0)

inline static constexpr unsigned int NADDFHBPAGM_TypeDefinitionIndex = 82779;

	struct alignas(4) NADDFHBPAGM
	{
		::System::Int32 _ProductID_k__BackingField; // 0x10
		::System::UInt32 _DefinitionID_k__BackingField; // 0x14
		::System::UInt32 _Star_k__BackingField; // 0x18
		::System::Int32 _FallbackLaneIndex_k__BackingField; // 0x1C
		::System::Int32 _FallbackCellIndex_k__BackingField; // 0x20
		::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NADDFHBPAGM_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Int32 get_ProductID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NADDFHBPAGM_GET_PRODUCTID_OFFSET))(this);
		}

		::System::UInt32 get_DefinitionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NADDFHBPAGM_GET_DEFINITIONID_OFFSET))(this);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NADDFHBPAGM_GET_STAR_OFFSET))(this);
		}

		::System::Int32 get_FallbackLaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NADDFHBPAGM_GET_FALLBACKLANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_FallbackCellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NADDFHBPAGM_GET_FALLBACKCELLINDEX_OFFSET))(this);
		}

	};
