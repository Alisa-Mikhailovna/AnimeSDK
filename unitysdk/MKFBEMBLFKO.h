#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/BpChangeReason.h"
#include "unitysdk/INKMMBKPNMJ.h"
class BOJCFOEHDFG;
class CPCNMGICHEB;
class LFGNEHOMBLJ;
class LJABAMCMDLI;
class LMHPLJCPFPP;
namespace RPG::GameCore { class BattleInstance; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define MKFBEMBLFKO_ACAOANMOOJI_OFFSET UNITYSDK_OFFSET(0xC9E01D0)
#define MKFBEMBLFKO_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC9E1260)
#define MKFBEMBLFKO_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC9E1400)
#define MKFBEMBLFKO_BINFJGOEJLO_OFFSET UNITYSDK_OFFSET(0xC9DFC90)
#define MKFBEMBLFKO_CCKJECDPAFF_OFFSET UNITYSDK_OFFSET(0xC9E00F0)
#define MKFBEMBLFKO_CEOGEBFGHEL_OFFSET UNITYSDK_OFFSET(0xC9DF990)
#define MKFBEMBLFKO_CGBBNGAICDM_OFFSET UNITYSDK_OFFSET(0xC9E0FA0)
#define MKFBEMBLFKO_CHCKJCMFPEO_OFFSET UNITYSDK_OFFSET(0xC9E0340)
#define MKFBEMBLFKO_CLEPPIEBINK_OFFSET UNITYSDK_OFFSET(0xC9E04F0)
#define MKFBEMBLFKO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E1570)
#define MKFBEMBLFKO_DDCDDLKFKNI_OFFSET UNITYSDK_OFFSET(0xC9E0F10)
#define MKFBEMBLFKO_DJBCOFOFFIG_OFFSET UNITYSDK_OFFSET(0xC9E0DC0)
#define MKFBEMBLFKO_EBGNIAMEOFK_OFFSET UNITYSDK_OFFSET(0xC9DEAF0)
#define MKFBEMBLFKO_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xC9DE670)
#define MKFBEMBLFKO_EEBEJCNHHOB_OFFSET UNITYSDK_OFFSET(0xC9E03A0)
#define MKFBEMBLFKO_EKLBJFJJHMD_OFFSET UNITYSDK_OFFSET(0xC9E0560)
#define MKFBEMBLFKO_FEJFBBLLAGH_OFFSET UNITYSDK_OFFSET(0xC9E0810)
#define MKFBEMBLFKO_GAKKFPALHOG_OFFSET UNITYSDK_OFFSET(0xC9DFDC0)
#define MKFBEMBLFKO_GDPOPNCPNOA_OFFSET UNITYSDK_OFFSET(0xC9DEF50)
#define MKFBEMBLFKO_GICILAMDOJB_OFFSET UNITYSDK_OFFSET(0xC9DE930)
#define MKFBEMBLFKO_GNHPNNEBHBA_OFFSET UNITYSDK_OFFSET(0xC9DF290)
#define MKFBEMBLFKO_GOFOGLDAJBE_OFFSET UNITYSDK_OFFSET(0xC9E0660)
#define MKFBEMBLFKO_HAJJBHNPKBI_OFFSET UNITYSDK_OFFSET(0xC9E0860)
#define MKFBEMBLFKO_HDMGBNODBCB_OFFSET UNITYSDK_OFFSET(0xC9DF710)
#define MKFBEMBLFKO_IEAMEPJBEFI_OFFSET UNITYSDK_OFFSET(0xC9DEB90)
#define MKFBEMBLFKO_IILIABMPCNB_OFFSET UNITYSDK_OFFSET(0xC9DE8A0)
#define MKFBEMBLFKO_JHFHFHAIKLB_OFFSET UNITYSDK_OFFSET(0xC9DF0F0)
#define MKFBEMBLFKO_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xC9DE850)
#define MKFBEMBLFKO_JJODOLFEBCK_OFFSET UNITYSDK_OFFSET(0xC9E0B60)
#define MKFBEMBLFKO_KFDFPACLNBF_OFFSET UNITYSDK_OFFSET(0xC9DFD70)
#define MKFBEMBLFKO_LBPHINKONCH_OFFSET UNITYSDK_OFFSET(0xC9E0BF0)
#define MKFBEMBLFKO_LCCMKFOOJOK_OFFSET UNITYSDK_OFFSET(0xC9DEEB0)
#define MKFBEMBLFKO_LFLDCMNFBJE_OFFSET UNITYSDK_OFFSET(0xC9DF360)
#define MKFBEMBLFKO_LJNNJOLDCBM_OFFSET UNITYSDK_OFFSET(0xC9E0D00)
#define MKFBEMBLFKO_LPAJELKMPEI_OFFSET UNITYSDK_OFFSET(0xC9DFFF0)
#define MKFBEMBLFKO_MAADHCNDNKD_OFFSET UNITYSDK_OFFSET(0xC9E0440)
#define MKFBEMBLFKO_MDHBCILNHKP_OFFSET UNITYSDK_OFFSET(0xC9DEF00)
#define MKFBEMBLFKO_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xC9DEA20)
#define MKFBEMBLFKO_OIEIPEAJOOA_OFFSET UNITYSDK_OFFSET(0xC9E0C70)
#define MKFBEMBLFKO_PDHLHFCGBEH_OFFSET UNITYSDK_OFFSET(0xC9E0E10)
#define MKFBEMBLFKO_PDPHCOHOPIF_OFFSET UNITYSDK_OFFSET(0xC9DF2E0)
#define MKFBEMBLFKO_PEJBDKOLMMF_OFFSET UNITYSDK_OFFSET(0xC9E10A0)
#define MKFBEMBLFKO__ONBIND_OFFSET UNITYSDK_OFFSET(0xC9DE340)
#define MKFBEMBLFKO__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC9DE980)

inline static constexpr unsigned int MKFBEMBLFKO_TypeDefinitionIndex = 74603;

