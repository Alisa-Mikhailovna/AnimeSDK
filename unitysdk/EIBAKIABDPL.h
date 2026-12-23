#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGMPIKFHIPE.h"
#include "unitysdk/System/Object.h"
class EIBAKIABDPL;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EIBAKIABDPL_BPLPBPMEODA_1_OFFSET UNITYSDK_OFFSET(0x16EAE470)
#define EIBAKIABDPL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16EADF40)
#define EIBAKIABDPL_CTOR_OFFSET UNITYSDK_OFFSET(0x16EADF30)
#define EIBAKIABDPL_GET_FIXEDMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0x16EAE970)
#define EIBAKIABDPL_GET_FIXEDSKILLIDS_OFFSET UNITYSDK_OFFSET(0x16EAE950)
#define EIBAKIABDPL_GET_ID_OFFSET UNITYSDK_OFFSET(0x16EAE8D0)
#define EIBAKIABDPL_GET_MONSTERID_OFFSET UNITYSDK_OFFSET(0x16EAE930)
#define EIBAKIABDPL_GET_MONSTERTYPE_OFFSET UNITYSDK_OFFSET(0x16EAE910)
#define EIBAKIABDPL_GET_PRENODEID_OFFSET UNITYSDK_OFFSET(0x16EAE8F0)
#define EIBAKIABDPL_GET__CUSTOMDICENUMBERPERROUND_OFFSET UNITYSDK_OFFSET(0x16EAE990)
#define EIBAKIABDPL_GFFAGIJJBNH_OFFSET UNITYSDK_OFFSET(0x16EAE030)
#define EIBAKIABDPL_MIPBNHGJNPG_OFFSET UNITYSDK_OFFSET(0x16EAE510)
#define EIBAKIABDPL_SET_FIXEDMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0x16EAE980)
#define EIBAKIABDPL_SET_FIXEDSKILLIDS_OFFSET UNITYSDK_OFFSET(0x16EAE960)
#define EIBAKIABDPL_SET_ID_OFFSET UNITYSDK_OFFSET(0x16EAE8E0)
#define EIBAKIABDPL_SET_MONSTERID_OFFSET UNITYSDK_OFFSET(0x16EAE940)
#define EIBAKIABDPL_SET_MONSTERTYPE_OFFSET UNITYSDK_OFFSET(0x16EAE920)
#define EIBAKIABDPL_SET_PRENODEID_OFFSET UNITYSDK_OFFSET(0x16EAE900)
#define EIBAKIABDPL_SET__CUSTOMDICENUMBERPERROUND_OFFSET UNITYSDK_OFFSET(0x16EAE9A0)

inline static constexpr unsigned int EIBAKIABDPL_TypeDefinitionIndex = 86001;

	class EIBAKIABDPL : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*>* __CustomDiceNumberPerRound_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _FixedSkillIDs_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _FixedMiracleIDs_k__BackingField; // 0x20
		::System::UInt32 _MonsterID_k__BackingField; // 0x28
		::System::UInt32 _PreNodeID_k__BackingField; // 0x2C
		::JGMPIKFHIPE _MonsterType_k__BackingField; // 0x30
		::System::UInt32 _ID_k__BackingField; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBAKIABDPL_CTOR_OFFSET))(this);
		}

		static ::EIBAKIABDPL* BPLPBPMEODA(::System::UInt32 a1)
		{
			return ((::EIBAKIABDPL*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + EIBAKIABDPL_BPLPBPMEODA_OFFSET))(a1);
		}

		static ::EIBAKIABDPL* BPLPBPMEODA_1(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::EIBAKIABDPL*(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + EIBAKIABDPL_BPLPBPMEODA_1_OFFSET))(a1, a2);
		}

		::System::Boolean MIPBNHGJNPG(::System::Int32 a1, ::System::Object* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + EIBAKIABDPL_MIPBNHGJNPG_OFFSET))(this, a1, a2);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*>* GFFAGIJJBNH(::System::String* a1, ::System::UInt32 a2)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*>*(*)(::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + EIBAKIABDPL_GFFAGIJJBNH_OFFSET))(a1, a2);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBAKIABDPL_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EIBAKIABDPL_SET_ID_OFFSET))(this, a1);
		}

		::System::UInt32 get_PreNodeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBAKIABDPL_GET_PRENODEID_OFFSET))(this);
		}

		::System::Void set_PreNodeID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EIBAKIABDPL_SET_PRENODEID_OFFSET))(this, a1);
		}

		::JGMPIKFHIPE get_MonsterType()
		{
			return ((::JGMPIKFHIPE(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBAKIABDPL_GET_MONSTERTYPE_OFFSET))(this);
		}

		::System::Void set_MonsterType(::JGMPIKFHIPE a1)
		{
			return ((::System::Void(*)(::PVOID, ::JGMPIKFHIPE))((::PBYTE)hIl2Cpp + EIBAKIABDPL_SET_MONSTERTYPE_OFFSET))(this, a1);
		}

		::System::UInt32 get_MonsterID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBAKIABDPL_GET_MONSTERID_OFFSET))(this);
		}

		::System::Void set_MonsterID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EIBAKIABDPL_SET_MONSTERID_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_FixedSkillIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBAKIABDPL_GET_FIXEDSKILLIDS_OFFSET))(this);
		}

		::System::Void set_FixedSkillIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EIBAKIABDPL_SET_FIXEDSKILLIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_FixedMiracleIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBAKIABDPL_GET_FIXEDMIRACLEIDS_OFFSET))(this);
		}

		::System::Void set_FixedMiracleIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EIBAKIABDPL_SET_FIXEDMIRACLEIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*>* get__CustomDiceNumberPerRound()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBAKIABDPL_GET__CUSTOMDICENUMBERPERROUND_OFFSET))(this);
		}

		::System::Void set__CustomDiceNumberPerRound(::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*>*))((::PBYTE)hIl2Cpp + EIBAKIABDPL_SET__CUSTOMDICENUMBERPERROUND_OFFSET))(this, a1);
		}

	};
