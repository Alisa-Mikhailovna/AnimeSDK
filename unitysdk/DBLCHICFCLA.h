#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriMana/Player_Status.h"
#include "unitysdk/RPG/Client/BehaviorBase.h"
#include "unitysdk/RPG/Client/ManaVideoPlayerPauseReason.h"
#include "unitysdk/RPG/Client/ManaVideoPlayerVolumeMuteReason.h"
#include "unitysdk/RPG/Client/ReasonBool_1.h"
#include "unitysdk/RPG/GameCore/VideoCaptionPosition.h"
#include "unitysdk/IGCLGKCKACE.h"
namespace CriWare { class CriManaMovieControllerForUI; }
namespace CriWare::CriMana { class MovieInfo; }
namespace RPG::Client { class ManaVideoPlayer; }
namespace RPG::Client { class ManaVideoPlayerFrameInfo; }
namespace RPG::GameCore { class VideoCaption; }
namespace RPG::GameCore { class VideoCaptionConfig; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class Text; }

#define DBLCHICFCLA_AAOMGDIGIKI_OFFSET UNITYSDK_OFFSET(0xF847370)
#define DBLCHICFCLA_ABGHHBNCNLL_OFFSET UNITYSDK_OFFSET(0xF846380)
#define DBLCHICFCLA_AFIBJFHPHDD_OFFSET UNITYSDK_OFFSET(0xF843FB0)
#define DBLCHICFCLA_AIJGNHCDIGH_OFFSET UNITYSDK_OFFSET(0xF846230)
#define DBLCHICFCLA_AIPDCOHBENE_OFFSET UNITYSDK_OFFSET(0xF845CB0)
#define DBLCHICFCLA_AOEEEKJOLHM_OFFSET UNITYSDK_OFFSET(0xF846740)
#define DBLCHICFCLA_BFDHNKILJDE_OFFSET UNITYSDK_OFFSET(0xF844A70)
#define DBLCHICFCLA_BOAIEDHGHGA_OFFSET UNITYSDK_OFFSET(0xF845F90)
#define DBLCHICFCLA_CEGELBJNEAL_OFFSET UNITYSDK_OFFSET(0xF846A60)
#define DBLCHICFCLA_CFKEBMEHCHF_OFFSET UNITYSDK_OFFSET(0xF8460A0)
#define DBLCHICFCLA_CHJCEBCOJNI_OFFSET UNITYSDK_OFFSET(0xF845780)
#define DBLCHICFCLA_CLAPOBIMPOP_OFFSET UNITYSDK_OFFSET(0xF8471F0)
#define DBLCHICFCLA_CLJLLOOJODM_OFFSET UNITYSDK_OFFSET(0xF847600)
#define DBLCHICFCLA_COJEGICKNJM_OFFSET UNITYSDK_OFFSET(0xF846550)
#define DBLCHICFCLA_CTOR_OFFSET UNITYSDK_OFFSET(0xF847CB0)
#define DBLCHICFCLA_DDDPGPNJADL_OFFSET UNITYSDK_OFFSET(0xF8469B0)
#define DBLCHICFCLA_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xF844550)
#define DBLCHICFCLA_DHELCAOOJMN_OFFSET UNITYSDK_OFFSET(0xF847CA0)
#define DBLCHICFCLA_DHKLEJGNBKA_OFFSET UNITYSDK_OFFSET(0xF844210)
#define DBLCHICFCLA_DJFBIACLBMC_OFFSET UNITYSDK_OFFSET(0xF846AF0)
#define DBLCHICFCLA_DKBAONLBKPG_OFFSET UNITYSDK_OFFSET(0xF846140)
#define DBLCHICFCLA_DODHLBEJONH_OFFSET UNITYSDK_OFFSET(0xF8455A0)
#define DBLCHICFCLA_EBBHAGPBIKG_OFFSET UNITYSDK_OFFSET(0xF846B70)
#define DBLCHICFCLA_EDNMFHJLLCN_OFFSET UNITYSDK_OFFSET(0xF8467E0)
#define DBLCHICFCLA_EEEOAGODEND_OFFSET UNITYSDK_OFFSET(0xF844F60)
#define DBLCHICFCLA_EFDKEPEALJJ_OFFSET UNITYSDK_OFFSET(0xF8462F0)
#define DBLCHICFCLA_EMBDHBMPLJB_OFFSET UNITYSDK_OFFSET(0xF845E90)
#define DBLCHICFCLA_ENBCJGJHHGG_OFFSET UNITYSDK_OFFSET(0xF846F70)
#define DBLCHICFCLA_FDPIPBMLFLD_OFFSET UNITYSDK_OFFSET(0xF8448E0)
#define DBLCHICFCLA_FHHOEBGGDHM_OFFSET UNITYSDK_OFFSET(0xF846950)
#define DBLCHICFCLA_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xF8442E0)
#define DBLCHICFCLA_FNOODEJFAOE_OFFSET UNITYSDK_OFFSET(0xF844980)
#define DBLCHICFCLA_FPGBPGKHHAH_OFFSET UNITYSDK_OFFSET(0xF844A20)
#define DBLCHICFCLA_GDEGALJMPIF_OFFSET UNITYSDK_OFFSET(0xF845060)
#define DBLCHICFCLA_GHJFCCNEAEF_OFFSET UNITYSDK_OFFSET(0xF844D30)
#define DBLCHICFCLA_GKFLEJGEFKE_OFFSET UNITYSDK_OFFSET(0xF845540)
#define DBLCHICFCLA_GONKFOOKOLE_OFFSET UNITYSDK_OFFSET(0xF8452C0)
#define DBLCHICFCLA_HABHEDMPFEL_OFFSET UNITYSDK_OFFSET(0xF844EE0)
#define DBLCHICFCLA_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xF845320)
#define DBLCHICFCLA_HJBLKOCMBBG_OFFSET UNITYSDK_OFFSET(0xF846DF0)
#define DBLCHICFCLA_HOGMHAMDCBI_OFFSET UNITYSDK_OFFSET(0xF8476A0)
#define DBLCHICFCLA_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xF844E90)
#define DBLCHICFCLA_IDIDJIABNMI_OFFSET UNITYSDK_OFFSET(0xF8475B0)
#define DBLCHICFCLA_IDOIHBFMHGN_OFFSET UNITYSDK_OFFSET(0xF845A10)
#define DBLCHICFCLA_IEENDAEFKCE_OFFSET UNITYSDK_OFFSET(0xF844610)
#define DBLCHICFCLA_IHCCPENAKNL_OFFSET UNITYSDK_OFFSET(0xF844840)
#define DBLCHICFCLA_IHHCKEIKDOP_OFFSET UNITYSDK_OFFSET(0xF8460F0)
#define DBLCHICFCLA_IKGACHDOLNJ_OFFSET UNITYSDK_OFFSET(0xF846630)
#define DBLCHICFCLA_INHIJONPNPF_OFFSET UNITYSDK_OFFSET(0xF844DB0)
#define DBLCHICFCLA_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xF844AC0)
#define DBLCHICFCLA_JELCIHOAGDA_OFFSET UNITYSDK_OFFSET(0xF847A70)
#define DBLCHICFCLA_JGOAMJNILIJ_OFFSET UNITYSDK_OFFSET(0xF847700)
#define DBLCHICFCLA_JKKAKHHOBOE_OFFSET UNITYSDK_OFFSET(0xF8474F0)
#define DBLCHICFCLA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF844500)
#define DBLCHICFCLA_JLBCIMIKGOP_OFFSET UNITYSDK_OFFSET(0xF8468F0)
#define DBLCHICFCLA_KAKBPIJNNHO_OFFSET UNITYSDK_OFFSET(0xF8449D0)
#define DBLCHICFCLA_KCNMHANGFKI_OFFSET UNITYSDK_OFFSET(0xF844090)
#define DBLCHICFCLA_KGBMDKDIJHJ_OFFSET UNITYSDK_OFFSET(0xF847900)
#define DBLCHICFCLA_KHNJDPBADIF_OFFSET UNITYSDK_OFFSET(0xF847560)
#define DBLCHICFCLA_LCKDLBDGKHL_OFFSET UNITYSDK_OFFSET(0xF845600)
#define DBLCHICFCLA_LFIEADJIBJO_OFFSET UNITYSDK_OFFSET(0xF845000)
#define DBLCHICFCLA_LGLKEFFCMIO_OFFSET UNITYSDK_OFFSET(0xF845EE0)
#define DBLCHICFCLA_LNPAIKJFGGD_OFFSET UNITYSDK_OFFSET(0xF847650)
#define DBLCHICFCLA_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF844120)
#define DBLCHICFCLA_MOBHECCJJBB_OFFSET UNITYSDK_OFFSET(0xF847480)
#define DBLCHICFCLA_NEJPPEHFOAP_OFFSET UNITYSDK_OFFSET(0xF847AD0)
#define DBLCHICFCLA_OFMIONJMDCK_OFFSET UNITYSDK_OFFSET(0xF846700)
#define DBLCHICFCLA_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xF845D30)
#define DBLCHICFCLA_OLNLAGCNGAI_OFFSET UNITYSDK_OFFSET(0xF8446B0)
#define DBLCHICFCLA_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF844490)
#define DBLCHICFCLA_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF843FF0)
#define DBLCHICFCLA_PGPCOKEBFIM_OFFSET UNITYSDK_OFFSET(0xF844730)
#define DBLCHICFCLA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xF844430)
#define DBLCHICFCLA_PNAFAHHJHLG_OFFSET UNITYSDK_OFFSET(0xF846E50)
#define DBLCHICFCLA__COROUTINEDOPLAYWITHOUTPREPARE_B__38_0_OFFSET UNITYSDK_OFFSET(0xF847DA0)
#define DBLCHICFCLA__COROUTINEDOPLAYWITHOUTPREPARE_B__38_1_OFFSET UNITYSDK_OFFSET(0xF847DC0)
#define DBLCHICFCLA__COROUTINEDOPREPAREFORRENDERING_B__40_0_OFFSET UNITYSDK_OFFSET(0xF847DE0)
#define DBLCHICFCLA__COROUTINEDOPREPAREFORRENDERING_B__40_1_OFFSET UNITYSDK_OFFSET(0xF847E00)
#define DBLCHICFCLA__COROUTINEDOSTOP_B__47_0_OFFSET UNITYSDK_OFFSET(0xF847E20)

