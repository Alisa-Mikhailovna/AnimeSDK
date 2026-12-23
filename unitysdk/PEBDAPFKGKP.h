#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }

#define PEBDAPFKGKP_CTOR_OFFSET UNITYSDK_OFFSET(0xD1874F0)
#define PEBDAPFKGKP_DABPDGMGOCA_OFFSET UNITYSDK_OFFSET(0xD1877A0)
#define PEBDAPFKGKP_DNCOGIBIIFM_OFFSET UNITYSDK_OFFSET(0xD1879A0)
#define PEBDAPFKGKP_FIABLKFJCBF_OFFSET UNITYSDK_OFFSET(0xD1875E0)
#define PEBDAPFKGKP_FNFKJCEECMO_OFFSET UNITYSDK_OFFSET(0xD187760)
#define PEBDAPFKGKP_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xD187A30)
#define PEBDAPFKGKP_GET_EXT_OFFSET UNITYSDK_OFFSET(0xD187A70)
#define PEBDAPFKGKP_GET_ID_OFFSET UNITYSDK_OFFSET(0xD1879F0)
#define PEBDAPFKGKP_GET_TARGETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD187A50)
#define PEBDAPFKGKP_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD187A10)
#define PEBDAPFKGKP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD1876A0)
#define PEBDAPFKGKP_NFMMIGNFNFE_OFFSET UNITYSDK_OFFSET(0xD187910)
#define PEBDAPFKGKP_OFLDFAAPKHK_OFFSET UNITYSDK_OFFSET(0xD187950)
#define PEBDAPFKGKP_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xD187A40)
#define PEBDAPFKGKP_SET_EXT_OFFSET UNITYSDK_OFFSET(0xD187A80)
#define PEBDAPFKGKP_SET_ID_OFFSET UNITYSDK_OFFSET(0xD187A00)
#define PEBDAPFKGKP_SET_TARGETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD187A60)
#define PEBDAPFKGKP_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xD187A20)

inline static constexpr unsigned int PEBDAPFKGKP_TypeDefinitionIndex = 63624;

	class PEBDAPFKGKP : public ::System::Object
	{
	public:
		::System::String* _Content_k__BackingField; // 0x10
		::System::String* _ext_k__BackingField; // 0x18
		::System::String* _Title_k__BackingField; // 0x20
		::System::UInt32 _ID_k__BackingField; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 _TargetTimeStamp_k__BackingField; // 0x30
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_CTOR_OFFSET))(this, a1);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Boolean FNFKJCEECMO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_FNFKJCEECMO_OFFSET))(this);
		}

		::System::Void FIABLKFJCBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_FIABLKFJCBF_OFFSET))(this);
		}

		::System::Void DABPDGMGOCA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_DABPDGMGOCA_OFFSET))(this, a1);
		}

		::System::Void NFMMIGNFNFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_NFMMIGNFNFE_OFFSET))(this);
		}

		::System::Void OFLDFAAPKHK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_OFLDFAAPKHK_OFFSET))(this);
		}

		::System::Void DNCOGIBIIFM(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_DNCOGIBIIFM_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_SET_ID_OFFSET))(this, a1);
		}

		::System::String* get_Title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_GET_TITLE_OFFSET))(this);
		}

		::System::Void set_Title(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_SET_TITLE_OFFSET))(this, a1);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_GET_CONTENT_OFFSET))(this);
		}

		::System::Void set_Content(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_SET_CONTENT_OFFSET))(this, a1);
		}

		::System::Int64 get_TargetTimeStamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_GET_TARGETTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_TargetTimeStamp(::System::Int64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_SET_TARGETTIMESTAMP_OFFSET))(this, a1);
		}

		::System::String* get_ext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_GET_EXT_OFFSET))(this);
		}

		::System::Void set_ext(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PEBDAPFKGKP_SET_EXT_OFFSET))(this, a1);
		}

	};
