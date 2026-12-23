#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BangbooType.h"
#include "unitysdk/System/Object.h"
class LBMMLEBACJL;
class MIAELNEJDNJ;
class OLKJBFBOMBI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MIAELNEJDNJ_BGJIEPAMDMH_OFFSET UNITYSDK_OFFSET(0xC98BDF0)
#define MIAELNEJDNJ_BPHHJBNAIKL_OFFSET UNITYSDK_OFFSET(0xC98BC30)
#define MIAELNEJDNJ_CNMHDHOFBGJ_OFFSET UNITYSDK_OFFSET(0xC98BFF0)
#define MIAELNEJDNJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC98BDE0)
#define MIAELNEJDNJ_DHPMMCMCCPB_OFFSET UNITYSDK_OFFSET(0xC98BBE0)
#define MIAELNEJDNJ_FPEIBEHCIDH_OFFSET UNITYSDK_OFFSET(0xC98BE60)
#define MIAELNEJDNJ_GEOBGLCDGIJ_OFFSET UNITYSDK_OFFSET(0xC98BC80)
#define MIAELNEJDNJ_GET_COMBINATIONFORMULA_OFFSET UNITYSDK_OFFSET(0xC98BB20)
#define MIAELNEJDNJ_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xC98BAA0)
#define MIAELNEJDNJ_GET_COST_OFFSET UNITYSDK_OFFSET(0xC98BA80)
#define MIAELNEJDNJ_GET_DEPLOYVOICES_OFFSET UNITYSDK_OFFSET(0xC98BB80)
#define MIAELNEJDNJ_GET_ID_OFFSET UNITYSDK_OFFSET(0xC98B9F0)
#define MIAELNEJDNJ_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC98BA20)
#define MIAELNEJDNJ_GET_ISNEWLYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC98BBC0)
#define MIAELNEJDNJ_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xC98BB60)
#define MIAELNEJDNJ_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC98BA00)
#define MIAELNEJDNJ_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xC98BB00)
#define MIAELNEJDNJ_GET_SELECTVOICES_OFFSET UNITYSDK_OFFSET(0xC98BBA0)
#define MIAELNEJDNJ_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC98BA60)
#define MIAELNEJDNJ_GET_STARLEVELS_OFFSET UNITYSDK_OFFSET(0xC98BB40)
#define MIAELNEJDNJ_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC98BA40)
#define MIAELNEJDNJ_GET_UNLOCKDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC98BAE0)
#define MIAELNEJDNJ_GET_UNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0xC98BAC0)
#define MIAELNEJDNJ_HIMLDFNJMPP_OFFSET UNITYSDK_OFFSET(0xC98C0C0)
#define MIAELNEJDNJ_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0xC98C080)
#define MIAELNEJDNJ_INFKOIPPBKC_OFFSET UNITYSDK_OFFSET(0xC98C030)
#define MIAELNEJDNJ_SET_COMBINATIONFORMULA_OFFSET UNITYSDK_OFFSET(0xC98BB30)
#define MIAELNEJDNJ_SET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xC98BAB0)
#define MIAELNEJDNJ_SET_COST_OFFSET UNITYSDK_OFFSET(0xC98BA90)
#define MIAELNEJDNJ_SET_DEPLOYVOICES_OFFSET UNITYSDK_OFFSET(0xC98BB90)
#define MIAELNEJDNJ_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC98BA30)
#define MIAELNEJDNJ_SET_ISNEWLYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC98BBD0)
#define MIAELNEJDNJ_SET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xC98BB70)
#define MIAELNEJDNJ_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC98BA10)
#define MIAELNEJDNJ_SET_ORDER_OFFSET UNITYSDK_OFFSET(0xC98BB10)
#define MIAELNEJDNJ_SET_SELECTVOICES_OFFSET UNITYSDK_OFFSET(0xC98BBB0)
#define MIAELNEJDNJ_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC98BA70)
#define MIAELNEJDNJ_SET_STARLEVELS_OFFSET UNITYSDK_OFFSET(0xC98BB50)
#define MIAELNEJDNJ_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xC98BA50)
#define MIAELNEJDNJ_SET_UNLOCKDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC98BAF0)
#define MIAELNEJDNJ_SET_UNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0xC98BAD0)

