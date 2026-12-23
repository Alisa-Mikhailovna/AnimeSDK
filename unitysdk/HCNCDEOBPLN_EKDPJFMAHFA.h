#pragma once
#include "unitysdk/unitysdk.h"

#define HCNCDEOBPLN_EKDPJFMAHFA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC9BA60)
#define HCNCDEOBPLN_EKDPJFMAHFA_CTOR_1_OFFSET UNITYSDK_OFFSET(0x3ED2DB0)
#define HCNCDEOBPLN_EKDPJFMAHFA_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED2D50)
#define HCNCDEOBPLN_EKDPJFMAHFA_EPGHHDPDFFE_OFFSET UNITYSDK_OFFSET(0x2A380)
#define HCNCDEOBPLN_EKDPJFMAHFA_HNNHNHLPPPG_OFFSET UNITYSDK_OFFSET(0x3260)
#define HCNCDEOBPLN_EKDPJFMAHFA_IKMNDCPAMCH_OFFSET UNITYSDK_OFFSET(0xEE60)
#define HCNCDEOBPLN_EKDPJFMAHFA_JNPFADDONIH_OFFSET UNITYSDK_OFFSET(0x15E20)
#define HCNCDEOBPLN_EKDPJFMAHFA_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x3ED2E10)
#define HCNCDEOBPLN_EKDPJFMAHFA_OMAOOBPMDFM_OFFSET UNITYSDK_OFFSET(0x3ED2E20)

inline static constexpr unsigned int HCNCDEOBPLN_EKDPJFMAHFA_TypeDefinitionIndex = 45656;

	struct alignas(8) HCNCDEOBPLN_EKDPJFMAHFA
	{
		::Il2CppArray<::System::Byte>* BIBDHBLPDFH; // 0x10
		::System::Byte NKFFAAMGIPI; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 KOPPBHKKFMM; // 0x1C
		::System::Int32 ADIAAJELNON; // 0x20
		::System::Int32 PEGEINGNLEO; // 0x24
		static ::Il2CppArray<::System::Byte>** StaticGet_DFNBPMDNOKF()
		{
			return (::Il2CppArray<::System::Byte>**)UnitySDK::FromName("", "EKDPJFMAHFA")->GetStaticField(0x1070);
		}

		// static const ::System::Object IOEMCFBOGEB; // 0x0
		// static const ::System::Object MDNEBIJHHAO; // 0x0
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_EKDPJFMAHFA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void _ctor_1(::System::Byte a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_EKDPJFMAHFA_CTOR_1_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCNCDEOBPLN_EKDPJFMAHFA_CCTOR_OFFSET))();
		}

		::System::Boolean LDAMHBBILAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_EKDPJFMAHFA_LDAMHBBILAD_OFFSET))(this);
		}

		::System::Byte EPGHHDPDFFE()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_EKDPJFMAHFA_EPGHHDPDFFE_OFFSET))(this);
		}

		::System::Int32 IKMNDCPAMCH()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_EKDPJFMAHFA_IKMNDCPAMCH_OFFSET))(this);
		}

		::System::Int32 HNNHNHLPPPG()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_EKDPJFMAHFA_HNNHNHLPPPG_OFFSET))(this);
		}

		::System::Int32 JNPFADDONIH()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_EKDPJFMAHFA_JNPFADDONIH_OFFSET))(this);
		}

		/*
		::HCNCDEOBPLN_EKDPJFMAHFA OMAOOBPMDFM(::System::Int32 a1)
		{
			return ((::HCNCDEOBPLN_EKDPJFMAHFA(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCNCDEOBPLN_EKDPJFMAHFA_OMAOOBPMDFM_OFFSET))(this, a1);
		}
		*/

	};