	class MKFBEMBLFKO : public ::FMPCODLIOLG
	{
	public:
		::CPCNMGICHEB* ANECHDOIBCO; // 0x68
		::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x70
		::BOJCFOEHDFG* BMJCHMIGGKI; // 0x78
		::UnityEngine::UI::Text* MEBFIICOGNO; // 0x80
		::LFGNEHOMBLJ* JOFLPHMADGI; // 0x88
		::LMHPLJCPFPP* FBHDAOHFDDK; // 0x90
		::UnityEngine::Animation* BAFAAEFEBPJ; // 0x98
		::UnityEngine::Transform* FJBLPOKAMMC; // 0xA0
		::UnityEngine::Animation* JPHOOFFIAAH; // 0xA8
		::UnityEngine::Transform* JHOHBKDNBAK; // 0xB0
		::UnityEngine::Transform* PCCDPGJCHGP; // 0xB8
		::UnityEngine::UI::Text* IKKNNGIMIPF; // 0xC0
		::System::Int32 IHOGCELMMCI; // 0xC8
		::System::Boolean FMNEEONAMNO; // 0xCC
		::System::Boolean AJEKBNMBLHH; // 0xCD
		// static const ::System::String* KDODNCFEJFD; // 0x0
		// static const ::System::String* NMHICHPNEHN; // 0x0
		// static const ::System::String* IKLONILGFAN; // 0x0
		// static const ::System::String* OPDDNDANFHA; // 0x0
		// static const ::System::String* AEGHFMAMCEP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO__ONBIND_OFFSET))(this);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void GICILAMDOJB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_GICILAMDOJB_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO__SETUPVIEW_OFFSET))(this);
		}

