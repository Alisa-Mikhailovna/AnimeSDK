#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAJLHKIHBFB.h"
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CHFJHNMEPEO_CTOR_OFFSET UNITYSDK_OFFSET(0xE29D060)
#define CHFJHNMEPEO_GET_ENEMYCURRENTHP_OFFSET UNITYSDK_OFFSET(0xE29D560)
#define CHFJHNMEPEO_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xE29D520)
#define CHFJHNMEPEO_GET_MONSTERID_OFFSET UNITYSDK_OFFSET(0xE29D540)
#define CHFJHNMEPEO_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xE29D530)
#define CHFJHNMEPEO_GET_PLAYERAVATARID_OFFSET UNITYSDK_OFFSET(0xE29D570)
#define CHFJHNMEPEO_GET_PLAYERCURRENTHP_OFFSET UNITYSDK_OFFSET(0xE29D550)
#define CHFJHNMEPEO_GET_PLAYEREQUIPMIRACLEIDLIST_OFFSET UNITYSDK_OFFSET(0xE29D590)
#define CHFJHNMEPEO_GET_PLAYEREQUIPSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xE29D580)
#define CHFJHNMEPEO_GET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xE29D5B0)
#define CHFJHNMEPEO_GET_SHOULDSUBMITSETTLEMENT_OFFSET UNITYSDK_OFFSET(0xE29D5A0)
#define CHFJHNMEPEO_NJFBFOLJBMB_OFFSET UNITYSDK_OFFSET(0xE29D190)

inline static constexpr unsigned int CHFJHNMEPEO_TypeDefinitionIndex = 86671;

	class CHFJHNMEPEO : public ::IAJLHKIHBFB
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _PlayerEquipSkillIdList_k__BackingField; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _PlayerEquipMiracleIdList_k__BackingField; // 0x30
		::System::UInt32 _SerialNumber_k__BackingField; // 0x38
		::System::UInt32 _PlayerAvatarID_k__BackingField; // 0x3C
		::System::UInt32 _NodeID_k__BackingField; // 0x40
		::System::UInt32 _LevelID_k__BackingField; // 0x44
		::System::UInt32 _MonsterID_k__BackingField; // 0x48
		::System::Int32 _EnemyCurrentHp_k__BackingField; // 0x4C
		::System::Boolean _ShouldSubmitSettlement_k__BackingField; // 0x50
		::System::Byte _padding0[0x3];
		::System::Int32 _PlayerCurrentHp_k__BackingField; // 0x54
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::UInt32 a6, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a7, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a8, ::System::Boolean a9, ::System::UInt32 a10)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + CHFJHNMEPEO_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFJHNMEPEO_GET_LEVELID_OFFSET))(this);
		}

		::System::UInt32 get_NodeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFJHNMEPEO_GET_NODEID_OFFSET))(this);
		}

		::System::UInt32 get_MonsterID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFJHNMEPEO_GET_MONSTERID_OFFSET))(this);
		}

		::System::Int32 get_PlayerCurrentHp()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFJHNMEPEO_GET_PLAYERCURRENTHP_OFFSET))(this);
		}

		::System::Int32 get_EnemyCurrentHp()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFJHNMEPEO_GET_ENEMYCURRENTHP_OFFSET))(this);
		}

		::System::UInt32 get_PlayerAvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFJHNMEPEO_GET_PLAYERAVATARID_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_PlayerEquipSkillIdList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFJHNMEPEO_GET_PLAYEREQUIPSKILLIDLIST_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_PlayerEquipMiracleIdList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFJHNMEPEO_GET_PLAYEREQUIPMIRACLEIDLIST_OFFSET))(this);
		}

		::System::Boolean get_ShouldSubmitSettlement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFJHNMEPEO_GET_SHOULDSUBMITSETTLEMENT_OFFSET))(this);
		}

		::System::UInt32 get_SerialNumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFJHNMEPEO_GET_SERIALNUMBER_OFFSET))(this);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* NJFBFOLJBMB(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + CHFJHNMEPEO_NJFBFOLJBMB_OFFSET))(a1);
		}

	};
