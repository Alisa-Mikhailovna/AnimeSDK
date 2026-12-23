#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }

#define LFBKAINPANG_CTOR_OFFSET UNITYSDK_OFFSET(0xC644DE0)
#define LFBKAINPANG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6456D0)
#define LFBKAINPANG_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xC644D90)
#define LFBKAINPANG_GET_CURRENTSHIELD_OFFSET UNITYSDK_OFFSET(0xC644DB0)
#define LFBKAINPANG_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xC644D50)
#define LFBKAINPANG_GET_HASBOSS_OFFSET UNITYSDK_OFFSET(0xC644DD0)
#define LFBKAINPANG_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xC644D80)
#define LFBKAINPANG_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xC644D60)
#define LFBKAINPANG_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xC644DA0)
#define LFBKAINPANG_GET_MAXSHIELD_OFFSET UNITYSDK_OFFSET(0xC644DC0)
#define LFBKAINPANG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC644D70)
#define LFBKAINPANG_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC645160)

inline static constexpr unsigned int LFBKAINPANG_TypeDefinitionIndex = 87836;

	class LFBKAINPANG : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::String*>* _HeadIconPath_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::UInt32>* _MaxShield_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::System::UInt32>* _DefinitionID_k__BackingField; // 0x20
		::R3::ReactiveProperty_1<::System::Int32>* _InstanceID_k__BackingField; // 0x28
		::R3::ReactiveProperty_1<::System::UInt32>* _CurrentHP_k__BackingField; // 0x30
		::R3::ReactiveProperty_1<::System::UInt32>* _MaxHP_k__BackingField; // 0x38
		::R3::Observable_1<::System::Boolean>* _HasBoss_k__BackingField; // 0x40
		::R3::ReactiveProperty_1<::System::UInt32>* _CurrentShield_k__BackingField; // 0x48
		::R3::ReactiveProperty_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBKAINPANG_CTOR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_DefinitionID()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBKAINPANG_GET_DEFINITIONID_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Int32>* get_InstanceID()
		{
			return ((::R3::ReactiveProperty_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBKAINPANG_GET_INSTANCEID_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::ReactiveProperty_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBKAINPANG_GET_NAME_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::String*>* get_HeadIconPath()
		{
			return ((::R3::ReactiveProperty_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBKAINPANG_GET_HEADICONPATH_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_CurrentHP()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBKAINPANG_GET_CURRENTHP_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_MaxHP()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBKAINPANG_GET_MAXHP_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_CurrentShield()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBKAINPANG_GET_CURRENTSHIELD_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_MaxShield()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBKAINPANG_GET_MAXSHIELD_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_HasBoss()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBKAINPANG_GET_HASBOSS_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBKAINPANG_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBKAINPANG_DISPOSE_OFFSET))(this);
		}

	};
