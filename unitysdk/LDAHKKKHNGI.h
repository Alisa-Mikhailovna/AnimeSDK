#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace System::Collections::Generic { template <typename T> class ISet_1; }

#define LDAHKKKHNGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1AD20)
#define LDAHKKKHNGI_GET_ALLOWAUTOSUPPORT_OFFSET UNITYSDK_OFFSET(0x1AD10)
#define LDAHKKKHNGI_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xEE60)
#define LDAHKKKHNGI_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1D30)
#define LDAHKKKHNGI_GET_IGNOREDRUNTIMEIDS_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define LDAHKKKHNGI_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)

inline static constexpr unsigned int LDAHKKKHNGI_TypeDefinitionIndex = 82601;

	struct alignas(8) LDAHKKKHNGI
	{
		::RPG::GameCore::BangbooVsChenlingEntityConfig* _Config_k__BackingField; // 0x10
		::System::Int32 _LaneIndex_k__BackingField; // 0x18
		::System::Int32 _CellIndex_k__BackingField; // 0x1C
		::System::Collections::Generic::ISet_1<::System::Int32>* _IgnoredRuntimeIDs_k__BackingField; // 0x20
		::System::Boolean _AllowAutoSupport_k__BackingField; // 0x28
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Collections::Generic::ISet_1<::System::Int32>* a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::ISet_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LDAHKKKHNGI_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::RPG::GameCore::BangbooVsChenlingEntityConfig* get_Config()
		{
			return ((::RPG::GameCore::BangbooVsChenlingEntityConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAHKKKHNGI_GET_CONFIG_OFFSET))(this);
		}

		::System::Int32 get_LaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAHKKKHNGI_GET_LANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_CellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAHKKKHNGI_GET_CELLINDEX_OFFSET))(this);
		}

		::System::Collections::Generic::ISet_1<::System::Int32>* get_IgnoredRuntimeIDs()
		{
			return ((::System::Collections::Generic::ISet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAHKKKHNGI_GET_IGNOREDRUNTIMEIDS_OFFSET))(this);
		}

		::System::Boolean get_AllowAutoSupport()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAHKKKHNGI_GET_ALLOWAUTOSUPPORT_OFFSET))(this);
		}

	};
