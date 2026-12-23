#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define LOLOOMEHMNF_CTOR_OFFSET UNITYSDK_OFFSET(0xC7DBB10)
#define LOLOOMEHMNF_GET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xC7DBA90)
#define LOLOOMEHMNF_GET_FEMALEIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC7DBA10)
#define LOLOOMEHMNF_GET_ID_OFFSET UNITYSDK_OFFSET(0xC7DB9E0)
#define LOLOOMEHMNF_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC7DB9F0)
#define LOLOOMEHMNF_GET_ISBUFF_OFFSET UNITYSDK_OFFSET(0xC7DBA70)
#define LOLOOMEHMNF_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC7DBA30)
#define LOLOOMEHMNF_GET_VOICE_OFFSET UNITYSDK_OFFSET(0xC7DBA50)
#define LOLOOMEHMNF_ILCAMBJLNJG_OFFSET UNITYSDK_OFFSET(0xC7DBAB0)
#define LOLOOMEHMNF_MLNGAKHBJMI_OFFSET UNITYSDK_OFFSET(0xC7DBB20)
#define LOLOOMEHMNF_SET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xC7DBAA0)
#define LOLOOMEHMNF_SET_FEMALEIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC7DBA20)
#define LOLOOMEHMNF_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC7DBA00)
#define LOLOOMEHMNF_SET_ISBUFF_OFFSET UNITYSDK_OFFSET(0xC7DBA80)
#define LOLOOMEHMNF_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC7DBA40)
#define LOLOOMEHMNF_SET_VOICE_OFFSET UNITYSDK_OFFSET(0xC7DBA60)

inline static constexpr unsigned int LOLOOMEHMNF_TypeDefinitionIndex = 87701;

	class LOLOOMEHMNF : public ::System::Object
	{
	public:
		::System::String* _ImagePath_k__BackingField; // 0x10
		::System::String* _FemaleImagePath_k__BackingField; // 0x18
		::System::String* _Voice_k__BackingField; // 0x20
		::RPG::Client::TextID _Name_k__BackingField; // 0x28
		::RPG::Client::TextID _BuffDesc_k__BackingField; // 0x38
		::System::Boolean _IsBuff_k__BackingField; // 0x48
		::System::Byte _padding0[0x3];
		::System::UInt32 _ID_k__BackingField; // 0x4C
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_GET_ID_OFFSET))(this);
		}

		::System::String* get_ImagePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_GET_IMAGEPATH_OFFSET))(this);
		}

		::System::Void set_ImagePath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_SET_IMAGEPATH_OFFSET))(this, a1);
		}

		::System::String* get_FemaleImagePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_GET_FEMALEIMAGEPATH_OFFSET))(this);
		}

		::System::Void set_FemaleImagePath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_SET_FEMALEIMAGEPATH_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_SET_NAME_OFFSET))(this, a1);
		}

		::System::String* get_Voice()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_GET_VOICE_OFFSET))(this);
		}

		::System::Void set_Voice(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_SET_VOICE_OFFSET))(this, a1);
		}

		::System::Boolean get_IsBuff()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_GET_ISBUFF_OFFSET))(this);
		}

		::System::Void set_IsBuff(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_SET_ISBUFF_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_BuffDesc()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_GET_BUFFDESC_OFFSET))(this);
		}

		::System::Void set_BuffDesc(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_SET_BUFFDESC_OFFSET))(this, a1);
		}

		::System::Boolean ILCAMBJLNJG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_ILCAMBJLNJG_OFFSET))(this);
		}

		::System::String* MLNGAKHBJMI(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOLOOMEHMNF_MLNGAKHBJMI_OFFSET))(this, a1);
		}

	};
