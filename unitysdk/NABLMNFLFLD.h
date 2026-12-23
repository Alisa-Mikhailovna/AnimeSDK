#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CHFJHNMEPEO;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NABLMNFLFLD_CTOR_OFFSET UNITYSDK_OFFSET(0xCAB5BD0)
#define NABLMNFLFLD_GET_ENEMYCURRENTHP_OFFSET UNITYSDK_OFFSET(0xCAB6050)
#define NABLMNFLFLD_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xCAB6010)
#define NABLMNFLFLD_GET_MONSTERID_OFFSET UNITYSDK_OFFSET(0xCAB6030)
#define NABLMNFLFLD_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xCAB6020)
#define NABLMNFLFLD_GET_PLAYERAVATARID_OFFSET UNITYSDK_OFFSET(0xCAB6060)
#define NABLMNFLFLD_GET_PLAYERCURRENTHP_OFFSET UNITYSDK_OFFSET(0xCAB6040)
#define NABLMNFLFLD_GET_PLAYEREQUIPMIRACLEIDLIST_OFFSET UNITYSDK_OFFSET(0xCAB6080)
#define NABLMNFLFLD_GET_PLAYEREQUIPSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xCAB6070)
#define NABLMNFLFLD_GET_SEED_OFFSET UNITYSDK_OFFSET(0xCAB6090)
#define NABLMNFLFLD_HAHNHGKHNEK_OFFSET UNITYSDK_OFFSET(0xCAB5C80)
#define NABLMNFLFLD_JLPDANGDEDH_OFFSET UNITYSDK_OFFSET(0xCAB6190)
#define NABLMNFLFLD_NAEJPGJEPDI_OFFSET UNITYSDK_OFFSET(0xCAB60A0)

inline static constexpr unsigned int NABLMNFLFLD_TypeDefinitionIndex = 86672;

	class NABLMNFLFLD : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _PlayerEquipSkillIdList_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _PlayerEquipMiracleIdList_k__BackingField; // 0x18
		::CHFJHNMEPEO* PMECLILMEDH; // 0x20
		::System::UInt32 _LevelID_k__BackingField; // 0x28
		::System::Int32 _EnemyCurrentHp_k__BackingField; // 0x2C
		::System::UInt32 _NodeID_k__BackingField; // 0x30
		::System::UInt32 _MonsterID_k__BackingField; // 0x34
		::System::UInt32 _PlayerAvatarID_k__BackingField; // 0x38
		::System::Int32 _PlayerCurrentHp_k__BackingField; // 0x3C
		::System::Int32 _Seed_k__BackingField; // 0x40
		::System::Void _ctor(::CHFJHNMEPEO* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::CHFJHNMEPEO*, ::System::Int32))((::PBYTE)hIl2Cpp + NABLMNFLFLD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NABLMNFLFLD_GET_LEVELID_OFFSET))(this);
		}

		::System::UInt32 get_NodeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NABLMNFLFLD_GET_NODEID_OFFSET))(this);
		}

		::System::UInt32 get_MonsterID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NABLMNFLFLD_GET_MONSTERID_OFFSET))(this);
		}

		::System::Int32 get_PlayerCurrentHp()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NABLMNFLFLD_GET_PLAYERCURRENTHP_OFFSET))(this);
		}

		::System::Int32 get_EnemyCurrentHp()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NABLMNFLFLD_GET_ENEMYCURRENTHP_OFFSET))(this);
		}

		::System::UInt32 get_PlayerAvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NABLMNFLFLD_GET_PLAYERAVATARID_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_PlayerEquipSkillIdList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NABLMNFLFLD_GET_PLAYEREQUIPSKILLIDLIST_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_PlayerEquipMiracleIdList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NABLMNFLFLD_GET_PLAYEREQUIPMIRACLEIDLIST_OFFSET))(this);
		}

		::System::Int32 get_Seed()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NABLMNFLFLD_GET_SEED_OFFSET))(this);
		}

		::CHFJHNMEPEO* NAEJPGJEPDI()
		{
			return ((::CHFJHNMEPEO*(*)(::PVOID))((::PBYTE)hIl2Cpp + NABLMNFLFLD_NAEJPGJEPDI_OFFSET))(this);
		}

		::CHFJHNMEPEO* JLPDANGDEDH()
		{
			return ((::CHFJHNMEPEO*(*)(::PVOID))((::PBYTE)hIl2Cpp + NABLMNFLFLD_JLPDANGDEDH_OFFSET))(this);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* HAHNHGKHNEK(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + NABLMNFLFLD_HAHNHGKHNEK_OFFSET))(a1);
		}

	};
