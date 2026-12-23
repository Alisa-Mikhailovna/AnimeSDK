#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHFDBMHCGFL_State.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/Nullable_1.h"
class BDMGLFNMFBD;
class KPCDEJGJHBK;
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client { class NamedCurve; }
namespace RPG::Client { class UIPrefabLoader; }
namespace RPG::GameCore { class TeamTowersRobotConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define CHFDBMHCGFL_AEOMIBPLMND_OFFSET UNITYSDK_OFFSET(0xE299D90)
#define CHFDBMHCGFL_ALJOPAPDDFB_OFFSET UNITYSDK_OFFSET(0xE29AFC0)
#define CHFDBMHCGFL_BCNPBEMHDPP_OFFSET UNITYSDK_OFFSET(0xE29C480)
#define CHFDBMHCGFL_BOBPMLPAGGG_OFFSET UNITYSDK_OFFSET(0xE299970)
#define CHFDBMHCGFL_BPIBBOPOOFE_OFFSET UNITYSDK_OFFSET(0xE29B0F0)
#define CHFDBMHCGFL_CCTOR_OFFSET UNITYSDK_OFFSET(0xE29C8D0)
#define CHFDBMHCGFL_CTOR_OFFSET UNITYSDK_OFFSET(0xE298AB0)
#define CHFDBMHCGFL_DBFHIJJCEJI_OFFSET UNITYSDK_OFFSET(0xE299CF0)
#define CHFDBMHCGFL_DCOEPGFBLKK_OFFSET UNITYSDK_OFFSET(0xE2998F0)
#define CHFDBMHCGFL_DHKHBGNLFAJ_OFFSET UNITYSDK_OFFSET(0xE29B810)
#define CHFDBMHCGFL_EDCFCLLBHDF_OFFSET UNITYSDK_OFFSET(0xE299480)
#define CHFDBMHCGFL_EEPEIGJBCJH_OFFSET UNITYSDK_OFFSET(0xE29AF30)
#define CHFDBMHCGFL_ENHICMBJAHC_OFFSET UNITYSDK_OFFSET(0xE29B990)
#define CHFDBMHCGFL_FFBOMCDNCIJ_OFFSET UNITYSDK_OFFSET(0xE29A050)
#define CHFDBMHCGFL_FFEEGCKOLFP_OFFSET UNITYSDK_OFFSET(0xE29C3E0)
#define CHFDBMHCGFL_FFPOKBLICIO_OFFSET UNITYSDK_OFFSET(0xE29BC20)
#define CHFDBMHCGFL_FKKKAHKGHPI_OFFSET UNITYSDK_OFFSET(0xE29BB00)
#define CHFDBMHCGFL_FMKFNPEGKBB_OFFSET UNITYSDK_OFFSET(0xE29B930)
#define CHFDBMHCGFL_FPEMHNLKKAH_OFFSET UNITYSDK_OFFSET(0xE29B9F0)
#define CHFDBMHCGFL_FPGCLKLMLNK_OFFSET UNITYSDK_OFFSET(0xE29AE90)
#define CHFDBMHCGFL_GHLNJDHKFBC_OFFSET UNITYSDK_OFFSET(0xE29AC90)
#define CHFDBMHCGFL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xE29B580)
#define CHFDBMHCGFL_HGGLBLFIFGJ_OFFSET UNITYSDK_OFFSET(0xE29C070)
#define CHFDBMHCGFL_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xE298C50)
#define CHFDBMHCGFL_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0xE298E10)
#define CHFDBMHCGFL_IINAJCONGJN_OFFSET UNITYSDK_OFFSET(0xE29B8D0)
#define CHFDBMHCGFL_IKHKFCELFBH_OFFSET UNITYSDK_OFFSET(0xE29BD30)
#define CHFDBMHCGFL_JIDILKKFOOM_OFFSET UNITYSDK_OFFSET(0xE29C220)
#define CHFDBMHCGFL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xE299F50)
#define CHFDBMHCGFL_JLFDLHLNHHB_OFFSET UNITYSDK_OFFSET(0xE29A0D0)
#define CHFDBMHCGFL_JOBDCIFLADE_OFFSET UNITYSDK_OFFSET(0xE299760)
#define CHFDBMHCGFL_KCNAPODOOFC_OFFSET UNITYSDK_OFFSET(0xE29A270)
#define CHFDBMHCGFL_KLEPDPGONBM_OFFSET UNITYSDK_OFFSET(0xE29BFE0)
#define CHFDBMHCGFL_KMLDBAEJCIN_OFFSET UNITYSDK_OFFSET(0xE29C840)
#define CHFDBMHCGFL_KOCKOEAFJCH_OFFSET UNITYSDK_OFFSET(0xE29A6A0)
#define CHFDBMHCGFL_LDCCKDIPICO_OFFSET UNITYSDK_OFFSET(0xE2996E0)
#define CHFDBMHCGFL_LNEJIJCBJIF_OFFSET UNITYSDK_OFFSET(0xE29A7A0)
#define CHFDBMHCGFL_LPKMDKNCHKL_OFFSET UNITYSDK_OFFSET(0xE298A30)
#define CHFDBMHCGFL_MNLFCOJAKLG_OFFSET UNITYSDK_OFFSET(0xE29AA30)
#define CHFDBMHCGFL_NBKOHKKNBEF_OFFSET UNITYSDK_OFFSET(0xE29C530)
#define CHFDBMHCGFL_NEFMELFNOHA_OFFSET UNITYSDK_OFFSET(0xE298D20)
#define CHFDBMHCGFL_NJDMJODMLFF_OFFSET UNITYSDK_OFFSET(0xE298D10)
#define CHFDBMHCGFL_NMCIBMHJPGK_OFFSET UNITYSDK_OFFSET(0xE299870)
#define CHFDBMHCGFL_OCANGABHLCN_OFFSET UNITYSDK_OFFSET(0xE299310)
#define CHFDBMHCGFL_PDJKNFNGICK_OFFSET UNITYSDK_OFFSET(0xE29A500)
#define CHFDBMHCGFL_PGOKKEHBAMK_OFFSET UNITYSDK_OFFSET(0xE29A6F0)

inline static constexpr unsigned int CHFDBMHCGFL_TypeDefinitionIndex = 83793;

