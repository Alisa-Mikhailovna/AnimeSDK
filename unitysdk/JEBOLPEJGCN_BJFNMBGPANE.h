#pragma once
#include "unitysdk/unitysdk.h"
class AOPFJGOELGI;
namespace System::Collections::Generic { template <typename T> class ISet_1; }

#define JEBOLPEJGCN_BJFNMBGPANE_CTOR_OFFSET UNITYSDK_OFFSET(0x15E90)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0x15E20)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x15E40)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_IGNORECHENLINGS_OFFSET UNITYSDK_OFFSET(0x15E80)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREDRUNTIMEIDS_OFFSET UNITYSDK_OFFSET(0x1D40)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREPLACEABLEZONE_OFFSET UNITYSDK_OFFSET(0x15E50)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_IGNORESUPPORTREQUIREMENT_OFFSET UNITYSDK_OFFSET(0x2040)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREWATERREQUIREMENT_OFFSET UNITYSDK_OFFSET(0x15E70)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_ISSUPPORT_OFFSET UNITYSDK_OFFSET(0x15E60)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0x3260)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_SELF_OFFSET UNITYSDK_OFFSET(0x1D30)
#define JEBOLPEJGCN_BJFNMBGPANE_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x15E30)
#define JEBOLPEJGCN_BJFNMBGPANE_HNOLOOHPKPD_OFFSET UNITYSDK_OFFSET(0x15F00)

inline static constexpr unsigned int JEBOLPEJGCN_BJFNMBGPANE_TypeDefinitionIndex = 82559;

	struct alignas(8) JEBOLPEJGCN_BJFNMBGPANE
	{
		::AOPFJGOELGI* _Self_k__BackingField; // 0x10
		::System::Collections::Generic::ISet_1<::System::Int32>* _IgnoredRuntimeIDs_k__BackingField; // 0x18
		::System::Int32 _LaneIndex_k__BackingField; // 0x20
		::System::Int32 _CellIndex_k__BackingField; // 0x24
		::System::Int32 _Width_k__BackingField; // 0x28
		::System::Int32 _Height_k__BackingField; // 0x2C
		::System::Boolean _IgnorePlaceableZone_k__BackingField; // 0x30
		::System::Boolean _IsSupport_k__BackingField; // 0x31
		::System::Boolean _IgnoreWaterRequirement_k__BackingField; // 0x32
		::System::Boolean _IgnoreChenlings_k__BackingField; // 0x33
		::System::Boolean _IgnoreSupportRequirement_k__BackingField; // 0x34
		::System::Void _ctor(::AOPFJGOELGI* a1, ::System::Collections::Generic::ISet_1<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::System::Collections::Generic::ISet_1<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JEBOLPEJGCN_BJFNMBGPANE_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
		}

		::AOPFJGOELGI* get_Self()
		{
			return ((::AOPFJGOELGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBOLPEJGCN_BJFNMBGPANE_GET_SELF_OFFSET))(this);
		}

		::System::Collections::Generic::ISet_1<::System::Int32>* get_IgnoredRuntimeIDs()
		{
			return ((::System::Collections::Generic::ISet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREDRUNTIMEIDS_OFFSET))(this);
		}

		::System::Int32 get_LaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBOLPEJGCN_BJFNMBGPANE_GET_LANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_CellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBOLPEJGCN_BJFNMBGPANE_GET_CELLINDEX_OFFSET))(this);
		}

		::System::Int32 get_Width()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBOLPEJGCN_BJFNMBGPANE_GET_WIDTH_OFFSET))(this);
		}

		::System::Int32 get_Height()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBOLPEJGCN_BJFNMBGPANE_GET_HEIGHT_OFFSET))(this);
		}

		::System::Boolean get_IgnorePlaceableZone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREPLACEABLEZONE_OFFSET))(this);
		}

		::System::Boolean get_IsSupport()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBOLPEJGCN_BJFNMBGPANE_GET_ISSUPPORT_OFFSET))(this);
		}

		::System::Boolean get_IgnoreWaterRequirement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBOLPEJGCN_BJFNMBGPANE_GET_IGNOREWATERREQUIREMENT_OFFSET))(this);
		}

		::System::Boolean get_IgnoreChenlings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBOLPEJGCN_BJFNMBGPANE_GET_IGNORECHENLINGS_OFFSET))(this);
		}

		::System::Boolean get_IgnoreSupportRequirement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBOLPEJGCN_BJFNMBGPANE_GET_IGNORESUPPORTREQUIREMENT_OFFSET))(this);
		}

		::System::Boolean HNOLOOHPKPD(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JEBOLPEJGCN_BJFNMBGPANE_HNOLOOHPKPD_OFFSET))(this, a1);
		}

	};