inline static constexpr unsigned int MIAELNEJDNJ_TypeDefinitionIndex = 87658;

	class MIAELNEJDNJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::String*>* _DeployVoices_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::String*>* _SelectVoices_k__BackingField; // 0x18
		::System::String* _ImagePath_k__BackingField; // 0x20
		::LBMMLEBACJL* _CombinationFormula_k__BackingField; // 0x28
		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::OLKJBFBOMBI*>* _StarLevels_k__BackingField; // 0x30
		::RPG::Client::TextID _Name_k__BackingField; // 0x38
		::System::UInt32 _SkillID_k__BackingField; // 0x48
		::System::UInt32 _Cost_k__BackingField; // 0x4C
		::RPG::GameCore::BangbooType _Type_k__BackingField; // 0x50
		::System::Boolean _IsSpecial_k__BackingField; // 0x54
		::System::Boolean _IsNewlyUnlocked_k__BackingField; // 0x55
		::System::Byte _padding0[0x2];
		::System::UInt32 _Order_k__BackingField; // 0x58
		::System::Single _CoolDown_k__BackingField; // 0x5C
		::System::UInt32 _ID_k__BackingField; // 0x60
		::System::UInt32 _UnlockLevel_k__BackingField; // 0x64
		::RPG::Client::TextID _UnlockDescription_k__BackingField; // 0x68
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_ID_OFFSET))(this);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_NAME_OFFSET))(this, a1);
		}

		::System::String* get_ImagePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_IMAGEPATH_OFFSET))(this);
		}

		::System::Void set_ImagePath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_IMAGEPATH_OFFSET))(this, a1);
		}

		::RPG::GameCore::BangbooType get_Type()
		{
			return ((::RPG::GameCore::BangbooType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Type(::RPG::GameCore::BangbooType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooType))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_TYPE_OFFSET))(this, a1);
		}

		::System::UInt32 get_SkillID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_SKILLID_OFFSET))(this);
		}

		::System::Void set_SkillID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_SKILLID_OFFSET))(this, a1);
		}

		::System::UInt32 get_Cost()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_COST_OFFSET))(this);
		}

		::System::Void set_Cost(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_COST_OFFSET))(this, a1);
		}

		::System::Single get_CoolDown()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_COOLDOWN_OFFSET))(this);
		}

		::System::Void set_CoolDown(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_COOLDOWN_OFFSET))(this, a1);
		}

		::System::UInt32 get_UnlockLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_UNLOCKLEVEL_OFFSET))(this);
		}

		::System::Void set_UnlockLevel(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_UNLOCKLEVEL_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_UnlockDescription()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_UNLOCKDESCRIPTION_OFFSET))(this);
		}

		::System::Void set_UnlockDescription(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_UNLOCKDESCRIPTION_OFFSET))(this, a1);
		}

		::System::UInt32 get_Order()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_ORDER_OFFSET))(this);
		}

		::System::Void set_Order(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_ORDER_OFFSET))(this, a1);
		}

		::LBMMLEBACJL* get_CombinationFormula()
		{
			return ((::LBMMLEBACJL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_COMBINATIONFORMULA_OFFSET))(this);
		}

		::System::Void set_CombinationFormula(::LBMMLEBACJL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LBMMLEBACJL*))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_COMBINATIONFORMULA_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::OLKJBFBOMBI*>* get_StarLevels()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::OLKJBFBOMBI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_STARLEVELS_OFFSET))(this);
		}

		::System::Void set_StarLevels(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::OLKJBFBOMBI*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::OLKJBFBOMBI*>*))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_STARLEVELS_OFFSET))(this, a1);
		}

		::System::Boolean get_IsSpecial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_ISSPECIAL_OFFSET))(this);
		}

		::System::Void set_IsSpecial(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_ISSPECIAL_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::String*>* get_DeployVoices()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_DEPLOYVOICES_OFFSET))(this);
		}

		::System::Void set_DeployVoices(::System::Collections::Generic::IReadOnlyList_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_DEPLOYVOICES_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::String*>* get_SelectVoices()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_SELECTVOICES_OFFSET))(this);
		}

		::System::Void set_SelectVoices(::System::Collections::Generic::IReadOnlyList_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_SELECTVOICES_OFFSET))(this, a1);
		}

		::System::Boolean get_IsNewlyUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GET_ISNEWLYUNLOCKED_OFFSET))(this);
		}

		::System::Void set_IsNewlyUnlocked(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_SET_ISNEWLYUNLOCKED_OFFSET))(this, a1);
		}

		::System::Boolean DHPMMCMCCPB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_DHPMMCMCCPB_OFFSET))(this);
		}

		::System::Boolean BPHHJBNAIKL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_BPHHJBNAIKL_OFFSET))(this);
		}

		::System::Int32 GEOBGLCDGIJ()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_GEOBGLCDGIJ_OFFSET))(this);
		}

		static ::System::Int32 BGJIEPAMDMH(::MIAELNEJDNJ* a1, ::MIAELNEJDNJ* a2)
		{
			return ((::System::Int32(*)(::MIAELNEJDNJ*, ::MIAELNEJDNJ*))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_BGJIEPAMDMH_OFFSET))(a1, a2);
		}

		::OLKJBFBOMBI* FPEIBEHCIDH(::System::UInt32 a1)
		{
			return ((::OLKJBFBOMBI*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_FPEIBEHCIDH_OFFSET))(this, a1);
		}

		::System::Void CNMHDHOFBGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_CNMHDHOFBGJ_OFFSET))(this);
		}

		::System::Boolean INFKOIPPBKC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_INFKOIPPBKC_OFFSET))(this);
		}

		::System::Void ICKFDCLGKBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_ICKFDCLGKBM_OFFSET))(this);
		}

		::System::UInt32 HIMLDFNJMPP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAELNEJDNJ_HIMLDFNJMPP_OFFSET))(this);
		}

	};
