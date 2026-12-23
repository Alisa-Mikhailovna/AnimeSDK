#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }

#define ILCDOCBPMGN_CTOR_OFFSET UNITYSDK_OFFSET(0xBE4FE30)
#define ILCDOCBPMGN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE4FC80)
#define ILCDOCBPMGN_GET_INSERTINGPRODUCTID_OFFSET UNITYSDK_OFFSET(0xBE4F620)
#define ILCDOCBPMGN_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xBE4F5E0)
#define ILCDOCBPMGN_GET_ISCOMBINEDEPLOYMENT_OFFSET UNITYSDK_OFFSET(0xBE4F5F0)
#define ILCDOCBPMGN_GET_ISRESULTDRAGGING_OFFSET UNITYSDK_OFFSET(0xBE4F600)
#define ILCDOCBPMGN_GET_RESULTAVATARPATH_OFFSET UNITYSDK_OFFSET(0xBE4F650)
#define ILCDOCBPMGN_GET_RESULTBANGBOOID_OFFSET UNITYSDK_OFFSET(0xBE4F610)
#define ILCDOCBPMGN_GET_RESULTNAME_OFFSET UNITYSDK_OFFSET(0xBE4F640)
#define ILCDOCBPMGN_GET_RESULTSKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xBE4F660)
#define ILCDOCBPMGN_GET_TARGETSTAR_OFFSET UNITYSDK_OFFSET(0xBE4F630)
#define ILCDOCBPMGN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBE4F670)

inline static constexpr unsigned int ILCDOCBPMGN_TypeDefinitionIndex = 87840;

	class ILCDOCBPMGN : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::UInt32>* _ResultBangbooID_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* _IsResultDragging_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::System::UInt32>* _TargetStar_k__BackingField; // 0x20
		::R3::ReactiveProperty_1<::System::Int32>* _InsertingProductID_k__BackingField; // 0x28
		::R3::ReactiveProperty_1<::System::Boolean>* _IsCombineDeployment_k__BackingField; // 0x30
		::R3::ReactiveProperty_1<::RPG::Client::TextID>* _ResultName_k__BackingField; // 0x38
		::R3::ReactiveProperty_1<::System::Boolean>* _IsActive_k__BackingField; // 0x40
		::R3::ReactiveProperty_1<::System::String*>* _ResultSkillIconPath_k__BackingField; // 0x48
		::R3::ReactiveProperty_1<::System::String*>* _ResultAvatarPath_k__BackingField; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCDOCBPMGN_CTOR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsActive()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCDOCBPMGN_GET_ISACTIVE_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsCombineDeployment()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCDOCBPMGN_GET_ISCOMBINEDEPLOYMENT_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsResultDragging()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCDOCBPMGN_GET_ISRESULTDRAGGING_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_ResultBangbooID()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCDOCBPMGN_GET_RESULTBANGBOOID_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Int32>* get_InsertingProductID()
		{
			return ((::R3::ReactiveProperty_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCDOCBPMGN_GET_INSERTINGPRODUCTID_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_TargetStar()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCDOCBPMGN_GET_TARGETSTAR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::RPG::Client::TextID>* get_ResultName()
		{
			return ((::R3::ReactiveProperty_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCDOCBPMGN_GET_RESULTNAME_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::String*>* get_ResultAvatarPath()
		{
			return ((::R3::ReactiveProperty_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCDOCBPMGN_GET_RESULTAVATARPATH_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::String*>* get_ResultSkillIconPath()
		{
			return ((::R3::ReactiveProperty_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCDOCBPMGN_GET_RESULTSKILLICONPATH_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCDOCBPMGN_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCDOCBPMGN_DISPOSE_OFFSET))(this);
		}

	};
