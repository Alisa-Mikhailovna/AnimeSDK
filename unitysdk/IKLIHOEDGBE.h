#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPGTools/Timeline/ColorGradingMaskWhitelist.h"
#include "unitysdk/RPGTools/Timeline/ColorGradingMaskWhitelist_MapEntity.h"
#include "unitysdk/RPGTools/Timeline/ColorGradingMaskWhitelist_StageItem.h"
#include "unitysdk/RPGTools/Timeline/ColorGradingMaskWhitelist_StoryVFX.h"
class DEBEAKKOHLN;
class DGDCNMMBMKA;
class IKLIHOEDGBE_AEPFECGKNBE;
class IKLIHOEDGBE_EOPBECOHLPF;
class IKLIHOEDGBE_HPCFNLIODDJ;
class IKLIHOEDGBE_MOJAKJJEHNC;
class IKLIHOEDGBE_PHJMDMGCNKB;
namespace RPG::Client { class MonoEffect; }
namespace RPG::CustomRP { class ColorGradingMaskController; }
namespace RPG::GameCore { class GameEntity; }
namespace RPGTools::Timeline { class ColorGradingMaskWhitelist_StoryCharacter; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }

#define IKLIHOEDGBE_ACNEKNPLAOA_OFFSET UNITYSDK_OFFSET(0xBE3F910)
#define IKLIHOEDGBE_AFCAJAPEOHI_OFFSET UNITYSDK_OFFSET(0xBE3F720)
#define IKLIHOEDGBE_ALGFGFDNIBO_OFFSET UNITYSDK_OFFSET(0xBE3F980)
#define IKLIHOEDGBE_APDNCKBJJLO_OFFSET UNITYSDK_OFFSET(0xBE407C0)
#define IKLIHOEDGBE_APMDNBJPCJF_OFFSET UNITYSDK_OFFSET(0xBE3C920)
#define IKLIHOEDGBE_BBDMHOHDGDC_OFFSET UNITYSDK_OFFSET(0xBE3CEE0)
#define IKLIHOEDGBE_BFLIHKHOBJN_OFFSET UNITYSDK_OFFSET(0xBE3A3D0)
#define IKLIHOEDGBE_BKJLBBLFIAA_OFFSET UNITYSDK_OFFSET(0xBE3CF60)
#define IKLIHOEDGBE_BOJDDAKPIPJ_OFFSET UNITYSDK_OFFSET(0xBE3C160)
#define IKLIHOEDGBE_CCEFCJEHEJC_OFFSET UNITYSDK_OFFSET(0xBE3BC60)
#define IKLIHOEDGBE_CEFNHMOBOOF_OFFSET UNITYSDK_OFFSET(0xBE3D3D0)
#define IKLIHOEDGBE_CNHJGDHJJBN_OFFSET UNITYSDK_OFFSET(0xBE3C980)
#define IKLIHOEDGBE_CTOR_OFFSET UNITYSDK_OFFSET(0xBE39AE0)
#define IKLIHOEDGBE_DCOPELNHNLO_OFFSET UNITYSDK_OFFSET(0xBE3B060)
#define IKLIHOEDGBE_DEBJNNLKMNC_OFFSET UNITYSDK_OFFSET(0xBE3C3E0)
#define IKLIHOEDGBE_DHAFJJELHIG_OFFSET UNITYSDK_OFFSET(0xBE3AE30)
#define IKLIHOEDGBE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE3A1D0)
#define IKLIHOEDGBE_DLNPDBNMJBP_OFFSET UNITYSDK_OFFSET(0xBE3B310)
#define IKLIHOEDGBE_FAPHFOCFOPA_OFFSET UNITYSDK_OFFSET(0xBE3AD50)
#define IKLIHOEDGBE_FBKFIGHDGCB_OFFSET UNITYSDK_OFFSET(0xBE3D750)
#define IKLIHOEDGBE_FGAMIBBFPDC_OFFSET UNITYSDK_OFFSET(0xBE3C380)
#define IKLIHOEDGBE_FGBPNLOGKGK_OFFSET UNITYSDK_OFFSET(0xBE3C470)
#define IKLIHOEDGBE_FHMALMGDJJM_OFFSET UNITYSDK_OFFSET(0xBE3ABD0)
#define IKLIHOEDGBE_FHMGPOFAJGG_OFFSET UNITYSDK_OFFSET(0xBE3BBD0)
#define IKLIHOEDGBE_FIIPNMKPGMB_OFFSET UNITYSDK_OFFSET(0xBE3BFE0)
#define IKLIHOEDGBE_FPELJANJFIM_OFFSET UNITYSDK_OFFSET(0xBE3DAE0)
#define IKLIHOEDGBE_GKNGHGBPPNM_OFFSET UNITYSDK_OFFSET(0xBE3A5E0)
#define IKLIHOEDGBE_GLKDFELEEHC_OFFSET UNITYSDK_OFFSET(0xBE3BCE0)
#define IKLIHOEDGBE_HDEIHFDFCMA_OFFSET UNITYSDK_OFFSET(0xBE406B0)
#define IKLIHOEDGBE_HNMAPAHIEGK_OFFSET UNITYSDK_OFFSET(0xBE3C9E0)
#define IKLIHOEDGBE_IEGNMOODDAK_OFFSET UNITYSDK_OFFSET(0xBE3ACB0)
#define IKLIHOEDGBE_IKNACHGHMEJ_OFFSET UNITYSDK_OFFSET(0xBE3A560)
#define IKLIHOEDGBE_IPGNOLHPDGO_OFFSET UNITYSDK_OFFSET(0xBE3E2F0)
#define IKLIHOEDGBE_KCLIALDKIBA_OFFSET UNITYSDK_OFFSET(0xBE3D6D0)
#define IKLIHOEDGBE_KEODEGLPGKH_OFFSET UNITYSDK_OFFSET(0xBE3D7D0)
#define IKLIHOEDGBE_KHLNIPOLLJC_OFFSET UNITYSDK_OFFSET(0xBE3B3D0)
#define IKLIHOEDGBE_KJHDBEGCIBN_OFFSET UNITYSDK_OFFSET(0xBE3F9E0)
#define IKLIHOEDGBE_KKHNHNOIFDO_OFFSET UNITYSDK_OFFSET(0xBE3C5D0)
#define IKLIHOEDGBE_KLODBBFJLFH_OFFSET UNITYSDK_OFFSET(0xBE3E180)
#define IKLIHOEDGBE_MEKCACOMAGD_OFFSET UNITYSDK_OFFSET(0xBE3D440)
#define IKLIHOEDGBE_MKJOLKCPIJM_OFFSET UNITYSDK_OFFSET(0xBE3A2E0)
#define IKLIHOEDGBE_MLFOEEBEDGF_1_OFFSET UNITYSDK_OFFSET(0xBE40170)
#define IKLIHOEDGBE_MLFOEEBEDGF_OFFSET UNITYSDK_OFFSET(0xBE40070)
#define IKLIHOEDGBE_NABCPENOKGI_OFFSET UNITYSDK_OFFSET(0xBE3EB00)
#define IKLIHOEDGBE_NCHHIAFMNHF_OFFSET UNITYSDK_OFFSET(0xBE3B240)
#define IKLIHOEDGBE_NJALKEEBCEC_OFFSET UNITYSDK_OFFSET(0xBE40720)
#define IKLIHOEDGBE_NMHIICHBDFO_OFFSET UNITYSDK_OFFSET(0xBE3DB30)
#define IKLIHOEDGBE_OMJIPNCKFEH_OFFSET UNITYSDK_OFFSET(0xBE3C2E0)
#define IKLIHOEDGBE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xBE3AB70)
#define IKLIHOEDGBE_PAJGDIOMBNF_OFFSET UNITYSDK_OFFSET(0xBE3E100)
#define IKLIHOEDGBE_PAPNBICLMBA_OFFSET UNITYSDK_OFFSET(0xBE3B580)
#define IKLIHOEDGBE_PDIJGFHHAIH_OFFSET UNITYSDK_OFFSET(0xBE3BE60)
#define IKLIHOEDGBE_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0xBE3B1E0)
#define IKLIHOEDGBE_PEHHIDMBGLF_OFFSET UNITYSDK_OFFSET(0xBE3F400)
#define IKLIHOEDGBE_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xBE3A220)
#define IKLIHOEDGBE_PLGKPHFMHCC_OFFSET UNITYSDK_OFFSET(0xBE40640)
#define IKLIHOEDGBE_PNGFPLFEECK_OFFSET UNITYSDK_OFFSET(0xBE3DBB0)
#define IKLIHOEDGBE_PPHJJDELKJN_OFFSET UNITYSDK_OFFSET(0xBE3D380)