		::System::Void NJBDJBHEBAN(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_NJBDJBHEBAN_OFFSET))(this, a1, a2);
		}

		::System::Void EBGNIAMEOFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_EBGNIAMEOFK_OFFSET))(this);
		}

		::System::Void IEAMEPJBEFI(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_IEAMEPJBEFI_OFFSET))(this, a1);
		}

		::System::Void PDPHCOHOPIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_PDPHCOHOPIF_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::LJABAMCMDLI*>* GDPOPNCPNOA()
		{
			return ((::System::Collections::Generic::List_1<::LJABAMCMDLI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_GDPOPNCPNOA_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::LJABAMCMDLI*>* JHFHFHAIKLB()
		{
			return ((::System::Collections::Generic::List_1<::LJABAMCMDLI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_JHFHFHAIKLB_OFFSET))(this);
		}

		::LJABAMCMDLI* LFLDCMNFBJE(::System::Int32 a1)
		{
			return ((::LJABAMCMDLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_LFLDCMNFBJE_OFFSET))(this, a1);
		}

		::INKMMBKPNMJ GAKKFPALHOG(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::INKMMBKPNMJ(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_GAKKFPALHOG_OFFSET))(this, a1, a2);
		}

		::System::Boolean BINFJGOEJLO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_BINFJGOEJLO_OFFSET))(this);
		}

		::System::Int32 HDMGBNODBCB(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_HDMGBNODBCB_OFFSET))(this, a1);
		}

		::System::Int32 LPAJELKMPEI(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_LPAJELKMPEI_OFFSET))(this, a1, a2);
		}

		::System::Boolean CCKJECDPAFF(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_CCKJECDPAFF_OFFSET))(this, a1, a2);
		}

		::System::Void ACAOANMOOJI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_ACAOANMOOJI_OFFSET))(this, a1);
		}

		::System::Void EEBEJCNHHOB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_EEBEJCNHHOB_OFFSET))(this, a1);
		}

		::System::Void MAADHCNDNKD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_MAADHCNDNKD_OFFSET))(this, a1);
		}

		::System::Void CLEPPIEBINK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_CLEPPIEBINK_OFFSET))(this, a1);
		}

		::System::Void EKLBJFJJHMD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_EKLBJFJJHMD_OFFSET))(this, a1);
		}

		::System::Void GOFOGLDAJBE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_GOFOGLDAJBE_OFFSET))(this, a1);
		}

		::System::Void JJODOLFEBCK(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_JJODOLFEBCK_OFFSET))(this, a1);
		}

		::System::Void LBPHINKONCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_LBPHINKONCH_OFFSET))(this);
		}

		::System::Void OIEIPEAJOOA(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_OIEIPEAJOOA_OFFSET))(this, a1);
		}

		::System::Void LJNNJOLDCBM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_LJNNJOLDCBM_OFFSET))(this, a1);
		}

		::System::Boolean FEJFBBLLAGH(::RPG::GameCore::BpChangeReason a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BpChangeReason))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_FEJFBBLLAGH_OFFSET))(this, a1);
		}

		::System::Void HAJJBHNPKBI(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_HAJJBHNPKBI_OFFSET))(this, a1, a2);
		}

		::System::Void CHCKJCMFPEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_CHCKJCMFPEO_OFFSET))(this);
		}

		::System::Boolean CEOGEBFGHEL(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_CEOGEBFGHEL_OFFSET))(this, a1);
		}

		::System::Void IILIABMPCNB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_IILIABMPCNB_OFFSET))(this);
		}

		::System::Int32 GNHPNNEBHBA()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_GNHPNNEBHBA_OFFSET))(this);
		}

		::System::Int32 LCCMKFOOJOK()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_LCCMKFOOJOK_OFFSET))(this);
		}

		::System::Int32 KFDFPACLNBF()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_KFDFPACLNBF_OFFSET))(this);
		}

		::System::Int32 DJBCOFOFFIG()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_DJBCOFOFFIG_OFFSET))(this);
		}

		::System::Int32 MDHBCILNHKP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_MDHBCILNHKP_OFFSET))(this);
		}

		::System::Void PDHLHFCGBEH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_PDHLHFCGBEH_OFFSET))(this, a1);
		}

		::System::Void DDCDDLKFKNI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_DDCDDLKFKNI_OFFSET))(this, a1);
		}

		::System::Void CGBBNGAICDM(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_CGBBNGAICDM_OFFSET))(this, a1);
		}

		::System::Void PEJBDKOLMMF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_PEJBDKOLMMF_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFBEMBLFKO_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
