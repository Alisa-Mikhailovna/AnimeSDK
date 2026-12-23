#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonInitializationResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class ABOFEACHGAL;
class BGIOALBOEEE;
class BMDAMDMLEJD;
class CCIIBMDGFIJ;
class CCKNKBNHJCA;
class DPAKHNECBIC;
class FPFCCOBCBIA;
class GEEBFCGGMFD;
class JMDMOEIECKH;
class KLGHLPLDDCD;
class LEAPHHFDEID;
class NACKDMPOCJH;
class NIFDKOKEMGA;
class OBJANKHLNGO;
class OCAAPFEHBBI;
class OHFJDECADLN;
class PHJEDBBDAJP;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace R3 { template <typename T> class Subject_1; }
namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KOHLMIBGFJM_AACEFKPAJDK_OFFSET UNITYSDK_OFFSET(0xC4FC610)
#define KOHLMIBGFJM_AIHNOLEAEBP_OFFSET UNITYSDK_OFFSET(0xC4FCA00)
#define KOHLMIBGFJM_AOHGMAOKAFP_OFFSET UNITYSDK_OFFSET(0xC4FBF10)
#define KOHLMIBGFJM_APFEDGCGIIO_OFFSET UNITYSDK_OFFSET(0xC4FC700)
#define KOHLMIBGFJM_BCHKAFEHBOK_OFFSET UNITYSDK_OFFSET(0xC4FBB00)
#define KOHLMIBGFJM_BGGEACGEOIA_OFFSET UNITYSDK_OFFSET(0xC4FD2B0)
#define KOHLMIBGFJM_BMOIAAEPGPD_OFFSET UNITYSDK_OFFSET(0xC4FC860)
#define KOHLMIBGFJM_CCNGAPPHHCB_OFFSET UNITYSDK_OFFSET(0xC4FD060)
#define KOHLMIBGFJM_CEKLGJCHADC_OFFSET UNITYSDK_OFFSET(0xC4FBAC0)
#define KOHLMIBGFJM_CHECHLGMMJI_OFFSET UNITYSDK_OFFSET(0xC4FD250)
#define KOHLMIBGFJM_CMKOMGLGDNC_OFFSET UNITYSDK_OFFSET(0xC4FCE20)
#define KOHLMIBGFJM_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FB480)
#define KOHLMIBGFJM_DBDDFGNFEKM_OFFSET UNITYSDK_OFFSET(0xC4FBB40)
#define KOHLMIBGFJM_DNMFPGJBLKA_OFFSET UNITYSDK_OFFSET(0xC4FBC30)
#define KOHLMIBGFJM_EAKKBNPIMPN_OFFSET UNITYSDK_OFFSET(0xC4FBBF0)
#define KOHLMIBGFJM_EEJNLHFBCGB_OFFSET UNITYSDK_OFFSET(0xC4E9D40)
#define KOHLMIBGFJM_FFMDHIPMDEJ_OFFSET UNITYSDK_OFFSET(0xC4FC040)
#define KOHLMIBGFJM_FGNNLKDECCA_OFFSET UNITYSDK_OFFSET(0xC4FBD70)
#define KOHLMIBGFJM_HABDEOAHNNE_OFFSET UNITYSDK_OFFSET(0xC4FBE50)
#define KOHLMIBGFJM_HGKKNPJCGGF_OFFSET UNITYSDK_OFFSET(0xC4FC300)
#define KOHLMIBGFJM_HMOFAJAFOBK_OFFSET UNITYSDK_OFFSET(0xC4FD4E0)
#define KOHLMIBGFJM_IDOEJIJKEOL_OFFSET UNITYSDK_OFFSET(0xC4FD3F0)
#define KOHLMIBGFJM_IOBGJDKKAEK_OFFSET UNITYSDK_OFFSET(0xC4EAF50)
#define KOHLMIBGFJM_JCCGINDKDLL_OFFSET UNITYSDK_OFFSET(0xC4E8D00)
#define KOHLMIBGFJM_LPPHOMCOPMO_OFFSET UNITYSDK_OFFSET(0xC4FCEC0)
#define KOHLMIBGFJM_MAFOLMHPIPA_OFFSET UNITYSDK_OFFSET(0xC4FCB80)
#define KOHLMIBGFJM_MDAMLGBMOMM_OFFSET UNITYSDK_OFFSET(0xC4FBCA0)
#define KOHLMIBGFJM_MEJFCKNFJHO_OFFSET UNITYSDK_OFFSET(0xC4FC1D0)
#define KOHLMIBGFJM_MGNHBBEJICD_OFFSET UNITYSDK_OFFSET(0xC4FC530)
#define KOHLMIBGFJM_OPAIEEPJKNC_OFFSET UNITYSDK_OFFSET(0xC4FD0D0)
#define KOHLMIBGFJM_START_OFFSET UNITYSDK_OFFSET(0xC4FB600)
#define KOHLMIBGFJM_STOP_OFFSET UNITYSDK_OFFSET(0xC4FB880)
#define KOHLMIBGFJM__CONTINUEAFTERREWARDASYNC_B__22_0_OFFSET UNITYSDK_OFFSET(0xC4FD570)
#define KOHLMIBGFJM__RESTARTFROMRESULTASYNC_B__23_0_OFFSET UNITYSDK_OFFSET(0xC4FD600)

