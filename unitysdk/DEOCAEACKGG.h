#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBAGNFLHFDF.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class ISet_1; }

#define DEOCAEACKGG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE0C630)
#define DEOCAEACKGG_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xFE0C5E0)
#define DEOCAEACKGG_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFE0C5C0)
#define DEOCAEACKGG_GET_DISPLACEMENTS_OFFSET UNITYSDK_OFFSET(0xFE0C620)
#define DEOCAEACKGG_GET_IGNOREDRUNTIMEIDS_OFFSET UNITYSDK_OFFSET(0xFE0C610)
#define DEOCAEACKGG_GET_IGNORESUPPORTREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xFE0C600)
#define DEOCAEACKGG_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xFE0C5D0)
#define DEOCAEACKGG_GET_SPATIALVERSION_OFFSET UNITYSDK_OFFSET(0xFE0C5F0)

inline static constexpr unsigned int DEOCAEACKGG_TypeDefinitionIndex = 82607;

	class DEOCAEACKGG : public ::System::Object
	{
	public:
		::RPG::GameCore::BangbooVsChenlingEntityConfig* _Config_k__BackingField; // 0x10
		::System::Collections::Generic::ISet_1<::System::Int32>* _IgnoredRuntimeIDs_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::OBAGNFLHFDF>* _Displacements_k__BackingField; // 0x20
		::System::Boolean _IgnoreSupportRequirement_k__BackingField; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 _CellIndex_k__BackingField; // 0x2C
		::System::Int32 _SpatialVersion_k__BackingField; // 0x30
		::System::Int32 _LaneIndex_k__BackingField; // 0x34
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Collections::Generic::ISet_1<::System::Int32>* a6, ::System::Collections::Generic::IReadOnlyList_1<::OBAGNFLHFDF>* a7)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::ISet_1<::System::Int32>*, ::System::Collections::Generic::IReadOnlyList_1<::OBAGNFLHFDF>*))((::PBYTE)hIl2Cpp + DEOCAEACKGG_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::RPG::GameCore::BangbooVsChenlingEntityConfig* get_Config()
		{
			return ((::RPG::GameCore::BangbooVsChenlingEntityConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOCAEACKGG_GET_CONFIG_OFFSET))(this);
		}

		::System::Int32 get_LaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOCAEACKGG_GET_LANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_CellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOCAEACKGG_GET_CELLINDEX_OFFSET))(this);
		}

		::System::Int32 get_SpatialVersion()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOCAEACKGG_GET_SPATIALVERSION_OFFSET))(this);
		}

		::System::Boolean get_IgnoreSupportRequirement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOCAEACKGG_GET_IGNORESUPPORTREQUIREMENT_OFFSET))(this);
		}

		::System::Collections::Generic::ISet_1<::System::Int32>* get_IgnoredRuntimeIDs()
		{
			return ((::System::Collections::Generic::ISet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOCAEACKGG_GET_IGNOREDRUNTIMEIDS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OBAGNFLHFDF>* get_Displacements()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OBAGNFLHFDF>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOCAEACKGG_GET_DISPLACEMENTS_OFFSET))(this);
		}

	};
