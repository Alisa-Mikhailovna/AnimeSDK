#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GMJOCDFDHII;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBPJFJNBKHN_CTOR_OFFSET UNITYSDK_OFFSET(0xF84EF50)
#define DBPJFJNBKHN_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF84EE20)
#define DBPJFJNBKHN_GET_ENDHP_OFFSET UNITYSDK_OFFSET(0xF84EF10)
#define DBPJFJNBKHN_GET_INITIALDICELIST_OFFSET UNITYSDK_OFFSET(0xF84EF30)
#define DBPJFJNBKHN_GET_LEFTDICELIST_OFFSET UNITYSDK_OFFSET(0xF84EF40)
#define DBPJFJNBKHN_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xF84EDC0)
#define DBPJFJNBKHN_GET_MIRACLEIDLIST_OFFSET UNITYSDK_OFFSET(0xF84EE40)
#define DBPJFJNBKHN_GET_MONSTERENDHP_OFFSET UNITYSDK_OFFSET(0xF84EED0)
#define DBPJFJNBKHN_GET_MONSTERSTARTHP_OFFSET UNITYSDK_OFFSET(0xF84EEB0)
#define DBPJFJNBKHN_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xF84EDE0)
#define DBPJFJNBKHN_GET_ROUNDID_OFFSET UNITYSDK_OFFSET(0xF84EE00)
#define DBPJFJNBKHN_GET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xF84EE60)
#define DBPJFJNBKHN_GET_SKILLINFOLIST_OFFSET UNITYSDK_OFFSET(0xF84EEA0)
#define DBPJFJNBKHN_GET_STARTHP_OFFSET UNITYSDK_OFFSET(0xF84EEF0)
#define DBPJFJNBKHN_GET_TOTALDAMAGE_OFFSET UNITYSDK_OFFSET(0xF84EE80)
#define DBPJFJNBKHN_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF84EE30)
#define DBPJFJNBKHN_SET_ENDHP_OFFSET UNITYSDK_OFFSET(0xF84EF20)
#define DBPJFJNBKHN_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xF84EDD0)
#define DBPJFJNBKHN_SET_MIRACLEIDLIST_OFFSET UNITYSDK_OFFSET(0xF84EE50)
#define DBPJFJNBKHN_SET_MONSTERENDHP_OFFSET UNITYSDK_OFFSET(0xF84EEE0)
#define DBPJFJNBKHN_SET_MONSTERSTARTHP_OFFSET UNITYSDK_OFFSET(0xF84EEC0)
#define DBPJFJNBKHN_SET_NODEID_OFFSET UNITYSDK_OFFSET(0xF84EDF0)
#define DBPJFJNBKHN_SET_ROUNDID_OFFSET UNITYSDK_OFFSET(0xF84EE10)
#define DBPJFJNBKHN_SET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xF84EE70)
#define DBPJFJNBKHN_SET_STARTHP_OFFSET UNITYSDK_OFFSET(0xF84EF00)
#define DBPJFJNBKHN_SET_TOTALDAMAGE_OFFSET UNITYSDK_OFFSET(0xF84EE90)

inline static constexpr unsigned int DBPJFJNBKHN_TypeDefinitionIndex = 81099;

	class DBPJFJNBKHN : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _MiracleIDList_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* _LeftDiceList_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* _InitialDiceList_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::GMJOCDFDHII*>* _SkillInfoList_k__BackingField; // 0x28
		::System::Int32 _RoundID_k__BackingField; // 0x30
		::System::UInt32 _LevelID_k__BackingField; // 0x34
		::System::Int32 _MonsterEndHP_k__BackingField; // 0x38
		::System::Int32 _StartHP_k__BackingField; // 0x3C
		::System::UInt32 _SerialNumber_k__BackingField; // 0x40
		::System::Int32 _EndHP_k__BackingField; // 0x44
		::System::Int32 _MonsterStartHP_k__BackingField; // 0x48
		::System::UInt32 _NodeID_k__BackingField; // 0x4C
		::System::UInt32 _AvatarID_k__BackingField; // 0x50
		::System::Int32 _TotalDamage_k__BackingField; // 0x54
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_LEVELID_OFFSET))(this);
		}

		::System::Void set_LevelID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_SET_LEVELID_OFFSET))(this, a1);
		}

		::System::UInt32 get_NodeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_NODEID_OFFSET))(this);
		}

		::System::Void set_NodeID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_SET_NODEID_OFFSET))(this, a1);
		}

		::System::Int32 get_RoundID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_ROUNDID_OFFSET))(this);
		}

		::System::Void set_RoundID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_SET_ROUNDID_OFFSET))(this, a1);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_AvatarID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_SET_AVATARID_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_MiracleIDList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_MIRACLEIDLIST_OFFSET))(this);
		}

		::System::Void set_MiracleIDList(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_SET_MIRACLEIDLIST_OFFSET))(this, a1);
		}

		::System::UInt32 get_SerialNumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_SERIALNUMBER_OFFSET))(this);
		}

		::System::Void set_SerialNumber(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_SET_SERIALNUMBER_OFFSET))(this, a1);
		}

		::System::Int32 get_TotalDamage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_TOTALDAMAGE_OFFSET))(this);
		}

		::System::Void set_TotalDamage(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_SET_TOTALDAMAGE_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::GMJOCDFDHII*>* get_SkillInfoList()
		{
			return ((::System::Collections::Generic::List_1<::GMJOCDFDHII*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_SKILLINFOLIST_OFFSET))(this);
		}

		::System::Int32 get_MonsterStartHP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_MONSTERSTARTHP_OFFSET))(this);
		}

		::System::Void set_MonsterStartHP(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_SET_MONSTERSTARTHP_OFFSET))(this, a1);
		}

		::System::Int32 get_MonsterEndHP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_MONSTERENDHP_OFFSET))(this);
		}

		::System::Void set_MonsterEndHP(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_SET_MONSTERENDHP_OFFSET))(this, a1);
		}

		::System::Int32 get_StartHP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_STARTHP_OFFSET))(this);
		}

		::System::Void set_StartHP(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_SET_STARTHP_OFFSET))(this, a1);
		}

		::System::Int32 get_EndHP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_ENDHP_OFFSET))(this);
		}

		::System::Void set_EndHP(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_SET_ENDHP_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::Int32>* get_InitialDiceList()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_INITIALDICELIST_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Int32>* get_LeftDiceList()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPJFJNBKHN_GET_LEFTDICELIST_OFFSET))(this);
		}

	};
