#pragma once
#include "unitysdk/unitysdk.h"

#define HCNCDEOBPLN_OCPBGGOKLII_BDIPBHMGBDE_OFFSET UNITYSDK_OFFSET(0x3ED2EB0)
#define HCNCDEOBPLN_OCPBGGOKLII_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC9BB20)
#define HCNCDEOBPLN_OCPBGGOKLII_CJAONFMFLNG_OFFSET UNITYSDK_OFFSET(0xEC20)
#define HCNCDEOBPLN_OCPBGGOKLII_CTOR_1_OFFSET UNITYSDK_OFFSET(0x19340)
#define HCNCDEOBPLN_OCPBGGOKLII_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED2EA0)
#define HCNCDEOBPLN_OCPBGGOKLII_LDCGNGDPGAM_OFFSET UNITYSDK_OFFSET(0x3ED2EC0)
#define HCNCDEOBPLN_OCPBGGOKLII_LKEFCMNJDJI_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define HCNCDEOBPLN_OCPBGGOKLII_PFJALDBHPPL_OFFSET UNITYSDK_OFFSET(0xEE50)

inline static constexpr unsigned int HCNCDEOBPLN_OCPBGGOKLII_TypeDefinitionIndex = 45654;

	struct alignas(4) HCNCDEOBPLN_OCPBGGOKLII
	{
		::System::Int32 HNNKCDKLMLF; // 0x10
		::System::Int32 GDNMBGPIALM; // 0x14
		::System::Int32 KEEBPHBMONO; // 0x18
		static ::HCNCDEOBPLN_OCPBGGOKLII* StaticGet_COAHELMPGLI()
		{
			return (::HCNCDEOBPLN_OCPBGGOKLII*)UnitySDK::FromName("", "OCPBGGOKLII")->GetStaticField(0x6E0);
		}

		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_OCPBGGOKLII_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void _ctor_1(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_OCPBGGOKLII_CTOR_1_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCNCDEOBPLN_OCPBGGOKLII_CCTOR_OFFSET))();
		}

		::System::Boolean BDIPBHMGBDE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_OCPBGGOKLII_BDIPBHMGBDE_OFFSET))(this);
		}

		::System::Int32 CJAONFMFLNG()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_OCPBGGOKLII_CJAONFMFLNG_OFFSET))(this);
		}

		::System::Int32 PFJALDBHPPL()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_OCPBGGOKLII_PFJALDBHPPL_OFFSET))(this);
		}

		::System::Int32 LKEFCMNJDJI()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_OCPBGGOKLII_LKEFCMNJDJI_OFFSET))(this);
		}

		/*
		::HCNCDEOBPLN_OCPBGGOKLII LDCGNGDPGAM()
		{
			return ((::HCNCDEOBPLN_OCPBGGOKLII(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_OCPBGGOKLII_LDCGNGDPGAM_OFFSET))(this);
		}
		*/

	};
