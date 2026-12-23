#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TransitionMode.h"
#include "unitysdk/RPG/GameCore/TransitionLoadingType.h"
#include "unitysdk/System/Object.h"
class KFELGAIGHAP;
namespace RPG::Client { class RPGProfilerMarker; }
namespace RPG::GameCore { class CustomMazeBattleTransitionConfig; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class MazeBattleTransitionConfig; }
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class TransitionPerformConfig; }
namespace System { class Action; }
namespace System { class Object; }

#define IILBDKLEPMM_AACEAMPHLFF_OFFSET UNITYSDK_OFFSET(0xBDC9360)
#define IILBDKLEPMM_AGMPLGKHIFG_OFFSET UNITYSDK_OFFSET(0xBDCA8E0)
#define IILBDKLEPMM_ANOHODCAOJE_OFFSET UNITYSDK_OFFSET(0xBDC8930)
#define IILBDKLEPMM_BHEIANKOOPN_OFFSET UNITYSDK_OFFSET(0xBDC6770)
#define IILBDKLEPMM_BKEIKNAJNKA_OFFSET UNITYSDK_OFFSET(0xBDC8090)
#define IILBDKLEPMM_BPJCPGABDBN_OFFSET UNITYSDK_OFFSET(0xBDC9060)
#define IILBDKLEPMM_CCTOR_OFFSET UNITYSDK_OFFSET(0xBDCADE0)
#define IILBDKLEPMM_CKKCEIDOKJK_OFFSET UNITYSDK_OFFSET(0xBDCA040)
#define IILBDKLEPMM_CKPLFODNPCE_OFFSET UNITYSDK_OFFSET(0xBDC85E0)
#define IILBDKLEPMM_CNADBDCOIBB_OFFSET UNITYSDK_OFFSET(0xBDCADC0)
#define IILBDKLEPMM_CTOR_OFFSET UNITYSDK_OFFSET(0xBDC66D0)
#define IILBDKLEPMM_DGODOKNHFNK_OFFSET UNITYSDK_OFFSET(0xBDCAB30)
#define IILBDKLEPMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDC6FE0)
#define IILBDKLEPMM_DNJLGLOCCPF_OFFSET UNITYSDK_OFFSET(0xBDC8B70)
#define IILBDKLEPMM_EBFPJKBAFJM_OFFSET UNITYSDK_OFFSET(0xBDC7090)
#define IILBDKLEPMM_ECPDMJMMBPK_OFFSET UNITYSDK_OFFSET(0xBDC9410)
#define IILBDKLEPMM_EEIOIGOGCJG_OFFSET UNITYSDK_OFFSET(0xBDC8860)
#define IILBDKLEPMM_EFANADMIDBM_OFFSET UNITYSDK_OFFSET(0xBDC8E00)
#define IILBDKLEPMM_EFFEPBAIHMN_OFFSET UNITYSDK_OFFSET(0xBDC93B0)
#define IILBDKLEPMM_FEJCLAAIODB_OFFSET UNITYSDK_OFFSET(0xBDC91B0)
#define IILBDKLEPMM_FFMJBPDCACD_OFFSET UNITYSDK_OFFSET(0xBDC88C0)
#define IILBDKLEPMM_FPMNNGCHPOO_OFFSET UNITYSDK_OFFSET(0xBDCAD30)
#define IILBDKLEPMM_GBFAJLDBEAO_OFFSET UNITYSDK_OFFSET(0xBDCAAE0)
#define IILBDKLEPMM_GET_CURRENTATTACKER_OFFSET UNITYSDK_OFFSET(0xBDCAD80)
#define IILBDKLEPMM_GET_CURRENTDEFENDER_OFFSET UNITYSDK_OFFSET(0xBDCADA0)
#define IILBDKLEPMM_GET_ISMAZETOBATTLETRANSITIONSHOWSTARTED_OFFSET UNITYSDK_OFFSET(0xBDCAD60)
#define IILBDKLEPMM_GFPALCDENJK_OFFSET UNITYSDK_OFFSET(0xBDCA370)
#define IILBDKLEPMM_GLEPIBPKBCA_OFFSET UNITYSDK_OFFSET(0xBDC7360)
#define IILBDKLEPMM_GNKBACDNLLL_OFFSET UNITYSDK_OFFSET(0xBDCAA80)
#define IILBDKLEPMM_GPCCAAAHACH_OFFSET UNITYSDK_OFFSET(0xBDC8590)
#define IILBDKLEPMM_HHHAEDFIFJN_OFFSET UNITYSDK_OFFSET(0xBDCA6A0)
#define IILBDKLEPMM_HNOBBKNPIIK_OFFSET UNITYSDK_OFFSET(0xBDC77B0)
#define IILBDKLEPMM_JHFMPLBJBMH_OFFSET UNITYSDK_OFFSET(0xBDC7580)
#define IILBDKLEPMM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBDC6850)
#define IILBDKLEPMM_LIMKLIIEENE_OFFSET UNITYSDK_OFFSET(0xBDC9580)
#define IILBDKLEPMM_LKLBIBAMIPC_OFFSET UNITYSDK_OFFSET(0xBDC9C70)
#define IILBDKLEPMM_LNONBNCBDOB_OFFSET UNITYSDK_OFFSET(0xBDCA700)
#define IILBDKLEPMM_MFDIMFNLDOL_OFFSET UNITYSDK_OFFSET(0xBDCADD0)
#define IILBDKLEPMM_MFFGIAPHGOC_OFFSET UNITYSDK_OFFSET(0xBDC9210)
#define IILBDKLEPMM_NBCDFGJDDDF_OFFSET UNITYSDK_OFFSET(0xBDC8340)
#define IILBDKLEPMM_NBEJGFBJILP_OFFSET UNITYSDK_OFFSET(0xBDCAB80)
#define IILBDKLEPMM_NHCPNDGAGKK_OFFSET UNITYSDK_OFFSET(0xBDC9A10)
#define IILBDKLEPMM_OKONFDLDGPB_OFFSET UNITYSDK_OFFSET(0xBDC9980)
#define IILBDKLEPMM_PDADKILDHFM_OFFSET UNITYSDK_OFFSET(0xBDC8810)
#define IILBDKLEPMM_PGCBCKNNCGH_OFFSET UNITYSDK_OFFSET(0xBDC7280)
#define IILBDKLEPMM_PNKJBLDJKBF_OFFSET UNITYSDK_OFFSET(0xBDC82F0)
#define IILBDKLEPMM_POLKKBNHFFH_OFFSET UNITYSDK_OFFSET(0xBDC7AA0)
#define IILBDKLEPMM_PPNGAECHIAE_OFFSET UNITYSDK_OFFSET(0xBDC7D80)
#define IILBDKLEPMM_SET_CURRENTATTACKER_OFFSET UNITYSDK_OFFSET(0xBDCAD90)
#define IILBDKLEPMM_SET_CURRENTDEFENDER_OFFSET UNITYSDK_OFFSET(0xBDCADB0)
#define IILBDKLEPMM_SET_ISMAZETOBATTLETRANSITIONSHOWSTARTED_OFFSET UNITYSDK_OFFSET(0xBDCAD70)

