#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DALGALNGMDM_CTOR_OFFSET UNITYSDK_OFFSET(0xF5B1BF0)
#define DALGALNGMDM_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF5B1C80)
#define DALGALNGMDM_GET_EQUIPMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xF5B1CA0)
#define DALGALNGMDM_GET_EQUIPSKILLIDS_OFFSET UNITYSDK_OFFSET(0xF5B1C90)
#define DALGALNGMDM_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xF5B1C60)
#define DALGALNGMDM_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xF5B1C70)

inline static constexpr unsigned int DALGALNGMDM_TypeDefinitionIndex = 86015;

	class DALGALNGMDM : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _EquipMiracleIDs_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _EquipSkillIDs_k__BackingField; // 0x18
		::System::UInt32 _NodeID_k__BackingField; // 0x20
		::System::UInt32 _LevelID_k__BackingField; // 0x24
		::System::UInt32 _AvatarID_k__BackingField; // 0x28
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a4, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + DALGALNGMDM_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DALGALNGMDM_GET_LEVELID_OFFSET))(this);
		}

		::System::UInt32 get_NodeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DALGALNGMDM_GET_NODEID_OFFSET))(this);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DALGALNGMDM_GET_AVATARID_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_EquipSkillIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DALGALNGMDM_GET_EQUIPSKILLIDS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_EquipMiracleIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DALGALNGMDM_GET_EQUIPMIRACLEIDS_OFFSET))(this);
		}

	};
