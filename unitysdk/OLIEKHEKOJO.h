#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FIILAHHAMJO;
class OLIEKHEKOJO;
namespace R3 { template <typename T> class Observable_1; }

#define OLIEKHEKOJO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD004360)
#define OLIEKHEKOJO_CTOR_OFFSET UNITYSDK_OFFSET(0xD0046C0)
#define OLIEKHEKOJO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0046D0)
#define OLIEKHEKOJO_GET_ISDEBUFF_OFFSET UNITYSDK_OFFSET(0xD004320)
#define OLIEKHEKOJO_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD004340)
#define OLIEKHEKOJO_GET_RULEID_OFFSET UNITYSDK_OFFSET(0xD0042E0)
#define OLIEKHEKOJO_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xD004300)
#define OLIEKHEKOJO_SET_ISDEBUFF_OFFSET UNITYSDK_OFFSET(0xD004330)
#define OLIEKHEKOJO_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD004350)
#define OLIEKHEKOJO_SET_RULEID_OFFSET UNITYSDK_OFFSET(0xD0042F0)
#define OLIEKHEKOJO_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xD004310)

inline static constexpr unsigned int OLIEKHEKOJO_TypeDefinitionIndex = 88107;

	class OLIEKHEKOJO : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsDebuff_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _IsVisible_k__BackingField; // 0x18
		::R3::Observable_1<::System::UInt32>* _RuleID_k__BackingField; // 0x20
		::R3::Observable_1<::RPG::Client::TextID>* _Text_k__BackingField; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIEKHEKOJO_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_RuleID()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIEKHEKOJO_GET_RULEID_OFFSET))(this);
		}

		::System::Void set_RuleID(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + OLIEKHEKOJO_SET_RULEID_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Text()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIEKHEKOJO_GET_TEXT_OFFSET))(this);
		}

		::System::Void set_Text(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + OLIEKHEKOJO_SET_TEXT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsDebuff()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIEKHEKOJO_GET_ISDEBUFF_OFFSET))(this);
		}

		::System::Void set_IsDebuff(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + OLIEKHEKOJO_SET_ISDEBUFF_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIEKHEKOJO_GET_ISVISIBLE_OFFSET))(this);
		}

		::System::Void set_IsVisible(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + OLIEKHEKOJO_SET_ISVISIBLE_OFFSET))(this, a1);
		}

		static ::OLIEKHEKOJO* BPLPBPMEODA(::FIILAHHAMJO* a1)
		{
			return ((::OLIEKHEKOJO*(*)(::FIILAHHAMJO*))((::PBYTE)hIl2Cpp + OLIEKHEKOJO_BPLPBPMEODA_OFFSET))(a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIEKHEKOJO_DISPOSE_OFFSET))(this);
		}

	};