inline static constexpr unsigned int IILBDKLEPMM_TypeDefinitionIndex = 63397;

	class IILBDKLEPMM : public ::System::Object
	{
	public:
		::System::Action* AAEAOOJPEDH; // 0x10
		::KFELGAIGHAP* ENLHHHHLDDM; // 0x18
		::System::Action* BCFPKMGLLLA; // 0x20
		::RPG::GameCore::GameEntity* _CurrentDefender_k__BackingField; // 0x28
		::KFELGAIGHAP* JJMDDMPHMMM; // 0x30
		::System::Action* MKCOENMILLE; // 0x38
		::KFELGAIGHAP* AIOOHHBNFLK; // 0x40
		::KFELGAIGHAP* BJGABKCJAOE; // 0x48
		::KFELGAIGHAP* JDDLNENDKIC; // 0x50
		::KFELGAIGHAP* KPFPLNAGJBE; // 0x58
		::KFELGAIGHAP* MEJPPBPJHAM; // 0x60
		::RPG::GameCore::CustomMazeBattleTransitionConfig* KFCAGIFCAGN; // 0x68
		::RPG::GameCore::GameEntity* _CurrentAttacker_k__BackingField; // 0x70
		::RPG::GameCore::TransitionPerformConfig* BELOGLIJJOM; // 0x78
		::KFELGAIGHAP* ECAHDDPJIAE; // 0x80
		::KFELGAIGHAP* HKMCLGPNHCH; // 0x88
		::KFELGAIGHAP* PMEPGPKHNLE; // 0x90
		::System::Action* IGIBHLAJFPK; // 0x98
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0xA0
		::RPG::GameCore::GameEntity* PPLPMFMJNCI; // 0xA8
		::KFELGAIGHAP* DIFGAPACOBF; // 0xB0
		::KFELGAIGHAP* BMODALJIEFF; // 0xB8
		::KFELGAIGHAP* FPAFGKJELKK; // 0xC0
		::System::UInt32 DHBCHLIOOKO; // 0xC8
		::System::Single PBPBGJCGHND; // 0xCC
		::System::Single AOFLNHMMAIC; // 0xD0
		::System::Boolean JKHLCLEDDDB; // 0xD4
		::System::Boolean MDCPEKPIFEH; // 0xD5
		::System::Boolean PBNNFAIFELK; // 0xD6
		::System::Boolean _IsMazeToBattleTransitionShowStarted_k__BackingField; // 0xD7
		::RPG::Client::TransitionMode BJDEPLPPMGL; // 0xD8
		::System::UInt32 FPFEBOAOGBN; // 0xDC
		static ::RPG::Client::RPGProfilerMarker** StaticGet_ECPOIFJJMAE()
		{
			return (::RPG::Client::RPGProfilerMarker**)UnitySDK::FromName("", "IILBDKLEPMM")->GetStaticField(0x6E690);
		}

		static ::RPG::Client::RPGProfilerMarker** StaticGet_OMIPBJBBHPC()
		{
			return (::RPG::Client::RPGProfilerMarker**)UnitySDK::FromName("", "IILBDKLEPMM")->GetStaticField(0x6E698);
		}

		static ::RPG::Client::RPGProfilerMarker** StaticGet_INDOPNJHICP()
		{
			return (::RPG::Client::RPGProfilerMarker**)UnitySDK::FromName("", "IILBDKLEPMM")->GetStaticField(0x6E6A0);
		}

		static ::RPG::Client::RPGProfilerMarker** StaticGet_KJOGJIMKFAC()
		{
			return (::RPG::Client::RPGProfilerMarker**)UnitySDK::FromName("", "IILBDKLEPMM")->GetStaticField(0x6E6A8);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IILBDKLEPMM_CCTOR_OFFSET))();
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IILBDKLEPMM_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_DISPOSE_OFFSET))(this);
		}

		::System::Void GLEPIBPKBCA(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single))((::PBYTE)hIl2Cpp + IILBDKLEPMM_GLEPIBPKBCA_OFFSET))(this, a1, a2, a3);
		}

		::System::Void POLKKBNHFFH(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_POLKKBNHFFH_OFFSET))(this, a1);
		}

		::System::Void PPNGAECHIAE(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single))((::PBYTE)hIl2Cpp + IILBDKLEPMM_PPNGAECHIAE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PNKJBLDJKBF(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_PNKJBLDJKBF_OFFSET))(this, a1);
		}

		::System::Void GPCCAAAHACH(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_GPCCAAAHACH_OFFSET))(this, a1);
		}

		::System::Void PDADKILDHFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_PDADKILDHFM_OFFSET))(this);
		}

		::System::Boolean EEIOIGOGCJG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_EEIOIGOGCJG_OFFSET))(this);
		}

		::System::Void FFMJBPDCACD(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_FFMJBPDCACD_OFFSET))(this, a1);
		}

		::System::Void DNJLGLOCCPF(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_DNJLGLOCCPF_OFFSET))(this, a1);
		}

		::System::Void EFANADMIDBM(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_EFANADMIDBM_OFFSET))(this, a1);
		}

		::System::Boolean BPJCPGABDBN(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IILBDKLEPMM_BPJCPGABDBN_OFFSET))(this, a1);
		}

		::System::Boolean FEJCLAAIODB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_FEJCLAAIODB_OFFSET))(this);
		}

		::System::Void MFFGIAPHGOC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IILBDKLEPMM_MFFGIAPHGOC_OFFSET))(this, a1);
		}

		::System::Boolean AACEAMPHLFF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_AACEAMPHLFF_OFFSET))(this);
		}

		::System::Boolean EFFEPBAIHMN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_EFFEPBAIHMN_OFFSET))(this);
		}

		::System::Void ECPDMJMMBPK(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_ECPDMJMMBPK_OFFSET))(this, a1);
		}

		::System::Void LIMKLIIEENE(::RPG::GameCore::TransitionLoadingType a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TransitionLoadingType, ::System::Action*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_LIMKLIIEENE_OFFSET))(this, a1, a2);
		}

		::System::Void LKLBIBAMIPC(::RPG::GameCore::TransitionLoadingType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TransitionLoadingType))((::PBYTE)hIl2Cpp + IILBDKLEPMM_LKLBIBAMIPC_OFFSET))(this, a1);
		}

		::System::Void CKKCEIDOKJK(::RPG::GameCore::TransitionLoadingType a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TransitionLoadingType, ::System::Action*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_CKKCEIDOKJK_OFFSET))(this, a1, a2);
		}

		::System::Void GFPALCDENJK(::RPG::GameCore::TransitionLoadingType a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TransitionLoadingType, ::System::Action*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_GFPALCDENJK_OFFSET))(this, a1, a2);
		}

		::System::Void NHCPNDGAGKK(::RPG::GameCore::TransitionLoadingType a1, ::KFELGAIGHAP* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TransitionLoadingType, ::KFELGAIGHAP*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_NHCPNDGAGKK_OFFSET))(this, a1, a2);
		}

		::System::Boolean HHHAEDFIFJN(::RPG::GameCore::TransitionLoadingType a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::TransitionLoadingType))((::PBYTE)hIl2Cpp + IILBDKLEPMM_HHHAEDFIFJN_OFFSET))(this, a1);
		}

		::System::Void BHEIANKOOPN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_BHEIANKOOPN_OFFSET))(this);
		}

		::System::Void PGCBCKNNCGH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_PGCBCKNNCGH_OFFSET))(this);
		}

		::System::Void HNOBBKNPIIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_HNOBBKNPIIK_OFFSET))(this);
		}

		::System::Void BKEIKNAJNKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_BKEIKNAJNKA_OFFSET))(this);
		}

		::System::Void NBCDFGJDDDF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_NBCDFGJDDDF_OFFSET))(this);
		}

		::System::Void CKPLFODNPCE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_CKPLFODNPCE_OFFSET))(this);
		}

		::System::Void ANOHODCAOJE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_ANOHODCAOJE_OFFSET))(this);
		}

		::System::Void JHFMPLBJBMH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_JHFMPLBJBMH_OFFSET))(this);
		}

		::System::Void EBFPJKBAFJM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_EBFPJKBAFJM_OFFSET))(this);
		}

		::System::Void LNONBNCBDOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_LNONBNCBDOB_OFFSET))(this);
		}

		::System::Void AGMPLGKHIFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_AGMPLGKHIFG_OFFSET))(this);
		}

		::System::Boolean GNKBACDNLLL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_GNKBACDNLLL_OFFSET))(this);
		}

		::System::Void GBFAJLDBEAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_GBFAJLDBEAO_OFFSET))(this);
		}

		::System::Void DGODOKNHFNK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_DGODOKNHFNK_OFFSET))(this, a1);
		}

		::System::Void NBEJGFBJILP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_NBEJGFBJILP_OFFSET))(this, a1);
		}

		::RPG::GameCore::MazeBattleTransitionConfig* FPMNNGCHPOO()
		{
			return ((::RPG::GameCore::MazeBattleTransitionConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_FPMNNGCHPOO_OFFSET))(this);
		}

		::RPG::GameCore::TransitionPerformConfig* OKONFDLDGPB()
		{
			return ((::RPG::GameCore::TransitionPerformConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_OKONFDLDGPB_OFFSET))(this);
		}

		::System::Boolean get_IsMazeToBattleTransitionShowStarted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_GET_ISMAZETOBATTLETRANSITIONSHOWSTARTED_OFFSET))(this);
		}

		::System::Void set_IsMazeToBattleTransitionShowStarted(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IILBDKLEPMM_SET_ISMAZETOBATTLETRANSITIONSHOWSTARTED_OFFSET))(this, a1);
		}

		::RPG::GameCore::GameEntity* get_CurrentAttacker()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_GET_CURRENTATTACKER_OFFSET))(this);
		}

		::System::Void set_CurrentAttacker(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_SET_CURRENTATTACKER_OFFSET))(this, a1);
		}

		::RPG::GameCore::GameEntity* get_CurrentDefender()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_GET_CURRENTDEFENDER_OFFSET))(this);
		}

		::System::Void set_CurrentDefender(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + IILBDKLEPMM_SET_CURRENTDEFENDER_OFFSET))(this, a1);
		}

		::System::UInt32 CNADBDCOIBB()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_CNADBDCOIBB_OFFSET))(this);
		}

		::RPG::GameCore::CustomMazeBattleTransitionConfig* MFDIMFNLDOL()
		{
			return ((::RPG::GameCore::CustomMazeBattleTransitionConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + IILBDKLEPMM_MFDIMFNLDOL_OFFSET))(this);
		}

	};
