#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define NCCNMHCDLMH_CTOR_OFFSET UNITYSDK_OFFSET(0xCB6F310)
#define NCCNMHCDLMH_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xCB6F280)
#define NCCNMHCDLMH_GET_ID_OFFSET UNITYSDK_OFFSET(0xCB6F250)
#define NCCNMHCDLMH_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCB6F260)
#define NCCNMHCDLMH_IKJDGFCKMBC_OFFSET UNITYSDK_OFFSET(0xCB6F2A0)
#define NCCNMHCDLMH_SET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xCB6F290)
#define NCCNMHCDLMH_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCB6F270)

inline static constexpr unsigned int NCCNMHCDLMH_TypeDefinitionIndex = 87697;

	class NCCNMHCDLMH : public ::System::Object
	{
	public:
		::System::String* _HeadIconPath_k__BackingField; // 0x10
		::RPG::Client::TextID _Name_k__BackingField; // 0x18
		::System::UInt32 _ID_k__BackingField; // 0x28
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NCCNMHCDLMH_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCNMHCDLMH_GET_ID_OFFSET))(this);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCNMHCDLMH_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + NCCNMHCDLMH_SET_NAME_OFFSET))(this, a1);
		}

		::System::String* get_HeadIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCNMHCDLMH_GET_HEADICONPATH_OFFSET))(this);
		}

		::System::Void set_HeadIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCCNMHCDLMH_SET_HEADICONPATH_OFFSET))(this, a1);
		}

		::System::Boolean IKJDGFCKMBC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCNMHCDLMH_IKJDGFCKMBC_OFFSET))(this);
		}

	};