	class CHFDBMHCGFL : public ::System::Object
	{
	public:
		::UnityEngine::Transform* KNDPLAOCEKG; // 0x10
		::RPG::Client::NamedCurve* DKBKFGAJDLJ; // 0x18
		::UnityEngine::Transform* OFNKMNBNPFB; // 0x20
		::UnityEngine::GameObject* PFFFHDNFGKB; // 0x28
		::UnityEngine::GameObject* DMJGAFPPJCB; // 0x30
		::UnityEngine::Transform* FONIIPOKFBC; // 0x38
		::System::Action_2<::System::String*, ::UnityEngine::GameObject*>* JEPGOJGADHI; // 0x40
		::UnityEngine::GameObject* PEDCCCBPFOM; // 0x48
		::RPG::Client::NamedCurve* OOFILFNOJPG; // 0x50
		::RPG::Client::UIPrefabLoader* HMELCEOFACP; // 0x58
		::RPG::Client::MonoAnimationTrigger* GOLLNCJAPJC; // 0x60
		::RPG::Client::NamedCurve* IHPJAMCDEFP; // 0x68
		::KPCDEJGJHBK* MPJPDNHHENK; // 0x70
		::UnityEngine::Transform* CEIICMEKDNE; // 0x78
		::UnityEngine::Animator* APPGGMLEPLN; // 0x80
		::System::Single KPIGLDIFOAO; // 0x88
		::System::Single NAGOFNDKGDB; // 0x8C
		::System::Boolean ACICALCCILD; // 0x90
		::System::Boolean AMJCALKDCDH; // 0x91
		::System::Byte _padding0[0x2];
		::System::Single BPHIMOFKKGD; // 0x94
		::System::Single NGDEHDOMDGG; // 0x98
		::UnityEngine::Vector3 IKKNJMJCDOJ; // 0x9C
		::UnityEngine::Vector3 BJNKIKNBFOJ; // 0xA8
		::UnityEngine::Vector3 ENMOJPCNPCO; // 0xB4
		::System::Single HHBAMKJNMDC; // 0xC0
		::System::Single HGAPOBNBKBJ; // 0xC4
		::System::Single KOEMDJNFMKI; // 0xC8
		::System::Single FNDLONENDNP; // 0xCC
		::UnityEngine::Vector3 ADGHBKGNONA; // 0xD0
		::System::Single FNICEFKGJAF; // 0xDC
		::System::Single BMOALGGJNCL; // 0xE0
		::System::Single FJDBLCBNNHF; // 0xE4
		::System::Single EEEOMMJEGCC; // 0xE8
		::UnityEngine::Vector3 MHINNKLHMFJ; // 0xEC
		::UnityEngine::Vector3 KODEKFOLOAC; // 0xF8
		::System::Single LMINLHJNCPH; // 0x104
		::UnityEngine::Vector3 CNFABNFAINN; // 0x108
		::System::Single LMMGCJKEHOF; // 0x114
		::System::Single PELGNOEPMEP; // 0x118
		::System::Single DMBFACIJPKN; // 0x11C
		::System::Single JOPEIKFEFLJ; // 0x120
		::System::Single AADPCFNNGNM; // 0x124
		::System::Single MJFIPPMLHEA; // 0x128
		::System::Single OJPNEIEIHEA; // 0x12C
		::UnityEngine::Vector3 BMMLIDOCCKB; // 0x130
		::CHFDBMHCGFL_State JJBOPOPCOCH; // 0x13C
		static ::System::Int32* StaticGet_DKJPHIKLIKJ()
		{
			return (::System::Int32*)UnitySDK::FromName("", "CHFDBMHCGFL")->GetStaticField(0x163C0);
		}

