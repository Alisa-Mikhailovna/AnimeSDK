#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APFLEBPPFBN_ODGEAHFDNKJ.h"
#include "unitysdk/NJGPJKGFCBI.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingCellInputKind.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingDisappearAudioCue.h"
#include "unitysdk/RPG/Client/TriggerEffectParamsRef.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAnimationCue.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingKillPresentation.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingUnitDisappearReason.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/ALKHIHHGNKG.h"
#include "unitysdk/FIMPEFJKLCA.h"
#include "unitysdk/IFMHKJNLHAN.h"
#include "unitysdk/IGFHJKNOMDK.h"
#include "unitysdk/KHDGKPGPODA.h"
#include "unitysdk/KPICGJFBGHG.h"
#include "unitysdk/NJAKEDOMAHA.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
class AEBOHHAHKCI;
class AOPFJGOELGI;
class APFLEBPPFBN;
class BCEJIEJPDFN;
class CAIHLOPFFLD;
class DJJJHKDOKNJ;
class ENGCILFEIDN;
class IHOCHAPACGD;
class KEAFPDJLPEK;
class LLAJMFHDHNK;
class OEPHCPEPJNO;
namespace RPG::Client { class NamedCurve; }
namespace RPG::Client { class UIDragScope; }
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingBoard; }
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingCellView; }
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingLineEffectController; }
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingUnitView; }
namespace RPG::GameCore { class BangbooVsChenlingCellConfig; }
namespace RPG::GameCore { class BangbooVsChenlingCommonPresentationConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace RPG::GameCore { class BangbooVsChenlingProjectileConfig; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define APFLEBPPFBN_AANDCFDFPGM_OFFSET UNITYSDK_OFFSET(0x17685170)
#define APFLEBPPFBN_ADD_CUTINREQUESTED_OFFSET UNITYSDK_OFFSET(0x1767FB10)
#define APFLEBPPFBN_ADD_FOCUSEDUNITCHANGED_OFFSET UNITYSDK_OFFSET(0x1767FC10)
#define APFLEBPPFBN_AJAAKCFOFFM_OFFSET UNITYSDK_OFFSET(0x17680F90)
#define APFLEBPPFBN_BAHDHFJHDIC_OFFSET UNITYSDK_OFFSET(0x176879F0)
#define APFLEBPPFBN_BBPLEJMDLDK_OFFSET UNITYSDK_OFFSET(0x1768A1B0)
#define APFLEBPPFBN_BCCBLBGACIM_OFFSET UNITYSDK_OFFSET(0x1767F8F0)
#define APFLEBPPFBN_BEMAGACBJNI_OFFSET UNITYSDK_OFFSET(0x17680900)
#define APFLEBPPFBN_BHEMHMPEHFB_OFFSET UNITYSDK_OFFSET(0x176887C0)
#define APFLEBPPFBN_BILFHIJMKLM_OFFSET UNITYSDK_OFFSET(0x176877E0)
#define APFLEBPPFBN_BLJNJMLAKFL_OFFSET UNITYSDK_OFFSET(0x17680620)
#define APFLEBPPFBN_BMFIGMOKBAG_OFFSET UNITYSDK_OFFSET(0x17688C40)
#define APFLEBPPFBN_BPIDIMKELHG_OFFSET UNITYSDK_OFFSET(0x17680420)
#define APFLEBPPFBN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1767FCD0)
#define APFLEBPPFBN_CECBFCOAMON_OFFSET UNITYSDK_OFFSET(0x17682D20)
#define APFLEBPPFBN_CEEBDDNHBND_OFFSET UNITYSDK_OFFSET(0x17687330)
#define APFLEBPPFBN_CEFGGIJFECF_OFFSET UNITYSDK_OFFSET(0x1768C1E0)
#define APFLEBPPFBN_CJOBCBELKNP_OFFSET UNITYSDK_OFFSET(0x176838B0)
#define APFLEBPPFBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1767FDB0)
#define APFLEBPPFBN_DECLEDPAGPD_OFFSET UNITYSDK_OFFSET(0x1767F960)
#define APFLEBPPFBN_DEIEPNFKHDI_OFFSET UNITYSDK_OFFSET(0x17684930)
#define APFLEBPPFBN_DEMLAAHDFOB_OFFSET UNITYSDK_OFFSET(0x176819C0)
#define APFLEBPPFBN_DENFOBFHAHH_OFFSET UNITYSDK_OFFSET(0x17688300)
#define APFLEBPPFBN_DGFOGBCJCAJ_OFFSET UNITYSDK_OFFSET(0x1768B7B0)
#define APFLEBPPFBN_DHGMBCMLCMN_OFFSET UNITYSDK_OFFSET(0x17687C90)
#define APFLEBPPFBN_DINBBALFDFG_OFFSET UNITYSDK_OFFSET(0x17683410)
#define APFLEBPPFBN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17688CE0)
#define APFLEBPPFBN_DNICHAPNNAH_OFFSET UNITYSDK_OFFSET(0x17680860)
#define APFLEBPPFBN_DNOJNDLEFEI_OFFSET UNITYSDK_OFFSET(0x17688450)
#define APFLEBPPFBN_EBJNOGJCFFG_OFFSET UNITYSDK_OFFSET(0x176832F0)
#define APFLEBPPFBN_EEPBALPOKON_OFFSET UNITYSDK_OFFSET(0x17681940)
#define APFLEBPPFBN_EFKJAPIFMFE_OFFSET UNITYSDK_OFFSET(0x17687550)
#define APFLEBPPFBN_EHMCHJNMKAD_OFFSET UNITYSDK_OFFSET(0x1768B2B0)
#define APFLEBPPFBN_ELAOBFIPBDD_OFFSET UNITYSDK_OFFSET(0x1768B3C0)
#define APFLEBPPFBN_ENPHEAOGLEP_OFFSET UNITYSDK_OFFSET(0x17685BF0)
#define APFLEBPPFBN_FBIBINDHLDO_OFFSET UNITYSDK_OFFSET(0x176867B0)
#define APFLEBPPFBN_FCLIFGLGNIM_OFFSET UNITYSDK_OFFSET(0x17688A00)
#define APFLEBPPFBN_FENBFEANDEJ_OFFSET UNITYSDK_OFFSET(0x17681B90)
#define APFLEBPPFBN_FLGOLLPEAPJ_OFFSET UNITYSDK_OFFSET(0x17688210)
#define APFLEBPPFBN_FPHMGJALHON_OFFSET UNITYSDK_OFFSET(0x176858A0)
#define APFLEBPPFBN_GBJKJNNMOIH_OFFSET UNITYSDK_OFFSET(0x176817D0)
#define APFLEBPPFBN_GCFKBNCBHEF_OFFSET UNITYSDK_OFFSET(0x176825F0)
#define APFLEBPPFBN_GDNDMGKBIBI_OFFSET UNITYSDK_OFFSET(0x17687E50)
#define APFLEBPPFBN_GEDLLNMPDOG_OFFSET UNITYSDK_OFFSET(0x17686340)
#define APFLEBPPFBN_GET_BOARD_OFFSET UNITYSDK_OFFSET(0x1767F8E0)
#define APFLEBPPFBN_HAKDLAABMJD_OFFSET UNITYSDK_OFFSET(0x17683DF0)
#define APFLEBPPFBN_HCEBEDFEPLJ_OFFSET UNITYSDK_OFFSET(0x17684220)
#define APFLEBPPFBN_HCFHCHBPPJC_OFFSET UNITYSDK_OFFSET(0x17685060)
#define APFLEBPPFBN_HHFOBHEHBPI_OFFSET UNITYSDK_OFFSET(0x17682840)
#define APFLEBPPFBN_HHHBOFIFHLE_OFFSET UNITYSDK_OFFSET(0x1768C0C0)
#define APFLEBPPFBN_HJFABBKGBFG_OFFSET UNITYSDK_OFFSET(0x1768A810)
#define APFLEBPPFBN_HMDIDBOFGML_OFFSET UNITYSDK_OFFSET(0x17687720)
#define APFLEBPPFBN_HNPKLLFBFHO_OFFSET UNITYSDK_OFFSET(0x17683C70)
#define APFLEBPPFBN_IAADOMGNHEC_OFFSET UNITYSDK_OFFSET(0x17683F60)
#define APFLEBPPFBN_ICPMCBBDFCB_OFFSET UNITYSDK_OFFSET(0x176833B0)
#define APFLEBPPFBN_IDIGKMGPANN_1_OFFSET UNITYSDK_OFFSET(0x17684620)
#define APFLEBPPFBN_IDIGKMGPANN_OFFSET UNITYSDK_OFFSET(0x17684020)
#define APFLEBPPFBN_IENDCBPPOLJ_OFFSET UNITYSDK_OFFSET(0x17683220)
#define APFLEBPPFBN_IIMHIAHELIO_OFFSET UNITYSDK_OFFSET(0x17682940)
#define APFLEBPPFBN_IJKIJPMBIDL_OFFSET UNITYSDK_OFFSET(0x17687D70)
#define APFLEBPPFBN_IJPIMFINMGJ_OFFSET UNITYSDK_OFFSET(0x1768B200)
#define APFLEBPPFBN_INDIDHKGDOO_OFFSET UNITYSDK_OFFSET(0x17685B30)
#define APFLEBPPFBN_JAIFDOFFPGA_OFFSET UNITYSDK_OFFSET(0x17683D30)
#define APFLEBPPFBN_JCDCOHDJBHB_OFFSET UNITYSDK_OFFSET(0x17685DC0)
#define APFLEBPPFBN_JGPBBPKJCOJ_OFFSET UNITYSDK_OFFSET(0x17687FA0)
#define APFLEBPPFBN_JHEIKPFDKBK_OFFSET UNITYSDK_OFFSET(0x17688640)
#define APFLEBPPFBN_JHFEECHIDEN_OFFSET UNITYSDK_OFFSET(0x176885E0)
#define APFLEBPPFBN_JKIKBNDDCBJ_OFFSET UNITYSDK_OFFSET(0x17681CE0)
#define APFLEBPPFBN_JOLFGKJCHDA_OFFSET UNITYSDK_OFFSET(0x17689860)
#define APFLEBPPFBN_JOMMNMBBCDB_OFFSET UNITYSDK_OFFSET(0x17684E40)
#define APFLEBPPFBN_JPMMPLBKJBP_OFFSET UNITYSDK_OFFSET(0x176829F0)
#define APFLEBPPFBN_KBHKJIPOGMM_OFFSET UNITYSDK_OFFSET(0x17681B00)
#define APFLEBPPFBN_KCOMPKNOKBI_OFFSET UNITYSDK_OFFSET(0x176834A0)
#define APFLEBPPFBN_KDDKOBBDHIB_OFFSET UNITYSDK_OFFSET(0x17687EE0)
#define APFLEBPPFBN_KDPENFLPHHO_OFFSET UNITYSDK_OFFSET(0x17689A30)
#define APFLEBPPFBN_KGMDHJBAHJM_OFFSET UNITYSDK_OFFSET(0x17688150)
#define APFLEBPPFBN_KJABFCAMABK_OFFSET UNITYSDK_OFFSET(0x176835D0)
#define APFLEBPPFBN_KKMJEAOPPDK_OFFSET UNITYSDK_OFFSET(0x176869B0)
#define APFLEBPPFBN_KLHJJBCCJGL_OFFSET UNITYSDK_OFFSET(0x176848C0)
#define APFLEBPPFBN_KLLFFDPNFML_OFFSET UNITYSDK_OFFSET(0x17686590)
#define APFLEBPPFBN_KMIENOHHJKP_OFFSET UNITYSDK_OFFSET(0x17685770)
#define APFLEBPPFBN_KNPMKIILCKC_OFFSET UNITYSDK_OFFSET(0x17680E70)
#define APFLEBPPFBN_LAKEHHLGNJK_OFFSET UNITYSDK_OFFSET(0x176886F0)
#define APFLEBPPFBN_LBDECENBLJA_OFFSET UNITYSDK_OFFSET(0x176839F0)
#define APFLEBPPFBN_LDOCLNLMMFC_OFFSET UNITYSDK_OFFSET(0x1768A270)
#define APFLEBPPFBN_LGNNANGDKHE_OFFSET UNITYSDK_OFFSET(0x17683640)
#define APFLEBPPFBN_LICDGNPHCCG_OFFSET UNITYSDK_OFFSET(0x17683580)
#define APFLEBPPFBN_LIFMEJDNFGD_OFFSET UNITYSDK_OFFSET(0x17683120)
#define APFLEBPPFBN_LLAMAAANHDJ_OFFSET UNITYSDK_OFFSET(0x17681110)
#define APFLEBPPFBN_LOGNCLBPHEE_OFFSET UNITYSDK_OFFSET(0x17686510)
#define APFLEBPPFBN_MEJJMICFKCF_OFFSET UNITYSDK_OFFSET(0x1768A4F0)
#define APFLEBPPFBN_MFMBALHFMBM_OFFSET UNITYSDK_OFFSET(0x17683A70)
#define APFLEBPPFBN_MFNBDDBJGNE_OFFSET UNITYSDK_OFFSET(0x1768B550)
#define APFLEBPPFBN_MFPPFKAMPPP_OFFSET UNITYSDK_OFFSET(0x17689BA0)
#define APFLEBPPFBN_MIAIKLEADCE_OFFSET UNITYSDK_OFFSET(0x17683940)
#define APFLEBPPFBN_MODMBGOHLDJ_OFFSET UNITYSDK_OFFSET(0x17680EE0)
#define APFLEBPPFBN_MPDCADFLFHF_OFFSET UNITYSDK_OFFSET(0x17687110)
#define APFLEBPPFBN_NADNLIOIMFC_OFFSET UNITYSDK_OFFSET(0x1768B4C0)
#define APFLEBPPFBN_NCCGFJNLFHC_OFFSET UNITYSDK_OFFSET(0x17686170)
#define APFLEBPPFBN_NCOFBEAAEHC_OFFSET UNITYSDK_OFFSET(0x17683BB0)
#define APFLEBPPFBN_NGLDFECGGHJ_OFFSET UNITYSDK_OFFSET(0x17686CB0)
#define APFLEBPPFBN_NOBFDBKFBGO_OFFSET UNITYSDK_OFFSET(0x1768AA90)
#define APFLEBPPFBN_NPJNHLIIBKC_OFFSET UNITYSDK_OFFSET(0x1767F9C0)
#define APFLEBPPFBN_OAAOBBNPDEJ_OFFSET UNITYSDK_OFFSET(0x17684300)
#define APFLEBPPFBN_OEHEDGEFAKC_OFFSET UNITYSDK_OFFSET(0x176826B0)
#define APFLEBPPFBN_OLPAMLCELCF_OFFSET UNITYSDK_OFFSET(0x17684170)
#define APFLEBPPFBN_OMHFHNOEPJK_OFFSET UNITYSDK_OFFSET(0x17685F90)
#define APFLEBPPFBN_OOBDGLGHGFD_OFFSET UNITYSDK_OFFSET(0x1768A110)
#define APFLEBPPFBN_OOKFKOGFIFN_OFFSET UNITYSDK_OFFSET(0x17688070)
#define APFLEBPPFBN_PGDAPMADMBM_OFFSET UNITYSDK_OFFSET(0x1768B650)
#define APFLEBPPFBN_PNHNPNHFINH_OFFSET UNITYSDK_OFFSET(0x17685AB0)
#define APFLEBPPFBN_REMOVE_CUTINREQUESTED_OFFSET UNITYSDK_OFFSET(0x1767FB90)
#define APFLEBPPFBN_REMOVE_FOCUSEDUNITCHANGED_OFFSET UNITYSDK_OFFSET(0x1767FC70)
#define APFLEBPPFBN__BINDFLOWSERVICE_B__54_0_OFFSET UNITYSDK_OFFSET(0x1768C4C0)
#define APFLEBPPFBN___CTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x1768C4B0)

inline static constexpr unsigned int APFLEBPPFBN_TypeDefinitionIndex = 82772;

