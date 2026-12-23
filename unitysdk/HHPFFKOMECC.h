#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define HHPFFKOMECC_CTOR_OFFSET UNITYSDK_OFFSET(0x17797D70)
#define HHPFFKOMECC_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17797D30)
#define HHPFFKOMECC_GET_ID_OFFSET UNITYSDK_OFFSET(0x17797D00)
#define HHPFFKOMECC_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x17797D10)
#define HHPFFKOMECC_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x17797D50)
#define HHPFFKOMECC_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17797D40)
#define HHPFFKOMECC_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x17797D20)
#define HHPFFKOMECC_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x17797D60)

inline static constexpr unsigned int HHPFFKOMECC_TypeDefinitionIndex = 87659;

	class HHPFFKOMECC : public ::System::Object
	{
	public:
		::System::String* _IconPath_k__BackingField; // 0x10
		::System::UInt32 _ID_k__BackingField; // 0x18
		::System::Single _Value_k__BackingField; // 0x1C
		::RPG::Client::TextID _Title_k__BackingField; // 0x20
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HHPFFKOMECC_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFFKOMECC_GET_ID_OFFSET))(this);
		}

		::RPG::Client::TextID get_Title()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFFKOMECC_GET_TITLE_OFFSET))(this);
		}

		::System::Void set_Title(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + HHPFFKOMECC_SET_TITLE_OFFSET))(this, a1);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFFKOMECC_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HHPFFKOMECC_SET_ICONPATH_OFFSET))(this, a1);
		}

		::System::Single get_Value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFFKOMECC_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HHPFFKOMECC_SET_VALUE_OFFSET))(this, a1);
		}

	};