		static ::System::Int32* StaticGet_AOLONKKFAGP()
		{
			return (::System::Int32*)UnitySDK::FromName("", "CHFDBMHCGFL")->GetStaticField(0x163C4);
		}

		static ::System::Int32* StaticGet_DJJNGGBOPPM()
		{
			return (::System::Int32*)UnitySDK::FromName("", "CHFDBMHCGFL")->GetStaticField(0x163C8);
		}

		static ::System::Int32* StaticGet_IFPLMHIOAPM()
		{
			return (::System::Int32*)UnitySDK::FromName("", "CHFDBMHCGFL")->GetStaticField(0x163CC);
		}

		static ::System::Int32* StaticGet_OFEPLACCJPF()
		{
			return (::System::Int32*)UnitySDK::FromName("", "CHFDBMHCGFL")->GetStaticField(0x163D0);
		}

		// static const ::System::String* CNEFNNNIHDF; // 0x0
		// static const ::System::Object GDPICIAKMLF; // 0x0
		// static const ::System::String* PGOLNMDJIMO; // 0x0
		// static const ::System::String* BAPLKKPKLCB; // 0x0
		// static const ::System::Object HCEPNMIDKKH; // 0x0
		// static const ::System::Object JPNBMNMPFBB; // 0x0
		// static const ::System::String* LHBENJIEIBO; // 0x0
		// static const ::System::String* KBEFDBCMHLN; // 0x0
		// static const ::System::String* OBBBHGDHBLJ; // 0x0
		// static const ::System::String* CACDLKPPNPN; // 0x0
		// static const ::System::Object PNCHJDLKHPJ; // 0x0
		::System::Void _ctor(::System::Boolean a1, ::RPG::GameCore::TeamTowersRobotConfig* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::RPG::GameCore::TeamTowersRobotConfig*))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHFDBMHCGFL_CCTOR_OFFSET))();
		}

		::BDMGLFNMFBD* LPKMDKNCHKL()
		{
			return ((::BDMGLFNMFBD*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_LPKMDKNCHKL_OFFSET))(this);
		}

		::UnityEngine::Vector3 HHMFILFAMNA()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_HHMFILFAMNA_OFFSET))(this);
		}

		::CHFDBMHCGFL_State NJDMJODMLFF()
		{
			return ((::CHFDBMHCGFL_State(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_NJDMJODMLFF_OFFSET))(this);
		}

		::System::Void NEFMELFNOHA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_NEFMELFNOHA_OFFSET))(this, a1);
		}

		::System::Void HKEPJLDBGIG(::System::String* a1, ::UnityEngine::Transform* a2, ::KPCDEJGJHBK* a3, ::System::Action_2<::System::String*, ::UnityEngine::GameObject*>* a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*, ::KPCDEJGJHBK*, ::System::Action_2<::System::String*, ::UnityEngine::GameObject*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_HKEPJLDBGIG_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void KOCKOEAFJCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_KOCKOEAFJCH_OFFSET))(this);
		}

		::System::Void PGOKKEHBAMK(::UnityEngine::Vector3 a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_PGOKKEHBAMK_OFFSET))(this, a1, a2);
		}

		::System::Void MNLFCOJAKLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_MNLFCOJAKLG_OFFSET))(this);
		}

		::System::Void ALJOPAPDDFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_ALJOPAPDDFB_OFFSET))(this);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void DBFHIJJCEJI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_DBFHIJJCEJI_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Vector3> FPEMHNLKKAH()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_FPEMHNLKKAH_OFFSET))(this);
		}

		::System::Void AEOMIBPLMND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_AEOMIBPLMND_OFFSET))(this);
		}

		::System::Void LNEJIJCBJIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_LNEJIJCBJIF_OFFSET))(this);
		}

		::System::Void FFBOMCDNCIJ(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_FFBOMCDNCIJ_OFFSET))(this, a1);
		}

		::System::Void BPIBBOPOOFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_BPIBBOPOOFE_OFFSET))(this);
		}

		::System::Void JLFDLHLNHHB(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_JLFDLHLNHHB_OFFSET))(this, a1);
		}

		::System::Void IKHKFCELFBH(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_IKHKFCELFBH_OFFSET))(this, a1);
		}

		::System::Void HGGLBLFIFGJ(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_HGGLBLFIFGJ_OFFSET))(this, a1);
		}

		::System::Single JIDILKKFOOM()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_JIDILKKFOOM_OFFSET))(this);
		}

		::System::Void FKKKAHKGHPI(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_FKKKAHKGHPI_OFFSET))(this, a1);
		}

		static ::System::Single FFEEGCKOLFP(::System::Single a1)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_FFEEGCKOLFP_OFFSET))(a1);
		}

		::System::Void EDCFCLLBHDF(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_EDCFCLLBHDF_OFFSET))(this, a1);
		}

		::System::Void LDCCKDIPICO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_LDCCKDIPICO_OFFSET))(this);
		}

		::System::Void ENHICMBJAHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_ENHICMBJAHC_OFFSET))(this);
		}

		::System::Void JOBDCIFLADE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_JOBDCIFLADE_OFFSET))(this);
		}

		::System::Void DHKHBGNLFAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_DHKHBGNLFAJ_OFFSET))(this);
		}

		::System::Void BCNPBEMHDPP(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_BCNPBEMHDPP_OFFSET))(this, a1);
		}

		::System::Void NBKOHKKNBEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_NBKOHKKNBEF_OFFSET))(this);
		}

		::System::Void KCNAPODOOFC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_KCNAPODOOFC_OFFSET))(this, a1);
		}

		::System::Single KMLDBAEJCIN(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_KMLDBAEJCIN_OFFSET))(this, a1);
		}

		::System::Void GHLNJDHKFBC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_GHLNJDHKFBC_OFFSET))(this);
		}

		::System::Void OCANGABHLCN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_OCANGABHLCN_OFFSET))(this);
		}

		::System::Void EEPEIGJBCJH(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_EEPEIGJBCJH_OFFSET))(this, a1);
		}

		::System::Void FPGCLKLMLNK(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_FPGCLKLMLNK_OFFSET))(this, a1, a2);
		}

		::System::Void NMCIBMHJPGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_NMCIBMHJPGK_OFFSET))(this);
		}

		::System::Void IINAJCONGJN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_IINAJCONGJN_OFFSET))(this);
		}

		::System::Single FFPOKBLICIO(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_FFPOKBLICIO_OFFSET))(this, a1, a2);
		}

		::System::Single KLEPDPGONBM(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_KLEPDPGONBM_OFFSET))(this, a1);
		}

		::System::Void BOBPMLPAGGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_BOBPMLPAGGG_OFFSET))(this);
		}

		::System::Void DCOEPGFBLKK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_DCOEPGFBLKK_OFFSET))(this);
		}

		::System::Void FMKFNPEGKBB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_FMKFNPEGKBB_OFFSET))(this);
		}

		::System::Void PDJKNFNGICK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHFDBMHCGFL_PDJKNFNGICK_OFFSET))(this, a1);
		}

	};