inline static constexpr unsigned int IKLIHOEDGBE_TypeDefinitionIndex = 63244;

	class IKLIHOEDGBE : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* HLGLHBBEGKO; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* LBFJGFAOALN; // 0x18
		::System::Collections::Generic::List_1<::DEBEAKKOHLN*>* DKCOIGNAENF; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* LBPHPMGLPBF; // 0x28
		::System::Collections::Generic::HashSet_1<::System::String*>* GOFOGEIOFHD; // 0x30
		::System::Collections::Generic::HashSet_1<::RPG::GameCore::GameEntity*>* IKIPMIEOGEA; // 0x38
		::RPG::CustomRP::ColorGradingMaskController* FAOAPEIDIPH; // 0x40
		::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* KFCOHOPKIAO; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* CCILLPLEOIJ; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* DKPJKINJMAA; // 0x58
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::Object*>* BIGCCEEFEDG; // 0x60
		::System::Collections::Generic::HashSet_1<::System::UInt32>* NGJEFBGEOOF; // 0x68
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* KMBFPPCIBHB; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* PJGHGFDOJMI; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* ABOBKDPKBDA; // 0x80
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::UInt64>* ANMFKDLAODB; // 0x88
		::System::Collections::Generic::HashSet_1<::System::String*>* LCFMOFNHDDH; // 0x90
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* JKIOENGGKBF; // 0x98
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::Int32>* IOCOBLPCCGO; // 0xA0
		::DGDCNMMBMKA* AEEKINDJLDO; // 0xA8
		::System::Boolean GEOHNLMMLKM; // 0xB0
		::System::Boolean BNINAAHJBDN; // 0xB1
		::System::Boolean NFJCBOGHIDL; // 0xB2
		::System::Boolean NBGHGLAMCHE; // 0xB3
		::System::Void _ctor(::DGDCNMMBMKA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DGDCNMMBMKA*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_DISPOSE_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_PAGKOAEOLKA_OFFSET))(this, a1);
		}

		::System::Void IEGNMOODDAK(::RPGTools::Timeline::ColorGradingMaskWhitelist a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPGTools::Timeline::ColorGradingMaskWhitelist))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_IEGNMOODDAK_OFFSET))(this, a1);
		}

		::System::Void PDKLDMNAJBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_PDKLDMNAJBO_OFFSET))(this);
		}

		::System::Void DHAFJJELHIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_DHAFJJELHIG_OFFSET))(this);
		}

		::System::Void BFLIHKHOBJN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_BFLIHKHOBJN_OFFSET))(this);
		}

		::System::Void IKNACHGHMEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_IKNACHGHMEJ_OFFSET))(this);
		}

		::System::Void FAPHFOCFOPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_FAPHFOCFOPA_OFFSET))(this);
		}

		::System::Void MKJOLKCPIJM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_MKJOLKCPIJM_OFFSET))(this);
		}

		::System::Void NCHHIAFMNHF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_NCHHIAFMNHF_OFFSET))(this, a1);
		}

		::System::Void KHLNIPOLLJC(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_KHLNIPOLLJC_OFFSET))(this, a1);
		}

		::System::Void DCOPELNHNLO(::RPGTools::Timeline::ColorGradingMaskWhitelist a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPGTools::Timeline::ColorGradingMaskWhitelist))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_DCOPELNHNLO_OFFSET))(this, a1);
		}

		::System::Void FHMGPOFAJGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_FHMGPOFAJGG_OFFSET))(this);
		}

		::System::Void OMJIPNCKFEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_OMJIPNCKFEH_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* FGAMIBBFPDC()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Renderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_FGAMIBBFPDC_OFFSET))(this);
		}

		::System::Void DEBJNNLKMNC(::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_DEBJNNLKMNC_OFFSET))(this, a1);
		}

		::System::Void FGBPNLOGKGK(::UnityEngine::Renderer* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_FGBPNLOGKGK_OFFSET))(this, a1);
		}

		::System::Void CCEFCJEHEJC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_CCEFCJEHEJC_OFFSET))(this, a1);
		}

		::System::Void GLKDFELEEHC(::Il2CppArray<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_GLKDFELEEHC_OFFSET))(this, a1);
		}

		::System::String* APMDNBJPCJF(::RPGTools::Timeline::ColorGradingMaskWhitelist_StoryCharacter* a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPGTools::Timeline::ColorGradingMaskWhitelist_StoryCharacter*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_APMDNBJPCJF_OFFSET))(this, a1);
		}

		::System::Void CNHJGDHJJBN(::IKLIHOEDGBE_MOJAKJJEHNC* a1, ::RPGTools::Timeline::ColorGradingMaskWhitelist_StoryCharacter* a2)
		{
			return ((::System::Void(*)(::PVOID, ::IKLIHOEDGBE_MOJAKJJEHNC*, ::RPGTools::Timeline::ColorGradingMaskWhitelist_StoryCharacter*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_CNHJGDHJJBN_OFFSET))(this, a1, a2);
		}

		::IKLIHOEDGBE_MOJAKJJEHNC* HNMAPAHIEGK(::RPGTools::Timeline::ColorGradingMaskWhitelist_StoryCharacter* a1)
		{
			return ((::IKLIHOEDGBE_MOJAKJJEHNC*(*)(::PVOID, ::RPGTools::Timeline::ColorGradingMaskWhitelist_StoryCharacter*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_HNMAPAHIEGK_OFFSET))(this, a1);
		}

		::System::Void BBDMHOHDGDC(::IKLIHOEDGBE_MOJAKJJEHNC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IKLIHOEDGBE_MOJAKJJEHNC*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_BBDMHOHDGDC_OFFSET))(this, a1);
		}

		::System::Void PDIJGFHHAIH(::Il2CppArray<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_PDIJGFHHAIH_OFFSET))(this, a1);
		}

		::System::String* PPHJJDELKJN(::RPGTools::Timeline::ColorGradingMaskWhitelist_StoryVFX a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPGTools::Timeline::ColorGradingMaskWhitelist_StoryVFX))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_PPHJJDELKJN_OFFSET))(this, a1);
		}

		::System::Void CEFNHMOBOOF(::IKLIHOEDGBE_AEPFECGKNBE* a1, ::RPGTools::Timeline::ColorGradingMaskWhitelist_StoryVFX a2)
		{
			return ((::System::Void(*)(::PVOID, ::IKLIHOEDGBE_AEPFECGKNBE*, ::RPGTools::Timeline::ColorGradingMaskWhitelist_StoryVFX))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_CEFNHMOBOOF_OFFSET))(this, a1, a2);
		}

		::IKLIHOEDGBE_AEPFECGKNBE* MEKCACOMAGD(::RPGTools::Timeline::ColorGradingMaskWhitelist_StoryVFX a1)
		{
			return ((::IKLIHOEDGBE_AEPFECGKNBE*(*)(::PVOID, ::RPGTools::Timeline::ColorGradingMaskWhitelist_StoryVFX))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_MEKCACOMAGD_OFFSET))(this, a1);
		}

		::System::Void KCLIALDKIBA(::IKLIHOEDGBE_AEPFECGKNBE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IKLIHOEDGBE_AEPFECGKNBE*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_KCLIALDKIBA_OFFSET))(this, a1);
		}

		::System::Void FIIPNMKPGMB(::Il2CppArray<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_FIIPNMKPGMB_OFFSET))(this, a1);
		}

		::System::Void FBKFIGHDGCB(::IKLIHOEDGBE_HPCFNLIODDJ* a1, ::RPGTools::Timeline::ColorGradingMaskWhitelist_StageItem a2)
		{
			return ((::System::Void(*)(::PVOID, ::IKLIHOEDGBE_HPCFNLIODDJ*, ::RPGTools::Timeline::ColorGradingMaskWhitelist_StageItem))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_FBKFIGHDGCB_OFFSET))(this, a1, a2);
		}

		::IKLIHOEDGBE_HPCFNLIODDJ* KEODEGLPGKH(::RPGTools::Timeline::ColorGradingMaskWhitelist_StageItem a1)
		{
			return ((::IKLIHOEDGBE_HPCFNLIODDJ*(*)(::PVOID, ::RPGTools::Timeline::ColorGradingMaskWhitelist_StageItem))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_KEODEGLPGKH_OFFSET))(this, a1);
		}

		::System::Void FPELJANJFIM(::IKLIHOEDGBE_HPCFNLIODDJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IKLIHOEDGBE_HPCFNLIODDJ*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_FPELJANJFIM_OFFSET))(this, a1);
		}

		::System::Void BOJDDAKPIPJ(::Il2CppArray<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_BOJDDAKPIPJ_OFFSET))(this, a1);
		}

		::System::Void NMHIICHBDFO(::IKLIHOEDGBE_EOPBECOHLPF* a1, ::RPGTools::Timeline::ColorGradingMaskWhitelist_MapEntity a2)
		{
			return ((::System::Void(*)(::PVOID, ::IKLIHOEDGBE_EOPBECOHLPF*, ::RPGTools::Timeline::ColorGradingMaskWhitelist_MapEntity))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_NMHIICHBDFO_OFFSET))(this, a1, a2);
		}

		::IKLIHOEDGBE_EOPBECOHLPF* PNGFPLFEECK(::RPGTools::Timeline::ColorGradingMaskWhitelist_MapEntity a1)
		{
			return ((::IKLIHOEDGBE_EOPBECOHLPF*(*)(::PVOID, ::RPGTools::Timeline::ColorGradingMaskWhitelist_MapEntity))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_PNGFPLFEECK_OFFSET))(this, a1);
		}

		::System::Void PAJGDIOMBNF(::IKLIHOEDGBE_EOPBECOHLPF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IKLIHOEDGBE_EOPBECOHLPF*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_PAJGDIOMBNF_OFFSET))(this, a1);
		}

		::System::Void DLNPDBNMJBP(::RPG::Client::MonoEffect* a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MonoEffect*, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_DLNPDBNMJBP_OFFSET))(this, a1, a2);
		}

		::System::Void PAPNBICLMBA(::IKLIHOEDGBE_PHJMDMGCNKB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IKLIHOEDGBE_PHJMDMGCNKB*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_PAPNBICLMBA_OFFSET))(this, a1);
		}

		::System::Void BKJLBBLFIAA(::IKLIHOEDGBE_PHJMDMGCNKB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IKLIHOEDGBE_PHJMDMGCNKB*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_BKJLBBLFIAA_OFFSET))(this, a1);
		}

		::System::Void KLODBBFJLFH(::IKLIHOEDGBE_PHJMDMGCNKB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IKLIHOEDGBE_PHJMDMGCNKB*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_KLODBBFJLFH_OFFSET))(this, a1);
		}

		::System::Void NABCPENOKGI(::DEBEAKKOHLN* a1, ::System::Single a2, ::System::Single a3, ::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* a4, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::UInt64>* a5, ::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* a6)
		{
			return ((::System::Void(*)(::PVOID, ::DEBEAKKOHLN*, ::System::Single, ::System::Single, ::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::UInt64>*, ::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_NABCPENOKGI_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void PEHHIDMBGLF(::UnityEngine::Renderer* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Single))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_PEHHIDMBGLF_OFFSET))(this, a1, a2);
		}

		::System::Void FHMALMGDJJM(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_FHMALMGDJJM_OFFSET))(this, a1);
		}

		::System::Void MLFOEEBEDGF(::IKLIHOEDGBE_PHJMDMGCNKB* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::IKLIHOEDGBE_PHJMDMGCNKB*, ::System::Single))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_MLFOEEBEDGF_OFFSET))(this, a1, a2);
		}

		::System::Void MLFOEEBEDGF_1(::DEBEAKKOHLN* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::DEBEAKKOHLN*, ::System::Single))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_MLFOEEBEDGF_1_OFFSET))(this, a1, a2);
		}

		::System::Void KJHDBEGCIBN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_KJHDBEGCIBN_OFFSET))(this, a1);
		}

		::System::Void KKHNHNOIFDO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_KKHNHNOIFDO_OFFSET))(this);
		}

		::System::Single ACNEKNPLAOA(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_ACNEKNPLAOA_OFFSET))(this, a1);
		}

		::System::Single PLGKPHFMHCC(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_PLGKPHFMHCC_OFFSET))(this, a1);
		}

		::System::Single ALGFGFDNIBO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_ALGFGFDNIBO_OFFSET))(this);
		}

		::System::String* HDEIHFDFCMA(::RPGTools::Timeline::ColorGradingMaskWhitelist_StageItem a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPGTools::Timeline::ColorGradingMaskWhitelist_StageItem))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_HDEIHFDFCMA_OFFSET))(this, a1);
		}

		::System::String* NJALKEEBCEC(::RPGTools::Timeline::ColorGradingMaskWhitelist_MapEntity a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPGTools::Timeline::ColorGradingMaskWhitelist_MapEntity))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_NJALKEEBCEC_OFFSET))(this, a1);
		}

		::System::Void GKNGHGBPPNM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_GKNGHGBPPNM_OFFSET))(this);
		}

		::System::Void IPGNOLHPDGO(::RPG::GameCore::GameEntity* a1, ::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* a2, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::UInt64>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::UInt64>*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_IPGNOLHPDGO_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean AFCAJAPEOHI(::UnityEngine::Renderer* a1, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::UInt64>* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::UInt64>*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_AFCAJAPEOHI_OFFSET))(this, a1, a2);
		}

		static ::System::Void APDNCKBJJLO(::DEBEAKKOHLN* a1, ::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* a2)
		{
			return ((::System::Void(*)(::DEBEAKKOHLN*, ::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_APDNCKBJJLO_OFFSET))(a1, a2);
		}

	};
