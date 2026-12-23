#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TABehaviorBase.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class BillboardController; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define JDLGAODEILH_BPIIOOFIDJC_OFFSET UNITYSDK_OFFSET(0xBFFDE40)
#define JDLGAODEILH_CCTOR_OFFSET UNITYSDK_OFFSET(0xBFFD6C0)
#define JDLGAODEILH_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xBFFE380)
#define JDLGAODEILH_CLHDLMHCIGF_OFFSET UNITYSDK_OFFSET(0xBFFE4A0)
#define JDLGAODEILH_CTOR_OFFSET UNITYSDK_OFFSET(0xBFFF860)
#define JDLGAODEILH_EJDFCNLIAJC_OFFSET UNITYSDK_OFFSET(0xBFFD840)
#define JDLGAODEILH_ELKMGLNHEJF_OFFSET UNITYSDK_OFFSET(0xBFFDF10)
#define JDLGAODEILH_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xBFFE080)
#define JDLGAODEILH_HKLFPDJACPF_OFFSET UNITYSDK_OFFSET(0xBFFE400)
#define JDLGAODEILH_HPJPMHKDIJF_OFFSET UNITYSDK_OFFSET(0xBFFEAB0)
#define JDLGAODEILH_JJINILFDJOF_OFFSET UNITYSDK_OFFSET(0xBFFE460)
#define JDLGAODEILH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBFFDE80)
#define JDLGAODEILH_LAPPMCNADCD_OFFSET UNITYSDK_OFFSET(0xBFFF1B0)
#define JDLGAODEILH_LLKIJKEANDP_OFFSET UNITYSDK_OFFSET(0xBFFD890)
#define JDLGAODEILH_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xBFFE2F0)
#define JDLGAODEILH_NEDELEMLCBG_OFFSET UNITYSDK_OFFSET(0xBFFDD20)
#define JDLGAODEILH_OCFJELBEKEK_OFFSET UNITYSDK_OFFSET(0xBFFE540)
#define JDLGAODEILH_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xBFFDF80)
#define JDLGAODEILH_PONNLAGFLIP_OFFSET UNITYSDK_OFFSET(0xBFFDD60)
#define JDLGAODEILH_TICK_OFFSET UNITYSDK_OFFSET(0xBFFE020)

inline static constexpr unsigned int JDLGAODEILH_TypeDefinitionIndex = 73976;

	class JDLGAODEILH : public ::RPG::Client::TABehaviorBase
	{
	public:
		::UnityEngine::Transform* FINIFMOAEMK; // 0x38
		::UnityEngine::Transform* BFJOMBDJAGH; // 0x40
		::UnityEngine::Material* ILKIEOPBAGE; // 0x48
		::Il2CppArray<::UnityEngine::Renderer*>* MOECGMPCECP; // 0x50
		::UnityEngine::MaterialPropertyBlock* IDGFNFGGDOL; // 0x58
		::System::Single MALJJHBHMHG; // 0x60
		::System::Single FHPCBOEPEKP; // 0x64
		::System::Boolean HEBPLACLNGC; // 0x68
		::System::Boolean ACAPCHBDIBF; // 0x69
		::System::Byte _padding0[0x2];
		::System::Single JKCALEMLIEE; // 0x6C
		::System::Single CJCINIAFACG; // 0x70
		::UnityEngine::Vector3 JIKBAIHEDIK; // 0x74
		static ::UnityEngine::Material** StaticGet_ANCBLNADNKF()
		{
			return (::UnityEngine::Material**)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x78920);
		}

		static ::System::Int32* StaticGet_LGKPCJBHFMB()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16730);
		}

		static ::System::Int32* StaticGet_GIHHBHAJPGG()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16734);
		}

		static ::System::Int32* StaticGet_IKEBJGBKEFJ()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16738);
		}

		static ::System::Int32* StaticGet_GFFMELBCGJL()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x1673C);
		}

		static ::System::Int32* StaticGet_IOIIJGDFLIF()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16740);
		}

		static ::System::Int32* StaticGet_EEJDJNCLILA()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16744);
		}

		static ::System::Int32* StaticGet_MCPHJDHDMLE()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16748);
		}

		static ::System::Int32* StaticGet_ICLIACKBCGK()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x1674C);
		}

		static ::System::Int32* StaticGet_OANIFFAPPED()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16750);
		}

		static ::System::Int32* StaticGet_HKMIOIEJKJD()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16754);
		}

		static ::System::Int32* StaticGet_GHGIJLMGPHE()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16758);
		}

		static ::System::Int32* StaticGet_LFGDDPEIELP()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x1675C);
		}

		static ::System::Int32* StaticGet_EMAICDBDNNB()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16760);
		}

		static ::System::Int32* StaticGet_OAMALOGFAAH()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16764);
		}

		static ::System::Int32* StaticGet_GAPPGFFPNAG()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16768);
		}

		static ::System::Int32* StaticGet_OOEPKNMIEPM()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x1676C);
		}

		static ::System::Int32* StaticGet_FAIDGANDEJF()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16770);
		}

		static ::System::Int32* StaticGet_EHBPJJNEKFF()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16774);
		}

		static ::System::Int32* StaticGet_ALPDOFBNEON()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JDLGAODEILH")->GetStaticField(0x16778);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDLGAODEILH_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_CTOR_OFFSET))(this);
		}

		::System::Void EJDFCNLIAJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_EJDFCNLIAJC_OFFSET))(this);
		}

		::System::Void NEDELEMLCBG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_NEDELEMLCBG_OFFSET))(this);
		}

		::System::Void PONNLAGFLIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_PONNLAGFLIP_OFFSET))(this);
		}

		::System::Void BPIIOOFIDJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_BPIIOOFIDJC_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JDLGAODEILH_TICK_OFFSET))(this, a1);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void CGEJMGFOLMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_CGEJMGFOLMP_OFFSET))(this);
		}

		::System::Void ELKMGLNHEJF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_ELKMGLNHEJF_OFFSET))(this);
		}

		::System::Void HKLFPDJACPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_HKLFPDJACPF_OFFSET))(this);
		}

		::System::Void LLKIJKEANDP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_LLKIJKEANDP_OFFSET))(this);
		}

		::UnityEngine::Material* CLHDLMHCIGF(::UnityEngine::Renderer* a1)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + JDLGAODEILH_CLHDLMHCIGF_OFFSET))(this, a1);
		}

		::System::Void HBOHKIPCHHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_HBOHKIPCHHE_OFFSET))(this);
		}

		::System::Void OCFJELBEKEK(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDLGAODEILH_OCFJELBEKEK_OFFSET))(this, a1);
		}

		::System::Void HPJPMHKDIJF(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDLGAODEILH_HPJPMHKDIJF_OFFSET))(this, a1);
		}

		::System::Void LAPPMCNADCD(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDLGAODEILH_LAPPMCNADCD_OFFSET))(this, a1);
		}

		::RPG::Client::BillboardController* JJINILFDJOF()
		{
			return ((::RPG::Client::BillboardController*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLGAODEILH_JJINILFDJOF_OFFSET))(this);
		}

	};
