#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define BHAIFDLMBCP_CTOR_OFFSET UNITYSDK_OFFSET(0xC239A80)
#define BHAIFDLMBCP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC239A30)
#define BHAIFDLMBCP_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC2399E0)
#define BHAIFDLMBCP_GET_ISPOWERCOST_OFFSET UNITYSDK_OFFSET(0xC2399D0)
#define BHAIFDLMBCP_GET_LABELTEXTID_OFFSET UNITYSDK_OFFSET(0xC239A00)
#define BHAIFDLMBCP_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xC239A20)
#define BHAIFDLMBCP_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC2399F0)
#define BHAIFDLMBCP_SET_LABELTEXTID_OFFSET UNITYSDK_OFFSET(0xC239A10)

inline static constexpr unsigned int BHAIFDLMBCP_TypeDefinitionIndex = 87957;

	class BHAIFDLMBCP : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::String*>* _IconPath_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _IsPowerCost_k__BackingField; // 0x18
		::R3::Observable_1<::RPG::Client::TextID>* _LabelTextID_k__BackingField; // 0x20
		::R3::Observable_1<::System::UInt32>* _PowerCost_k__BackingField; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHAIFDLMBCP_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsPowerCost()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHAIFDLMBCP_GET_ISPOWERCOST_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_IconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHAIFDLMBCP_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + BHAIFDLMBCP_SET_ICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_LabelTextID()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHAIFDLMBCP_GET_LABELTEXTID_OFFSET))(this);
		}

		::System::Void set_LabelTextID(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + BHAIFDLMBCP_SET_LABELTEXTID_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_PowerCost()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHAIFDLMBCP_GET_POWERCOST_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHAIFDLMBCP_DISPOSE_OFFSET))(this);
		}

	};
