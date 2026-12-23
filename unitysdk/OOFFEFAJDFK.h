#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/Client/UISkillIndex.h"
#include "unitysdk/IGKFNIEJGLM.h"
class HDPEJIGDNJB;
class JGMMCGIBKFM;
class KNOCJADNCOA;
class LKMBOENPIKK;
class NBHMOHHHPNL;
class NMNIJNNFPGP;
class PGNGFJMEPMM;
namespace RPG::GameCore { class BattleInstance; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define OOFFEFAJDFK_AJFDLJJCFGA_OFFSET UNITYSDK_OFFSET(0xD07F7A0)
#define OOFFEFAJDFK_AJOANIFICMB_OFFSET UNITYSDK_OFFSET(0xD07F670)
#define OOFFEFAJDFK_AMIDDICOBDE_OFFSET UNITYSDK_OFFSET(0xD07FB70)
#define OOFFEFAJDFK_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD07FF40)
#define OOFFEFAJDFK_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD080080)
#define OOFFEFAJDFK_BCBOLOABJCC_OFFSET UNITYSDK_OFFSET(0xD07F500)
#define OOFFEFAJDFK_CBHGEGECCDH_OFFSET UNITYSDK_OFFSET(0xD07F6E0)
#define OOFFEFAJDFK_CTOR_OFFSET UNITYSDK_OFFSET(0xD0801A0)
#define OOFFEFAJDFK_DMDJPPDPFLL_OFFSET UNITYSDK_OFFSET(0xD07F490)
#define OOFFEFAJDFK_EMLOCDDJNOK_OFFSET UNITYSDK_OFFSET(0xD07FC60)
#define OOFFEFAJDFK_FHAFKAOAHMC_OFFSET UNITYSDK_OFFSET(0xD07FD10)
#define OOFFEFAJDFK_HBBLJKMBFAI_OFFSET UNITYSDK_OFFSET(0xD07F900)
#define OOFFEFAJDFK_IFEKAHNLAOE_OFFSET UNITYSDK_OFFSET(0xD07F8A0)
#define OOFFEFAJDFK_IKANLMKJEIO_OFFSET UNITYSDK_OFFSET(0xD07EDB0)
#define OOFFEFAJDFK_JCNMBNPEECB_OFFSET UNITYSDK_OFFSET(0xD07FD70)
#define OOFFEFAJDFK_JHPOMOBIMHN_OFFSET UNITYSDK_OFFSET(0xD07FAC0)
#define OOFFEFAJDFK_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xD07F3D0)
#define OOFFEFAJDFK_KNJAAMIDHOB_OFFSET UNITYSDK_OFFSET(0xD07F250)
#define OOFFEFAJDFK_MDDHHMKMAKJ_OFFSET UNITYSDK_OFFSET(0xD07FDE0)
#define OOFFEFAJDFK_MELBAMPBLKI_OFFSET UNITYSDK_OFFSET(0xD07FEB0)
#define OOFFEFAJDFK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD07F5F0)
#define OOFFEFAJDFK_PIFKMBDGCKG_OFFSET UNITYSDK_OFFSET(0xD07FA20)
#define OOFFEFAJDFK_PNJKFOILFOB_OFFSET UNITYSDK_OFFSET(0xD07F850)
#define OOFFEFAJDFK__ONBIND_OFFSET UNITYSDK_OFFSET(0xD07EC50)
#define OOFFEFAJDFK__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD07EA30)
#define OOFFEFAJDFK__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD07F370)

inline static constexpr unsigned int OOFFEFAJDFK_TypeDefinitionIndex = 75215;

	class OOFFEFAJDFK : public ::FMPCODLIOLG
	{
	public:
		::PGNGFJMEPMM* CAICEMLCJMI; // 0x68
		::HDPEJIGDNJB* PNPNGCLCCNP; // 0x70
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x78
		::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0x80
		::LKMBOENPIKK* DJBGECNBDBP; // 0x88
		::JGMMCGIBKFM* CHAPCPPJAAK; // 0x90
		::UnityEngine::Transform* MACEILOIEKA; // 0x98
		::System::Collections::Generic::Dictionary_2<::RPG::Client::UISkillIndex, ::NMNIJNNFPGP*>* OMBMEAGNBNL; // 0xA0
		::UnityEngine::Animator* APPGGMLEPLN; // 0xA8
		::NBHMOHHHPNL* INAKMLEEPKG; // 0xB0
		::System::Int32 LABMJKHBCAG; // 0xB8
		::System::Int32 IGMOLKIDPFC; // 0xBC
		::System::Boolean EMDEPKMDKDP; // 0xC0
		::System::Boolean EINNACFPAEN; // 0xC1
		::System::Boolean DLOBMONPOIO; // 0xC2
		// static const ::System::Object JBJANMBJNIG; // 0x0
		// static const ::System::Object DGJHCCJJOLF; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_CTOR_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + OOFFEFAJDFK__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK__SETUPVIEW_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::KNOCJADNCOA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KNOCJADNCOA*))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IEnumerable_1<::NMNIJNNFPGP*>* CBHGEGECCDH(::RPG::Client::UISkillIndex a1, ::System::Boolean a2)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::NMNIJNNFPGP*>*(*)(::PVOID, ::RPG::Client::UISkillIndex, ::System::Boolean))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_CBHGEGECCDH_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IEnumerable_1<::NMNIJNNFPGP*>* AJFDLJJCFGA()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::NMNIJNNFPGP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_AJFDLJJCFGA_OFFSET))(this);
		}

		::RPG::Client::UISkillIndex PNJKFOILFOB(::RPG::Client::UISkillIndex a1)
		{
			return ((::RPG::Client::UISkillIndex(*)(::PVOID, ::RPG::Client::UISkillIndex))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_PNJKFOILFOB_OFFSET))(this, a1);
		}

		::System::Void IKANLMKJEIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_IKANLMKJEIO_OFFSET))(this);
		}

		::System::Void KNJAAMIDHOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_KNJAAMIDHOB_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void IFEKAHNLAOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_IFEKAHNLAOE_OFFSET))(this);
		}

		::System::Void AJOANIFICMB(::KNOCJADNCOA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KNOCJADNCOA*))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_AJOANIFICMB_OFFSET))(this, a1);
		}

		::System::Void HBBLJKMBFAI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_HBBLJKMBFAI_OFFSET))(this, a1);
		}

		::System::Void JHPOMOBIMHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_JHPOMOBIMHN_OFFSET))(this);
		}

		::System::Void PIFKMBDGCKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_PIFKMBDGCKG_OFFSET))(this);
		}

		::System::Void BCBOLOABJCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_BCBOLOABJCC_OFFSET))(this);
		}

		::System::Void DMDJPPDPFLL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_DMDJPPDPFLL_OFFSET))(this);
		}

		::System::Void AMIDDICOBDE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_AMIDDICOBDE_OFFSET))(this);
		}

		::System::Void EMLOCDDJNOK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_EMLOCDDJNOK_OFFSET))(this, a1);
		}

		::System::Void FHAFKAOAHMC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_FHAFKAOAHMC_OFFSET))(this);
		}

		::System::Void JCNMBNPEECB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_JCNMBNPEECB_OFFSET))(this);
		}

		::System::Void MDDHHMKMAKJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_MDDHHMKMAKJ_OFFSET))(this, a1);
		}

		::System::Void MELBAMPBLKI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_MELBAMPBLKI_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFFEFAJDFK_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