inline static constexpr unsigned int DBLCHICFCLA_TypeDefinitionIndex = 76548;

	class DBLCHICFCLA : public ::RPG::Client::BehaviorBase
	{
	public:
		::System::Action* CFALONPLPHP; // 0x18
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::VideoCaptionPosition, ::System::Object*>* INGHCBJLOMD; // 0x20
		::UnityEngine::UI::Graphic* CCGHDFGDPGL; // 0x28
		::System::Action* NAEJLPMFKMO; // 0x30
		::System::Action* EPDPLHLALMF; // 0x38
		::System::String* BEPENCIBLDA; // 0x40
		::RPG::Client::ManaVideoPlayerFrameInfo* CAJKDGOCMKG; // 0x48
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::VideoCaptionPosition, ::RPG::GameCore::VideoCaption*>* ADLNJGIPMEL; // 0x50
		::System::Action* PKDHFOGIPPB; // 0x58
		::System::String* GJNAJKPEMJO; // 0x60
		::System::Action* IIAOIGFOKEC; // 0x68
		::System::Action* IOCFAKBIEDJ; // 0x70
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::VideoCaptionPosition, ::RPG::GameCore::VideoCaption*>* PBEFBCIOAEP; // 0x78
		::RPG::GameCore::VideoCaptionConfig* GCHOJBDNEBO; // 0x80
		::CriWare::CriManaMovieControllerForUI* IBMLGONKFDL; // 0x88
		::System::Action* MPGHJNMFNKG; // 0x90
		::System::Boolean GGDPOFOPPGF; // 0x98
		::System::Boolean HBGNKMNNKPH; // 0x99
		::System::Boolean HJMBFGPIJFF; // 0x9A
		::System::Boolean IOBNHBMAJBP; // 0x9B
		::System::Int32 CCKPDMAHLNJ; // 0x9C
		::System::UInt32 NBPGJAOADNG; // 0xA0
		::System::Int32 OANAKIOEIFD; // 0xA4
		::RPG::Client::ReasonBool_1<::RPG::Client::ManaVideoPlayerPauseReason> HHEJHMBIIMN; // 0xA8
		::System::UInt32 HPCPHELGLKK; // 0xB0
		::System::UInt32 GLCHMLGBAGB; // 0xB4
		::System::Int32 CAGOLIMGMFL; // 0xB8
		::CriWare::CriMana::Player_Status PCMLAPNMOOP; // 0xBC
		::RPG::Client::ReasonBool_1<::RPG::Client::ManaVideoPlayerVolumeMuteReason> HNNONBEHFII; // 0xC0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_CTOR_OFFSET))(this);
		}

		::System::Void AFIBJFHPHDD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_AFIBJFHPHDD_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void FNACALDOOIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_FNACALDOOIF_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_PAGKOAEOLKA_OFFSET))(this);
		}

		::System::Void DFFCHNLKELO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_DFFCHNLKELO_OFFSET))(this);
		}

		::System::Void OLNLAGCNGAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_OLNLAGCNGAI_OFFSET))(this);
		}

		::System::Void PGPCOKEBFIM(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DBLCHICFCLA_PGPCOKEBFIM_OFFSET))(this, a1);
		}

		::System::Void IHCCPENAKNL(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DBLCHICFCLA_IHCCPENAKNL_OFFSET))(this, a1);
		}

		::System::Void FDPIPBMLFLD(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DBLCHICFCLA_FDPIPBMLFLD_OFFSET))(this, a1);
		}

		::System::Void FNOODEJFAOE(::UnityEngine::UI::Graphic* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Graphic*))((::PBYTE)hIl2Cpp + DBLCHICFCLA_FNOODEJFAOE_OFFSET))(this, a1);
		}

		::System::Void KAKBPIJNNHO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBLCHICFCLA_KAKBPIJNNHO_OFFSET))(this, a1);
		}

		::System::Void FPGBPGKHHAH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBLCHICFCLA_FPGBPGKHHAH_OFFSET))(this, a1);
		}

		::System::Void BFDHNKILJDE(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBLCHICFCLA_BFDHNKILJDE_OFFSET))(this, a1);
		}

		::System::Void JDAGFHEPMHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_JDAGFHEPMHF_OFFSET))(this);
		}

		::System::Void GDEGALJMPIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_GDEGALJMPIF_OFFSET))(this);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_HFKFNFKIEON_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_JLANKNHFKCN_OFFSET))(this);
		}

		::System::Void IEENDAEFKCE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_IEENDAEFKCE_OFFSET))(this);
		}

		::System::Void OHMHJFANEIF(::System::Boolean a1, ::RPG::Client::ManaVideoPlayerPauseReason a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::RPG::Client::ManaVideoPlayerPauseReason))((::PBYTE)hIl2Cpp + DBLCHICFCLA_OHMHJFANEIF_OFFSET))(this, a1, a2);
		}

		::System::Void EEEOAGODEND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_EEEOAGODEND_OFFSET))(this);
		}

		::System::Void LGLKEFFCMIO(::System::Boolean a1, ::RPG::Client::ManaVideoPlayerVolumeMuteReason a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::RPG::Client::ManaVideoPlayerVolumeMuteReason))((::PBYTE)hIl2Cpp + DBLCHICFCLA_LGLKEFFCMIO_OFFSET))(this, a1, a2);
		}

		::System::Void BOAIEDHGHGA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_BOAIEDHGHGA_OFFSET))(this);
		}

		::System::Void IHHCKEIKDOP(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBLCHICFCLA_IHHCKEIKDOP_OFFSET))(this, a1);
		}

		::System::Void DKBAONLBKPG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_DKBAONLBKPG_OFFSET))(this);
		}

		::System::Void AIJGNHCDIGH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_AIJGNHCDIGH_OFFSET))(this);
		}

		::System::Single EFDKEPEALJJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_EFDKEPEALJJ_OFFSET))(this);
		}

		::RPG::Client::ManaVideoPlayerFrameInfo* ABGHHBNCNLL()
		{
			return ((::RPG::Client::ManaVideoPlayerFrameInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_ABGHHBNCNLL_OFFSET))(this);
		}

		::System::Void KCNMHANGFKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_KCNMHANGFKI_OFFSET))(this);
		}

		::System::Void DHKLEJGNBKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_DHKLEJGNBKA_OFFSET))(this);
		}

		::System::Void CHJCEBCOJNI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_CHJCEBCOJNI_OFFSET))(this);
		}

		::System::Void AIPDCOHBENE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_AIPDCOHBENE_OFFSET))(this);
		}

		::System::Void EDNMFHJLLCN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_EDNMFHJLLCN_OFFSET))(this);
		}

		::System::Void OFMIONJMDCK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_OFMIONJMDCK_OFFSET))(this);
		}

		::System::Void HABHEDMPFEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_HABHEDMPFEL_OFFSET))(this);
		}

		::System::Collections::IEnumerator* LFIEADJIBJO()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_LFIEADJIBJO_OFFSET))(this);
		}

		::System::Collections::IEnumerator* CEGELBJNEAL()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_CEGELBJNEAL_OFFSET))(this);
		}

		::System::Collections::IEnumerator* DJFBIACLBMC()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_DJFBIACLBMC_OFFSET))(this);
		}

		::System::Collections::IEnumerator* GONKFOOKOLE()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_GONKFOOKOLE_OFFSET))(this);
		}

		::System::Void EBBHAGPBIKG(::CriWare::CriMana::MovieInfo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriMana::MovieInfo*))((::PBYTE)hIl2Cpp + DBLCHICFCLA_EBBHAGPBIKG_OFFSET))(this, a1);
		}

		::IGCLGKCKACE PNAFAHHJHLG()
		{
			return ((::IGCLGKCKACE(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_PNAFAHHJHLG_OFFSET))(this);
		}

		::System::Void ENBCJGJHHGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_ENBCJGJHHGG_OFFSET))(this);
		}

		::System::Void CLAPOBIMPOP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_CLAPOBIMPOP_OFFSET))(this);
		}

		::System::Void LCKDLBDGKHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_LCKDLBDGKHL_OFFSET))(this);
		}

		::System::Void IKGACHDOLNJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_IKGACHDOLNJ_OFFSET))(this);
		}

		::System::Collections::IEnumerator* DODHLBEJONH()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_DODHLBEJONH_OFFSET))(this);
		}

		::System::Void AAOMGDIGIKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_AAOMGDIGIKI_OFFSET))(this);
		}

		::System::Void DDDPGPNJADL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_DDDPGPNJADL_OFFSET))(this);
		}

		::System::Void AOEEEKJOLHM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_AOEEEKJOLHM_OFFSET))(this);
		}

		::System::Boolean GHJFCCNEAEF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_GHJFCCNEAEF_OFFSET))(this);
		}

		::System::Void JKKAKHHOBOE(::System::Action* a1, ::System::Action* a2, ::System::Action* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + DBLCHICFCLA_JKKAKHHOBOE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KHNJDPBADIF(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + DBLCHICFCLA_KHNJDPBADIF_OFFSET))(this, a1);
		}

		::System::Void IDIDJIABNMI(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + DBLCHICFCLA_IDIDJIABNMI_OFFSET))(this, a1);
		}

		::System::Void CLJLLOOJODM(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + DBLCHICFCLA_CLJLLOOJODM_OFFSET))(this, a1);
		}

		::System::Void LNPAIKJFGGD(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + DBLCHICFCLA_LNPAIKJFGGD_OFFSET))(this, a1);
		}

		::System::Void MOBHECCJJBB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_MOBHECCJJBB_OFFSET))(this);
		}

		::System::Void INHIJONPNPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_INHIJONPNPF_OFFSET))(this);
		}

		::System::Void FHHOEBGGDHM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_FHHOEBGGDHM_OFFSET))(this);
		}

		::System::Void GKFLEJGEFKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_GKFLEJGEFKE_OFFSET))(this);
		}

		::System::Void HJBLKOCMBBG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_HJBLKOCMBBG_OFFSET))(this);
		}

		::System::Void JLBCIMIKGOP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_JLBCIMIKGOP_OFFSET))(this);
		}

		::System::Void HOGMHAMDCBI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_HOGMHAMDCBI_OFFSET))(this);
		}

		::System::Void JGOAMJNILIJ(::RPG::GameCore::VideoCaptionPosition a1, ::UnityEngine::Transform* a2, ::UnityEngine::UI::Text* a3, ::UnityEngine::CanvasGroup* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::VideoCaptionPosition, ::UnityEngine::Transform*, ::UnityEngine::UI::Text*, ::UnityEngine::CanvasGroup*))((::PBYTE)hIl2Cpp + DBLCHICFCLA_JGOAMJNILIJ_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void KGBMDKDIJHJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBLCHICFCLA_KGBMDKDIJHJ_OFFSET))(this, a1);
		}

		::System::Void IDOIHBFMHGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_IDOIHBFMHGN_OFFSET))(this);
		}

		::System::Void NEJPPEHFOAP(::RPG::GameCore::VideoCaptionPosition a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::VideoCaptionPosition, ::System::Single))((::PBYTE)hIl2Cpp + DBLCHICFCLA_NEJPPEHFOAP_OFFSET))(this, a1, a2);
		}

		::System::Boolean EMBDHBMPLJB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_EMBDHBMPLJB_OFFSET))(this);
		}

		::System::Boolean CFKEBMEHCHF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_CFKEBMEHCHF_OFFSET))(this);
		}

		::System::Boolean JELCIHOAGDA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_JELCIHOAGDA_OFFSET))(this);
		}

		::CriWare::CriManaMovieControllerForUI* DHELCAOOJMN()
		{
			return ((::CriWare::CriManaMovieControllerForUI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_DHELCAOOJMN_OFFSET))(this);
		}

		::RPG::Client::ManaVideoPlayer* HPNDIIPEFLJ()
		{
			return ((::RPG::Client::ManaVideoPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_HPNDIIPEFLJ_OFFSET))(this);
		}

		::CriWare::CriMana::Player_Status COJEGICKNJM()
		{
			return ((::CriWare::CriMana::Player_Status(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA_COJEGICKNJM_OFFSET))(this);
		}

		::System::Boolean _CoroutineDoPlayWithoutPrepare_b__38_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA__COROUTINEDOPLAYWITHOUTPREPARE_B__38_0_OFFSET))(this);
		}

		::System::Boolean _CoroutineDoPlayWithoutPrepare_b__38_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA__COROUTINEDOPLAYWITHOUTPREPARE_B__38_1_OFFSET))(this);
		}

		::System::Boolean _CoroutineDoPrepareForRendering_b__40_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA__COROUTINEDOPREPAREFORRENDERING_B__40_0_OFFSET))(this);
		}

		::System::Boolean _CoroutineDoPrepareForRendering_b__40_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA__COROUTINEDOPREPAREFORRENDERING_B__40_1_OFFSET))(this);
		}

		::System::Boolean _CoroutineDoStop_b__47_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLCHICFCLA__COROUTINEDOSTOP_B__47_0_OFFSET))(this);
		}

	};
