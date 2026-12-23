#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define ANJJOEGAEAN_CTOR_OFFSET UNITYSDK_OFFSET(0x170B99E0)
#define ANJJOEGAEAN_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x170B99A0)
#define ANJJOEGAEAN_GET_ID_OFFSET UNITYSDK_OFFSET(0x170B9970)
#define ANJJOEGAEAN_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x170B99C0)
#define ANJJOEGAEAN_GET_NAME_OFFSET UNITYSDK_OFFSET(0x170B9980)
#define ANJJOEGAEAN_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x170B99B0)
#define ANJJOEGAEAN_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x170B99D0)
#define ANJJOEGAEAN_SET_NAME_OFFSET UNITYSDK_OFFSET(0x170B9990)

inline static constexpr unsigned int ANJJOEGAEAN_TypeDefinitionIndex = 87678;

	class ANJJOEGAEAN : public ::System::Object
	{
	public:
		::System::String* _ImagePath_k__BackingField; // 0x10
		::RPG::Client::TextID _Description_k__BackingField; // 0x18
		::System::UInt32 _ID_k__BackingField; // 0x28
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID _Name_k__BackingField; // 0x30
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ANJJOEGAEAN_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANJJOEGAEAN_GET_ID_OFFSET))(this);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + ANJJOEGAEAN_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + ANJJOEGAEAN_SET_NAME_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Description()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + ANJJOEGAEAN_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + ANJJOEGAEAN_SET_DESCRIPTION_OFFSET))(this, a1);
		}

		::System::String* get_ImagePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANJJOEGAEAN_GET_IMAGEPATH_OFFSET))(this);
		}

		::System::Void set_ImagePath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANJJOEGAEAN_SET_IMAGEPATH_OFFSET))(this, a1);
		}

	};