	class APFLEBPPFBN
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::Client::NamedCurve*>* DIFIIMEJLBP; // 0x30
		::System::IDisposable* EDACAGEPIKL; // 0x38
		::System::IDisposable* OAHFEBMEHJB; // 0x40
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* _Board_k__BackingField; // 0x48
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* NLFBCKBPNNC; // 0x50
		::BCEJIEJPDFN* EEFMDEHLLFI; // 0x58
		::System::Action_1<::System::Int32>* FocusedUnitChanged; // 0x60
		::RPG::GameCore::BangbooVsChenlingCommonPresentationConfig* AGHLFOHDADK; // 0x68
		::DJJJHKDOKNJ* DPNJINNNAOO; // 0x70
		::System::IDisposable* DMFOKMGNGPA; // 0x78
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* IJEDAEGHJGB; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* AEFHOIFIIAC; // 0x88
		::UnityEngine::Transform* KBBHCBGNBGF; // 0x90
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x98
		::KEAFPDJLPEK* PDENFEFCAGN; // 0xA0
		::AEBOHHAHKCI* LAKAJLPIHLC; // 0xA8
		::RPG::Client::UIDragScope* ECNAJIDHLDC; // 0xB0
		::CAIHLOPFFLD* LHKJODAIEAJ; // 0xB8
		::UnityEngine::GameObject* FLMJGMEBONA; // 0xC0
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0xC8
		::System::IDisposable* DLCFEAJCHPJ; // 0xD0
		::System::Collections::Generic::List_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController*>* KJOIGIHAOBI; // 0xD8
		::APFLEBPPFBN_ODGEAHFDNKJ MFMLMIPJCIK; // 0xE0
		::System::Action_1<::NJGPJKGFCBI>* CutinRequested; // 0xF8
		::System::IDisposable* JDEJCDDMHMP; // 0x100
		::System::Collections::Generic::List_1<::RPG::Client::TriggerEffectParamsRef>* HLINLHOOFFN; // 0x108
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView* CFMOGHBIIGL; // 0x110
		::IHOCHAPACGD* MODLHGNLJAG; // 0x118
		::System::Int32 BFDBJFNMPHH; // 0x120
		::System::Boolean PPIGLCIEIIM; // 0x124
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 AHDBIKPKMGM; // 0x128
		::System::Single DCAJFCMFHAC; // 0x134
		::System::Int32 AGHBKCCDOFI; // 0x138
		::System::Int32 PPDICANIMCC; // 0x13C
		::System::Int32 MBAIPFKIIJI; // 0x140
		::System::UInt32 GEBPNLJAJDG; // 0x144
		::System::Int32 KFMFOOHAPAG; // 0x148
		::System::Int32 MGIEJJBFBKH; // 0x14C
		// static const ::System::String* DPMJLGICGBE; // 0x0
		// static const ::System::String* DMDLKOHIAHI; // 0x0
		::System::Void _ctor(::KEAFPDJLPEK* a1, ::ENGCILFEIDN* a2, ::BCEJIEJPDFN* a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* a4, ::LLAJMFHDHNK* a5, ::AEBOHHAHKCI* a6, ::IHOCHAPACGD* a7)
		{
			return ((::System::Void(*)(::PVOID, ::KEAFPDJLPEK*, ::ENGCILFEIDN*, ::BCEJIEJPDFN*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*, ::LLAJMFHDHNK*, ::AEBOHHAHKCI*, ::IHOCHAPACGD*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* get_Board()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_GET_BOARD_OFFSET))(this);
		}

		::System::Boolean BCCBLBGACIM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_BCCBLBGACIM_OFFSET))(this);
		}

		::System::Boolean DECLEDPAGPD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_DECLEDPAGPD_OFFSET))(this);
		}

		::UnityEngine::Vector3 NPJNHLIIBKC()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_NPJNHLIIBKC_OFFSET))(this);
		}

		::System::Void add_CutinRequested(::System::Action_1<::NJGPJKGFCBI>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::NJGPJKGFCBI>*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_ADD_CUTINREQUESTED_OFFSET))(this, a1);
		}

		::System::Void remove_CutinRequested(::System::Action_1<::NJGPJKGFCBI>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::NJGPJKGFCBI>*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_REMOVE_CUTINREQUESTED_OFFSET))(this, a1);
		}

		::System::Void add_FocusedUnitChanged(::System::Action_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_ADD_FOCUSEDUNITCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_FocusedUnitChanged(::System::Action_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_REMOVE_FOCUSEDUNITCHANGED_OFFSET))(this, a1);
		}

		static ::APFLEBPPFBN* BPLPBPMEODA(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* a1, ::KEAFPDJLPEK* a2, ::ENGCILFEIDN* a3, ::BCEJIEJPDFN* a4, ::LLAJMFHDHNK* a5, ::AEBOHHAHKCI* a6, ::IHOCHAPACGD* a7)
		{
			return ((::APFLEBPPFBN*(*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*, ::KEAFPDJLPEK*, ::ENGCILFEIDN*, ::BCEJIEJPDFN*, ::LLAJMFHDHNK*, ::AEBOHHAHKCI*, ::IHOCHAPACGD*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_BPLPBPMEODA_OFFSET))(a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void BPIDIMKELHG(::CAIHLOPFFLD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CAIHLOPFFLD*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_BPIDIMKELHG_OFFSET))(this, a1);
		}

		::System::Boolean DNICHAPNNAH(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APFLEBPPFBN_DNICHAPNNAH_OFFSET))(this, a1);
		}

		::System::Void BEMAGACBJNI(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingCellConfig* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingCellConfig*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_BEMAGACBJNI_OFFSET))(this, a1, a2);
		}

		::System::Void LLAMAAANHDJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_LLAMAAANHDJ_OFFSET))(this);
		}

		::System::Void BLJNJMLAKFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_BLJNJMLAKFL_OFFSET))(this);
		}

		::System::Void AJAAKCFOFFM(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN_AJAAKCFOFFM_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean KNPMKIILCKC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_KNPMKIILCKC_OFFSET))(this);
		}

		::System::Boolean MODMBGOHLDJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_MODMBGOHLDJ_OFFSET))(this);
		}

		::System::Boolean EEPBALPOKON(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_EEPBALPOKON_OFFSET))(this, a1, a2);
		}

		::System::Boolean DEMLAAHDFOB(::System::Int32 a1, ::System::Int32 a2, ::KPICGJFBGHG a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::KPICGJFBGHG))((::PBYTE)hIl2Cpp + APFLEBPPFBN_DEMLAAHDFOB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KBHKJIPOGMM(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView*, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN_KBHKJIPOGMM_OFFSET))(this, a1, a2);
		}

		::System::Void GBJKJNNMOIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_GBJKJNNMOIH_OFFSET))(this);
		}

		::System::Void JKIKBNDDCBJ(::RPG::Client::UIDragScope* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDragScope*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_JKIKBNDDCBJ_OFFSET))(this, a1);
		}

		::System::Void GCFKBNCBHEF(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_GCFKBNCBHEF_OFFSET))(this, a1, a2);
		}

		::System::Void OEHEDGEFAKC(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_OEHEDGEFAKC_OFFSET))(this, a1);
		}

		::System::Void CECBFCOAMON(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_CECBFCOAMON_OFFSET))(this, a1);
		}

		::System::Void LIFMEJDNFGD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN_LIFMEJDNFGD_OFFSET))(this, a1);
		}

		::System::Void IENDCBPPOLJ(::System::Int32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_IENDCBPPOLJ_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void EBJNOGJCFFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_EBJNOGJCFFG_OFFSET))(this);
		}

		::System::Boolean ICPMCBBDFCB(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_ICPMCBBDFCB_OFFSET))(this, a1);
		}

		::System::Void DINBBALFDFG(::System::Int32 a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + APFLEBPPFBN_DINBBALFDFG_OFFSET))(this, a1, a2);
		}

		::System::Void KCOMPKNOKBI(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APFLEBPPFBN_KCOMPKNOKBI_OFFSET))(this, a1);
		}

		::System::Boolean KJABFCAMABK(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_KJABFCAMABK_OFFSET))(this, a1);
		}

		::System::Void LICDGNPHCCG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_LICDGNPHCCG_OFFSET))(this);
		}

		::System::Void LGNNANGDKHE(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN_LGNNANGDKHE_OFFSET))(this, a1);
		}

		::System::Void MIAIKLEADCE(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_MIAIKLEADCE_OFFSET))(this, a1, a2);
		}

		::System::Boolean MFMBALHFMBM(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_MFMBALHFMBM_OFFSET))(this, a1, a2);
		}

		::System::Void NCOFBEAAEHC(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_NCOFBEAAEHC_OFFSET))(this, a1, a2);
		}

		::System::Void HNPKLLFBFHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_HNPKLLFBFHO_OFFSET))(this);
		}

		::System::Void JAIFDOFFPGA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_JAIFDOFFPGA_OFFSET))(this);
		}

		::System::Boolean HAKDLAABMJD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_HAKDLAABMJD_OFFSET))(this);
		}

		::System::Void IAADOMGNHEC(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_IAADOMGNHEC_OFFSET))(this, a1, a2);
		}

		::System::Void IDIGKMGPANN(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::RPG::GameCore::BangbooVsChenlingTag a3)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + APFLEBPPFBN_IDIGKMGPANN_OFFSET))(this, a1, a2, a3);
		}

		::System::Void IDIGKMGPANN_1(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a2, ::UnityEngine::Vector3 a3)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + APFLEBPPFBN_IDIGKMGPANN_1_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean DEIEPNFKHDI(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::RPG::GameCore::BangbooVsChenlingTag a3, ::OEPHCPEPJNO* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::RPG::GameCore::BangbooVsChenlingTag, ::OEPHCPEPJNO*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_DEIEPNFKHDI_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean HCFHCHBPPJC(::AOPFJGOELGI* a1, ::OEPHCPEPJNO* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::OEPHCPEPJNO*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_HCFHCHBPPJC_OFFSET))(this, a1, a2);
		}

		::System::Void AANDCFDFPGM(::AOPFJGOELGI* a1, ::OEPHCPEPJNO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::OEPHCPEPJNO*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_AANDCFDFPGM_OFFSET))(this, a1, a2);
		}

		::System::Void INDIDHKGDOO(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_INDIDHKGDOO_OFFSET))(this, a1);
		}

		::System::Void ENPHEAOGLEP(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_ENPHEAOGLEP_OFFSET))(this, a1);
		}

		::System::Void JCDCOHDJBHB(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_JCDCOHDJBHB_OFFSET))(this, a1);
		}

		::System::Void OMHFHNOEPJK(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_OMHFHNOEPJK_OFFSET))(this, a1, a2);
		}

		::System::Void NCCGFJNLFHC(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_NCCGFJNLFHC_OFFSET))(this, a1);
		}

		::System::Void GEDLLNMPDOG(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_GEDLLNMPDOG_OFFSET))(this, a1, a2);
		}

		::System::Void LOGNCLBPHEE(::System::Int32 a1, ::System::Int32 a2, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_LOGNCLBPHEE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KLLFFDPNFML(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Single a6, ::System::Single a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + APFLEBPPFBN_KLLFFDPNFML_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void FBIBINDHLDO(::System::Int32 a1, ::System::UInt32 a2, ::RPG::GameCore::BangbooVsChenlingAnimationCue a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingAnimationCue))((::PBYTE)hIl2Cpp + APFLEBPPFBN_FBIBINDHLDO_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KKMJEAOPPDK(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_KKMJEAOPPDK_OFFSET))(this, a1, a2);
		}

		::System::Void NGLDFECGGHJ(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason a2, ::RPG::GameCore::BangbooVsChenlingKillPresentation a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue))((::PBYTE)hIl2Cpp + APFLEBPPFBN_NGLDFECGGHJ_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void MPDCADFLFHF(::System::Int32 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + APFLEBPPFBN_MPDCADFLFHF_OFFSET))(this, a1, a2);
		}

		::System::Void CEEBDDNHBND(::System::Int32 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + APFLEBPPFBN_CEEBDDNHBND_OFFSET))(this, a1, a2);
		}

		::System::Void EFKJAPIFMFE(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_EFKJAPIFMFE_OFFSET))(this, a1);
		}

		::System::Void HMDIDBOFGML(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_HMDIDBOFGML_OFFSET))(this, a1);
		}

		::System::Void BILFHIJMKLM(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APFLEBPPFBN_BILFHIJMKLM_OFFSET))(this, a1);
		}

		::System::Void BAHDHFJHDIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_BAHDHFJHDIC_OFFSET))(this);
		}

		::System::Void DHGMBCMLCMN(::System::Int32 a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + APFLEBPPFBN_DHGMBCMLCMN_OFFSET))(this, a1, a2);
		}

		::System::Void IJKIJPMBIDL(::System::Int32 a1, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_IJKIJPMBIDL_OFFSET))(this, a1, a2);
		}

		::System::Void GDNDMGKBIBI(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN_GDNDMGKBIBI_OFFSET))(this, a1, a2);
		}

		::System::Void KDDKOBBDHIB(::System::Int32 a1, ::System::String* a2, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a3, ::System::Boolean a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN_KDDKOBBDHIB_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void JGPBBPKJCOJ(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN_JGPBBPKJCOJ_OFFSET))(this, a1, a2);
		}

		::System::Void OOKFKOGFIFN(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN_OOKFKOGFIFN_OFFSET))(this, a1, a2);
		}

		::System::Void KGMDHJBAHJM(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN_KGMDHJBAHJM_OFFSET))(this, a1, a2);
		}

		::System::Void FLGOLLPEAPJ(::System::Int32 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + APFLEBPPFBN_FLGOLLPEAPJ_OFFSET))(this, a1, a2);
		}

		::System::Void DENFOBFHAHH(::System::Int32 a1, ::System::Nullable_1<::UnityEngine::Quaternion> a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::UnityEngine::Quaternion>, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN_DENFOBFHAHH_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::AnimationCurve* DNOJNDLEFEI(::System::String* a1)
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_DNOJNDLEFEI_OFFSET))(this, a1);
		}

		::System::Void JHFEECHIDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_JHFEECHIDEN_OFFSET))(this);
		}

		::System::Void JHEIKPFDKBK(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_JHEIKPFDKBK_OFFSET))(this, a1);
		}

		::System::Void LAKEHHLGNJK(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason a2, ::RPG::GameCore::BangbooVsChenlingKillPresentation a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue a4)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingUnitDisappearReason, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDisappearAudioCue))((::PBYTE)hIl2Cpp + APFLEBPPFBN_LAKEHHLGNJK_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void BHEMHMPEHFB(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_BHEMHMPEHFB_OFFSET))(this, a1);
		}

		::System::Void BMFIGMOKBAG(::NJGPJKGFCBI a1)
		{
			return ((::System::Void(*)(::PVOID, ::NJGPJKGFCBI))((::PBYTE)hIl2Cpp + APFLEBPPFBN_BMFIGMOKBAG_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_DISPOSE_OFFSET))(this);
		}

		::System::Void KDPENFLPHHO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_KDPENFLPHHO_OFFSET))(this, a1);
		}

		::System::Void JOLFGKJCHDA(::System::Collections::Generic::List_1<::RPG::Client::TriggerEffectParamsRef>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::Client::TriggerEffectParamsRef>*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_JOLFGKJCHDA_OFFSET))(this, a1);
		}

		::System::Void MFPPFKAMPPP(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + APFLEBPPFBN_MFPPFKAMPPP_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void OOBDGLGHGFD(::KHDGKPGPODA a1)
		{
			return ((::System::Void(*)(::PVOID, ::KHDGKPGPODA))((::PBYTE)hIl2Cpp + APFLEBPPFBN_OOBDGLGHGFD_OFFSET))(this, a1);
		}

		::System::Void LBDECENBLJA(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_LBDECENBLJA_OFFSET))(this, a1, a2, a3);
		}

		::System::Void BBPLEJMDLDK(::IGFHJKNOMDK a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGFHJKNOMDK))((::PBYTE)hIl2Cpp + APFLEBPPFBN_BBPLEJMDLDK_OFFSET))(this, a1);
		}

		::System::Void LDOCLNLMMFC(::FIMPEFJKLCA a1)
		{
			return ((::System::Void(*)(::PVOID, ::FIMPEFJKLCA))((::PBYTE)hIl2Cpp + APFLEBPPFBN_LDOCLNLMMFC_OFFSET))(this, a1);
		}

		::System::Void MEJJMICFKCF(::ALKHIHHGNKG a1)
		{
			return ((::System::Void(*)(::PVOID, ::ALKHIHHGNKG))((::PBYTE)hIl2Cpp + APFLEBPPFBN_MEJJMICFKCF_OFFSET))(this, a1);
		}

		::System::Void HJFABBKGBFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_HJFABBKGBFG_OFFSET))(this);
		}

		::System::Void JPMMPLBKJBP(::System::String* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_JPMMPLBKJBP_OFFSET))(this, a1, a2);
		}

		::System::Void CJOBCBELKNP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_CJOBCBELKNP_OFFSET))(this);
		}

		::System::Void HHFOBHEHBPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_HHFOBHEHBPI_OFFSET))(this);
		}

		::System::Void OAAOBBNPDEJ(::AOPFJGOELGI* a1, ::System::String* a2, ::System::Single a3, ::UnityEngine::Transform* a4, ::System::String* a5, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a6)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::System::String*, ::System::Single, ::UnityEngine::Transform*, ::System::String*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_OAAOBBNPDEJ_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::UnityEngine::GameObject* NOBFDBKFBGO(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::System::String* a3, ::System::Single a4, ::UnityEngine::Transform* a5, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a6)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::String*, ::System::Single, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_NOBFDBKFBGO_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::UnityEngine::Transform* OLPAMLCELCF(::RPG::GameCore::BangbooVsChenlingTag a1)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + APFLEBPPFBN_OLPAMLCELCF_OFFSET))(this, a1);
		}

		::UnityEngine::Transform* KLHJJBCCJGL()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_KLHJJBCCJGL_OFFSET))(this);
		}

		::System::Boolean IJPIMFINMGJ(::System::Int32 a1, ::System::String* a2, ::UnityEngine::Transform* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_IJPIMFINMGJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean EHMCHJNMKAD(::System::Int32 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + APFLEBPPFBN_EHMCHJNMKAD_OFFSET))(this, a1, a2);
		}

		::System::Boolean JOMMNMBBCDB(::AOPFJGOELGI* a1, ::System::Int32 a2, ::APFLEBPPFBN_ODGEAHFDNKJ a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::System::Int32, ::APFLEBPPFBN_ODGEAHFDNKJ))((::PBYTE)hIl2Cpp + APFLEBPPFBN_JOMMNMBBCDB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void FENBFEANDEJ(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN_FENBFEANDEJ_OFFSET))(this, a1, a2);
		}

		::System::Boolean NADNLIOIMFC(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN_NADNLIOIMFC_OFFSET))(this, a1, a2);
		}

		::System::Void MFNBDDBJGNE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_MFNBDDBJGNE_OFFSET))(this, a1);
		}

		::System::Boolean IIMHIAHELIO(::System::Int32 a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_IIMHIAHELIO_OFFSET))(this, a1, a2);
		}

		::System::Boolean ELAOBFIPBDD(::System::Int32 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + APFLEBPPFBN_ELAOBFIPBDD_OFFSET))(this, a1, a2);
		}

		::UnityEngine::Vector3 PGDAPMADMBM()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_PGDAPMADMBM_OFFSET))(this);
		}

		::System::Void FPHMGJALHON(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_FPHMGJALHON_OFFSET))(this, a1, a2);
		}

		::System::Void DGFOGBCJCAJ(::IFMHKJNLHAN a1)
		{
			return ((::System::Void(*)(::PVOID, ::IFMHKJNLHAN))((::PBYTE)hIl2Cpp + APFLEBPPFBN_DGFOGBCJCAJ_OFFSET))(this, a1);
		}

		::System::Void HHHBOFIFHLE(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_HHHBOFIFHLE_OFFSET))(this, a1);
		}

		::System::Void CEFGGIJFECF(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_CEFGGIJFECF_OFFSET))(this, a1);
		}

		static ::System::Void KMIENOHHJKP(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a1, ::AOPFJGOELGI* a2)
		{
			return ((::System::Void(*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + APFLEBPPFBN_KMIENOHHJKP_OFFSET))(a1, a2);
		}

		static ::System::Void PNHNPNHFINH(::APFLEBPPFBN_ODGEAHFDNKJ a1)
		{
			return ((::System::Void(*)(::APFLEBPPFBN_ODGEAHFDNKJ))((::PBYTE)hIl2Cpp + APFLEBPPFBN_PNHNPNHFINH_OFFSET))(a1);
		}

		::System::Void FCLIFGLGNIM(::APFLEBPPFBN_ODGEAHFDNKJ a1)
		{
			return ((::System::Void(*)(::PVOID, ::APFLEBPPFBN_ODGEAHFDNKJ))((::PBYTE)hIl2Cpp + APFLEBPPFBN_FCLIFGLGNIM_OFFSET))(this, a1);
		}

		static ::System::String* HCEBEDFEPLJ(::RPG::GameCore::BangbooVsChenlingTag a1, ::System::Int32 a2)
		{
			return ((::System::String*(*)(::RPG::GameCore::BangbooVsChenlingTag, ::System::Int32))((::PBYTE)hIl2Cpp + APFLEBPPFBN_HCEBEDFEPLJ_OFFSET))(a1, a2);
		}

		::System::Void __ctor_b__53_0(::NJAKEDOMAHA a1)
		{
			return ((::System::Void(*)(::PVOID, ::NJAKEDOMAHA))((::PBYTE)hIl2Cpp + APFLEBPPFBN___CTOR_B__53_0_OFFSET))(this, a1);
		}

		::System::Void _BindFlowService_b__54_0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN__BINDFLOWSERVICE_B__54_0_OFFSET))(this, a1);
		}

	};
