#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define JGJLMCBNMBB_CTOR_OFFSET UNITYSDK_OFFSET(0xC099AA0)
#define JGJLMCBNMBB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC099A50)
#define JGJLMCBNMBB_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC099A10)
#define JGJLMCBNMBB_GET_ISPOWERCOST_OFFSET UNITYSDK_OFFSET(0xC099A00)
#define JGJLMCBNMBB_GET_LABELTEXTID_OFFSET UNITYSDK_OFFSET(0xC099A20)
#define JGJLMCBNMBB_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xC099A30)
#define JGJLMCBNMBB_SET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xC099A40)

inline static constexpr unsigned int JGJLMCBNMBB_TypeDefinitionIndex = 87955;

	class JGJLMCBNMBB : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::UInt32>* _PowerCost_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _IsPowerCost_k__BackingField; // 0x18
		::R3::Observable_1<::RPG::Client::TextID>* _LabelTextID_k__BackingField; // 0x20
		::R3::Observable_1<::System::String*>* _IconPath_k__BackingField; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJLMCBNMBB_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsPowerCost()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJLMCBNMBB_GET_ISPOWERCOST_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_IconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJLMCBNMBB_GET_ICONPATH_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_LabelTextID()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJLMCBNMBB_GET_LABELTEXTID_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_PowerCost()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJLMCBNMBB_GET_POWERCOST_OFFSET))(this);
		}

		::System::Void set_PowerCost(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + JGJLMCBNMBB_SET_POWERCOST_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJLMCBNMBB_DISPOSE_OFFSET))(this);
		}

	};