inline static constexpr unsigned int KOHLMIBGFJM_TypeDefinitionIndex = 86061;

	class KOHLMIBGFJM : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonInitializationResult> MNOAJAFNFPF; // 0x10
		::System::Byte _padding0[0x8];
		::R3::Subject_1<::R3::Unit>* OPNBGAHHBMD; // 0x20
		::BMDAMDMLEJD* MFLJCAMLCOM; // 0x28
		::NIFDKOKEMGA* GPMKOIFLEPK; // 0x30
		::PHJEDBBDAJP* MJHHLOPFDNK; // 0x38
		::CCIIBMDGFIJ* HAKDPMOACNE; // 0x40
		::CCKNKBNHJCA* AMLLKHJKPOD; // 0x48
		::FPFCCOBCBIA* IGDLDOCAELL; // 0x50
		::OCAAPFEHBBI* NNJKCFIINAG; // 0x58
		::JMDMOEIECKH* AFNICFLPPOK; // 0x60
		::R3::ReactiveProperty_1<::System::Boolean>* BGNCIGPKEOF; // 0x68
		::OBJANKHLNGO* GJALMBBNNOF; // 0x70
		::R3::Subject_1<::R3::Unit>* AMAGFCHDLCO; // 0x78
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x80
		::System::Boolean GMACKMABMAH; // 0x88
		::System::Void _ctor(::OBJANKHLNGO* a1, ::CCKNKBNHJCA* a2, ::JMDMOEIECKH* a3, ::OHFJDECADLN* a4, ::PHJEDBBDAJP* a5, ::ABOFEACHGAL* a6, ::OCAAPFEHBBI* a7, ::FPFCCOBCBIA* a8, ::GEEBFCGGMFD* a9, ::DPAKHNECBIC* a10, ::BGIOALBOEEE* a11)
		{
			return ((::System::Void(*)(::PVOID, ::OBJANKHLNGO*, ::CCKNKBNHJCA*, ::JMDMOEIECKH*, ::OHFJDECADLN*, ::PHJEDBBDAJP*, ::ABOFEACHGAL*, ::OCAAPFEHBBI*, ::FPFCCOBCBIA*, ::GEEBFCGGMFD*, ::DPAKHNECBIC*, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_START_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_STOP_OFFSET))(this);
		}

		::R3::Observable_1<::R3::Unit>* CEKLGJCHADC()
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_CEKLGJCHADC_OFFSET))(this);
		}

		::System::Boolean BCHKAFEHBOK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_BCHKAFEHBOK_OFFSET))(this);
		}

		::R3::Observable_1<::R3::Unit>* EEJNLHFBCGB()
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_EEJNLHFBCGB_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* EAKKBNPIMPN()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_EAKKBNPIMPN_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* DNMFPGJBLKA()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_DNMFPGJBLKA_OFFSET))(this);
		}

		::System::Void MDAMLGBMOMM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_MDAMLGBMOMM_OFFSET))(this);
		}

		::System::Boolean JCCGINDKDLL(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::LEAPHHFDEID* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::LEAPHHFDEID*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_JCCGINDKDLL_OFFSET))(this, a1, a2);
		}

		::System::Void IOBGJDKKAEK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_IOBGJDKKAEK_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonInitializationResult> FGNNLKDECCA()
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonInitializationResult>(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_FGNNLKDECCA_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> AOHGMAOKAFP(::System::UInt32 a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_AOHGMAOKAFP_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> FFMDHIPMDEJ(::System::UInt32 a1, ::System::UInt32 a2, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a3, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_FFMDHIPMDEJ_OFFSET))(this, a1, a2, a3, a4);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> MEJFCKNFJHO(::System::UInt32 a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_MEJFCKNFJHO_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> HGKKNPJCGGF()
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_HGKKNPJCGGF_OFFSET))(this);
		}

		::System::Boolean MGNHBBEJICD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_MGNHBBEJICD_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> AACEFKPAJDK()
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_AACEFKPAJDK_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> APFEDGCGIIO()
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_APFEDGCGIIO_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> BMOIAAEPGPD(::System::Action* a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_BMOIAAEPGPD_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> AIHNOLEAEBP(::KLGHLPLDDCD* a1, ::System::Action* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::KLGHLPLDDCD*, ::System::Action*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_AIHNOLEAEBP_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonInitializationResult> HABDEOAHNNE()
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonInitializationResult>(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_HABDEOAHNNE_OFFSET))(this);
		}

		::System::Void MAFOLMHPIPA(::NACKDMPOCJH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NACKDMPOCJH*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_MAFOLMHPIPA_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask CMKOMGLGDNC()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_CMKOMGLGDNC_OFFSET))(this);
		}

		::System::Void LPPHOMCOPMO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_LPPHOMCOPMO_OFFSET))(this, a1);
		}

		::System::Void CCNGAPPHHCB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_CCNGAPPHHCB_OFFSET))(this, a1);
		}

		::System::Void CHECHLGMMJI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_CHECHLGMMJI_OFFSET))(this, a1);
		}

		::System::Void OPAIEEPJKNC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_OPAIEEPJKNC_OFFSET))(this);
		}

		::System::Void BGGEACGEOIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_BGGEACGEOIA_OFFSET))(this);
		}

		::System::Void IDOEJIJKEOL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_IDOEJIJKEOL_OFFSET))(this);
		}

		::System::Void HMOFAJAFOBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM_HMOFAJAFOBK_OFFSET))(this);
		}

		static ::System::Boolean DBDDFGNFEKM()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KOHLMIBGFJM_DBDDFGNFEKM_OFFSET))();
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> _ContinueAfterRewardAsync_b__22_0(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KOHLMIBGFJM__CONTINUEAFTERREWARDASYNC_B__22_0_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> _RestartFromResultAsync_b__23_0(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KOHLMIBGFJM__RESTARTFROMRESULTASYNC_B__23_0_OFFSET))(this, a1);
		}

	};
