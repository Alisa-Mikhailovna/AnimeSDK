#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
class CNBNDIABOEF;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class String; }

#define ODJLDDHHPCN_AINHBKACJMJ_OFFSET UNITYSDK_OFFSET(0xCEBA020)
#define ODJLDDHHPCN_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB9F40)
#define ODJLDDHHPCN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCEBA120)
#define ODJLDDHHPCN_GET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xCEB9E30)
#define ODJLDDHHPCN_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xCEB9E60)
#define ODJLDDHHPCN_GET_ISAGENT_OFFSET UNITYSDK_OFFSET(0xCEB9E80)
#define ODJLDDHHPCN_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xCEB9EC0)
#define ODJLDDHHPCN_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xCEB9EA0)
#define ODJLDDHHPCN_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCEB9E40)
#define ODJLDDHHPCN_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xCEB9F00)
#define ODJLDDHHPCN_GET_REDDOTIDENTITY_OFFSET UNITYSDK_OFFSET(0xCEB9EE0)
#define ODJLDDHHPCN_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xCEB9F20)
#define ODJLDDHHPCN_IDIBOGDPJDP_OFFSET UNITYSDK_OFFSET(0xCEB9FC0)
#define ODJLDDHHPCN_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xCEB9E70)
#define ODJLDDHHPCN_SET_ISAGENT_OFFSET UNITYSDK_OFFSET(0xCEB9E90)
#define ODJLDDHHPCN_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xCEB9ED0)
#define ODJLDDHHPCN_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xCEB9EB0)
#define ODJLDDHHPCN_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCEB9E50)
#define ODJLDDHHPCN_SET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xCEB9F10)
#define ODJLDDHHPCN_SET_REDDOTIDENTITY_OFFSET UNITYSDK_OFFSET(0xCEB9EF0)
#define ODJLDDHHPCN_SET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xCEB9F30)
#define ODJLDDHHPCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGCARDITEMVIEWMODEL_GET_CLICK_B__41_0_OFFSET UNITYSDK_OFFSET(0xCEBA210)

inline static constexpr unsigned int ODJLDDHHPCN_TypeDefinitionIndex = 87927;

	class ODJLDDHHPCN : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>* _RedDotIdentity_k__BackingField; // 0x10
		::R3::Observable_1<::System::String*>* _SkillIconPath_k__BackingField; // 0x18
		::R3::Observer_1<::System::UInt32>* GJLDNBGGNFH; // 0x20
		::R3::Observable_1<::System::String*>* _ImagePath_k__BackingField; // 0x28
		::R3::Observable_1<::System::Boolean>* _IsUnlocked_k__BackingField; // 0x30
		::R3::Observable_1<::System::UInt32>* _PowerCost_k__BackingField; // 0x38
		::CNBNDIABOEF* EAGJDPFNCPF; // 0x40
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x48
		::R3::Observable_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x50
		::R3::Observable_1<::System::Boolean>* _IsAgent_k__BackingField; // 0x58
		::System::Boolean GFAMGLFOMGI; // 0x60
		::System::Byte _padding0[0x3];
		::System::UInt32 _EntryID_k__BackingField; // 0x64
		::System::Void _ctor(::System::UInt32 a1, ::R3::Observer_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::R3::Observer_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_EntryID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_GET_ENTRYID_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_SET_NAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_ImagePath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_GET_IMAGEPATH_OFFSET))(this);
		}

		::System::Void set_ImagePath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_SET_IMAGEPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsAgent()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_GET_ISAGENT_OFFSET))(this);
		}

		::System::Void set_IsAgent(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_SET_ISAGENT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsUnlocked()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::Void set_IsUnlocked(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_SET_ISUNLOCKED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_GET_ISSELECTED_OFFSET))(this);
		}

		::System::Void set_IsSelected(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_SET_ISSELECTED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>* get_RedDotIdentity()
		{
			return ((::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_GET_REDDOTIDENTITY_OFFSET))(this);
		}

		::System::Void set_RedDotIdentity(::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>*))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_SET_REDDOTIDENTITY_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_PowerCost()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_GET_POWERCOST_OFFSET))(this);
		}

		::System::Void set_PowerCost(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_SET_POWERCOST_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_SkillIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_GET_SKILLICONPATH_OFFSET))(this);
		}

		::System::Void set_SkillIconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_SET_SKILLICONPATH_OFFSET))(this, a1);
		}

		::System::Void IDIBOGDPJDP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_IDIBOGDPJDP_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* AINHBKACJMJ()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_AINHBKACJMJ_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJLDDHHPCN_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogCardItemViewModel_get_Click_b__41_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + ODJLDDHHPCN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGCARDITEMVIEWMODEL_GET_CLICK_B__41_0_OFFSET))(this, a1);
		}

	};
