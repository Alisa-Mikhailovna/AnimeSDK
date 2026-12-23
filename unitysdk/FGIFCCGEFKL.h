#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FGIFCCGEFKL;
namespace System { class String; }

#define FGIFCCGEFKL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171B1DD0)
#define FGIFCCGEFKL_CTOR_OFFSET UNITYSDK_OFFSET(0x171B1D40)
#define FGIFCCGEFKL_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x171B1D90)
#define FGIFCCGEFKL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x171B1DB0)
#define FGIFCCGEFKL_GET_ID_OFFSET UNITYSDK_OFFSET(0x171B1D50)
#define FGIFCCGEFKL_GET_NAME_OFFSET UNITYSDK_OFFSET(0x171B1D70)
#define FGIFCCGEFKL_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x171B1DA0)
#define FGIFCCGEFKL_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x171B1DC0)
#define FGIFCCGEFKL_SET_ID_OFFSET UNITYSDK_OFFSET(0x171B1D60)
#define FGIFCCGEFKL_SET_NAME_OFFSET UNITYSDK_OFFSET(0x171B1D80)

inline static constexpr unsigned int FGIFCCGEFKL_TypeDefinitionIndex = 85995;

	class FGIFCCGEFKL : public ::System::Object
	{
	public:
		::System::String* _IconPath_k__BackingField; // 0x10
		::RPG::Client::TextID _Description_k__BackingField; // 0x18
		::RPG::Client::TextID _Name_k__BackingField; // 0x28
		::System::UInt32 _ID_k__BackingField; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIFCCGEFKL_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIFCCGEFKL_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FGIFCCGEFKL_SET_ID_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIFCCGEFKL_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + FGIFCCGEFKL_SET_NAME_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Description()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIFCCGEFKL_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + FGIFCCGEFKL_SET_DESCRIPTION_OFFSET))(this, a1);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIFCCGEFKL_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FGIFCCGEFKL_SET_ICONPATH_OFFSET))(this, a1);
		}

		static ::FGIFCCGEFKL* BPLPBPMEODA(::System::UInt32 a1)
		{
			return ((::FGIFCCGEFKL*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FGIFCCGEFKL_BPLPBPMEODA_OFFSET))(a1);
		}

	};
