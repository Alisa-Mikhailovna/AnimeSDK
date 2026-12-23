#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardObtainMode.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class ABOFEACHGAL;
class AHIKPCAPPHG;
class AHIKPCAPPHG_MPLNGLHHAOD;
class BGIOALBOEEE;
class BKACKKEFNGI;
class CCKNKBNHJCA;
class CNBNDIABOEF;
class JBGDHKMFBLI;
class JLJNKPDLEJG;
class LEAPHHFDEID;
class MMGLGIEPBCJ;
class NCPAMCNCDEK_HLAFDJJLPBA;
class NKHOKACMDHI;
class NONNLPDBNAL;
class OEMCMBANDGL;
class PGPEPPIADJP;
namespace R3 { class CompositeDisposable; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace R3 { template <typename T> class Subject_1; }
namespace System { class IDisposable; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }

#define KNPIIHHAADL_AFBPMCHBHCP_OFFSET UNITYSDK_OFFSET(0xC4EC890)
#define KNPIIHHAADL_AKHNDJGKCJL_OFFSET UNITYSDK_OFFSET(0xC4EC910)
#define KNPIIHHAADL_AMDNMEMGBIP_OFFSET UNITYSDK_OFFSET(0xC4EC940)
#define KNPIIHHAADL_BAGDGKPJABJ_OFFSET UNITYSDK_OFFSET(0xC4EB770)
#define KNPIIHHAADL_BKPIIKHLFEL_OFFSET UNITYSDK_OFFSET(0xC4EBF60)
#define KNPIIHHAADL_BNLALBCCMEI_OFFSET UNITYSDK_OFFSET(0xC4ECE90)
#define KNPIIHHAADL_CDMNLBFLAFO_OFFSET UNITYSDK_OFFSET(0xC4E80B0)
#define KNPIIHHAADL_CNNNHBEKGLC_OFFSET UNITYSDK_OFFSET(0xC4ECC90)
#define KNPIIHHAADL_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E8170)
#define KNPIIHHAADL_DDLFPHELAAH_OFFSET UNITYSDK_OFFSET(0xC4EC8C0)
#define KNPIIHHAADL_DELKJEFFAJK_OFFSET UNITYSDK_OFFSET(0xC4EC920)
#define KNPIIHHAADL_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xC4E8470)
#define KNPIIHHAADL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4ECF90)
#define KNPIIHHAADL_EMBEGMAFOLD_OFFSET UNITYSDK_OFFSET(0xC4EC350)
#define KNPIIHHAADL_EMFCEEPJPML_OFFSET UNITYSDK_OFFSET(0xC4EC8D0)
#define KNPIIHHAADL_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0xC4EB580)
#define KNPIIHHAADL_FEHOBIIJBEF_OFFSET UNITYSDK_OFFSET(0xC4EAD80)
#define KNPIIHHAADL_FFIEDFDBKLO_OFFSET UNITYSDK_OFFSET(0xC4EB1E0)
#define KNPIIHHAADL_FJOEECFFCLG_OFFSET UNITYSDK_OFFSET(0xC4EBC20)
#define KNPIIHHAADL_FNJCJONLBFP_OFFSET UNITYSDK_OFFSET(0xC4EC5E0)
#define KNPIIHHAADL_FOFMLLIEBMO_OFFSET UNITYSDK_OFFSET(0xC4EC880)
#define KNPIIHHAADL_FPDIGHENGJK_OFFSET UNITYSDK_OFFSET(0xC4EC980)
#define KNPIIHHAADL_FPLKHACEKEG_OFFSET UNITYSDK_OFFSET(0xC4E7FF0)
#define KNPIIHHAADL_GBAHDJFPPBC_OFFSET UNITYSDK_OFFSET(0xC4EBEE0)
#define KNPIIHHAADL_GBGFMLDMGEN_OFFSET UNITYSDK_OFFSET(0xC4EC070)
#define KNPIIHHAADL_GDHDBAMDHJK_OFFSET UNITYSDK_OFFSET(0xC4EC960)
#define KNPIIHHAADL_GFBHPGBPBPN_OFFSET UNITYSDK_OFFSET(0xC4EA900)
#define KNPIIHHAADL_GIDILDEFOKG_OFFSET UNITYSDK_OFFSET(0xC4EC990)
#define KNPIIHHAADL_GKIAACHAMDI_OFFSET UNITYSDK_OFFSET(0xC4EC8B0)
#define KNPIIHHAADL_HBHBOPIBLLN_OFFSET UNITYSDK_OFFSET(0xC4EC930)
#define KNPIIHHAADL_HKFJIJJBBLN_OFFSET UNITYSDK_OFFSET(0xC4E8110)
#define KNPIIHHAADL_HLEMLMEHPDL_OFFSET UNITYSDK_OFFSET(0xC4EC8A0)
#define KNPIIHHAADL_IBFFADGHEIN_OFFSET UNITYSDK_OFFSET(0xC4EC950)
#define KNPIIHHAADL_JDHJPFNDCIB_OFFSET UNITYSDK_OFFSET(0xC4EBDA0)
#define KNPIIHHAADL_JFCFDMAFBGH_OFFSET UNITYSDK_OFFSET(0xC4EB650)
#define KNPIIHHAADL_JLIJNAKGKLN_OFFSET UNITYSDK_OFFSET(0xC4EB6F0)
#define KNPIIHHAADL_JLKOGLHCOEO_OFFSET UNITYSDK_OFFSET(0xC4ECD90)
#define KNPIIHHAADL_JNJDAHBBPDK_OFFSET UNITYSDK_OFFSET(0xC4E9D90)
#define KNPIIHHAADL_KHKJDBMKCFL_OFFSET UNITYSDK_OFFSET(0xC4E7F30)
#define KNPIIHHAADL_KKNGMPJIMGC_OFFSET UNITYSDK_OFFSET(0xC4ECA90)
#define KNPIIHHAADL_KPEJHGJHBIG_OFFSET UNITYSDK_OFFSET(0xC4EBE60)
#define KNPIIHHAADL_KPHHKBNDFPB_OFFSET UNITYSDK_OFFSET(0xC4ECB90)
#define KNPIIHHAADL_KPLBCHHLFKK_OFFSET UNITYSDK_OFFSET(0xC4E7F90)
#define KNPIIHHAADL_KPMANOACKEN_OFFSET UNITYSDK_OFFSET(0xC4E9820)
#define KNPIIHHAADL_LJPFAFOLOGG_OFFSET UNITYSDK_OFFSET(0xC4EB240)
#define KNPIIHHAADL_LPNPBLDBFHA_OFFSET UNITYSDK_OFFSET(0xC4EB970)
#define KNPIIHHAADL_MIDEKMOCNBK_OFFSET UNITYSDK_OFFSET(0xC4EB910)
#define KNPIIHHAADL_MJFJHANBJEE_OFFSET UNITYSDK_OFFSET(0xC4EBBC0)
#define KNPIIHHAADL_MLIJJFLFPAE_OFFSET UNITYSDK_OFFSET(0xC4EC870)
#define KNPIIHHAADL_MPGNONGBGCF_OFFSET UNITYSDK_OFFSET(0xC4EC8E0)
#define KNPIIHHAADL_NDFIONJHPIK_OFFSET UNITYSDK_OFFSET(0xC4EC8F0)
#define KNPIIHHAADL_NFGBCJHFBMI_OFFSET UNITYSDK_OFFSET(0xC4EC1A0)
#define KNPIIHHAADL_NFHOFIDBEPP_OFFSET UNITYSDK_OFFSET(0xC4E8050)
#define KNPIIHHAADL_OALALCPDOKJ_OFFSET UNITYSDK_OFFSET(0xC4EC900)
#define KNPIIHHAADL_PEOIJJJMMNL_OFFSET UNITYSDK_OFFSET(0xC4EC970)
#define KNPIIHHAADL_PKDNDCGHHAB_OFFSET UNITYSDK_OFFSET(0xC4E8D90)
#define KNPIIHHAADL__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONREWARDOBTAINVIEWMODEL_GET_CONFIRM_B__129_0_OFFSET UNITYSDK_OFFSET(0xC4ED8A0)
#define KNPIIHHAADL__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONREWARDOBTAINVIEWMODEL_GET_CONTINUEAFTERGIVEUP_B__123_0_OFFSET UNITYSDK_OFFSET(0xC4ED820)
#define KNPIIHHAADL__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONREWARDOBTAINVIEWMODEL_GET_GIVEUP_B__131_0_OFFSET UNITYSDK_OFFSET(0xC4ED900)
#define KNPIIHHAADL__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONREWARDOBTAINVIEWMODEL_GET_INVENTORY_B__127_0_OFFSET UNITYSDK_OFFSET(0xC4ED890)
#define KNPIIHHAADL__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONREWARDOBTAINVIEWMODEL_GET_RESET_B__125_0_OFFSET UNITYSDK_OFFSET(0xC4ED880)
#define KNPIIHHAADL__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONREWARDOBTAINVIEWMODEL_GET_UNLOCKINTERACTION_B__121_0_OFFSET UNITYSDK_OFFSET(0xC4ED810)
#define KNPIIHHAADL___COMPLETEAPPLIEDREWARD_B__70_0_OFFSET UNITYSDK_OFFSET(0xC4ED7D0)
#define KNPIIHHAADL___COMPLETEAPPLIEDREWARD_B__70_1_OFFSET UNITYSDK_OFFSET(0xC4ED800)
#define KNPIIHHAADL___GIVEUPASYNC_B__64_0_OFFSET UNITYSDK_OFFSET(0xC4ED750)
#define KNPIIHHAADL___INIT_B__53_3_OFFSET UNITYSDK_OFFSET(0xC4ED740)

inline static constexpr unsigned int KNPIIHHAADL_TypeDefinitionIndex = 86644;

	class KNPIIHHAADL : public ::System::Object
	{
	public:
		::MMGLGIEPBCJ* MLGFMAEPDFN; // 0x10
		::CNBNDIABOEF* JKBFIPCNIHE; // 0x18
		::R3::ReactiveProperty_1<::System::Nullable_1<::System::UInt32>>* ABPLJJBLNNP; // 0x20
		::R3::ReactiveProperty_1<::System::Boolean>* NNMDEMNDDGD; // 0x28
		::CCKNKBNHJCA* AMLLKHJKPOD; // 0x30
		::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardObtainMode>* BHJDJDPLCLP; // 0x38
		::R3::CompositeDisposable* LCCNFCCDIJK; // 0x40
		::R3::Observable_1<::System::Boolean>* BOEKIENEJKL; // 0x48
		::R3::Observable_1<::System::Boolean>* BJIINBAKGIP; // 0x50
		::System::Threading::CancellationTokenSource* CDBPEKAPMIB; // 0x58
		::R3::Observable_1<::System::Boolean>* MJKLNKMKOFF; // 0x60
		::Il2CppArray<::OEMCMBANDGL*>* EOAIHLJMNDG; // 0x68
		::LEAPHHFDEID* KFIFFDMGOPC; // 0x70
		::R3::ReactiveProperty_1<::System::UInt32>* PJLLKAMIINE; // 0x78
		::CNBNDIABOEF* CCOKMAOFPFH; // 0x80
		::Il2CppArray<::System::UInt32>* KPCPBFGFODE; // 0x88
		::R3::Observable_1<::System::UInt32>* HKCMLPINNOJ; // 0x90
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x98
		::R3::Subject_1<::R3::Unit>* EJMBEFGJPJD; // 0xA0
		::R3::Observable_1<::System::Boolean>* HIDFJPGOLHG; // 0xA8
		::Il2CppArray<::AHIKPCAPPHG*>* FELONEKBLFA; // 0xB0
		::ABOFEACHGAL* MPFFGNPIDOA; // 0xB8
		::System::Collections::Generic::List_1<::CNBNDIABOEF*>* EPLGDGFGIEF; // 0xC0
		::R3::ReactiveProperty_1<::System::Boolean>* IPNFNCAKBCG; // 0xC8
		::R3::Observable_1<::System::UInt32>* LKMGLLOEJCJ; // 0xD0
		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* LFCENFKEGIB; // 0xD8
		::JBGDHKMFBLI* LHKJODAIEAJ; // 0xE0
		::R3::Observable_1<::System::Boolean>* BFPHNIACBBN; // 0xE8
		::BKACKKEFNGI* AAPGHMBDMEC; // 0xF0
		::R3::Subject_1<::LEAPHHFDEID*>* ADNBDCOPMIL; // 0xF8
		::CNBNDIABOEF* FJJFJNOBCAP; // 0x100
		::R3::ReactiveProperty_1<::System::Boolean>* OGGDANPKOFE; // 0x108
		::Il2CppArray<::System::UInt32>* FKNEMBGOGOC; // 0x110
		::CNBNDIABOEF* GKPDKNPGJFP; // 0x118
		::R3::Observable_1<::System::UInt32>* GNHHFNACMJD; // 0x120
		::R3::Observable_1<::System::Boolean>* HEBDHMHIINI; // 0x128
		::CNBNDIABOEF* COJGNJLMEKF; // 0x130
		::System::IDisposable* DCHAGPLNHGG; // 0x138
		::R3::ReactiveProperty_1<::System::UInt32>* HIIEHEMAILK; // 0x140
		::CNBNDIABOEF* FGHLGECDPMB; // 0x148
		::System::IDisposable* NPMEGJMEFNH; // 0x150
		::R3::Observable_1<::System::UInt32>* FIEEGPOIEAF; // 0x158
		::System::Boolean GFAMGLFOMGI; // 0x160
		::System::Byte _padding0[0x3];
		::RPG::Client::DiceyDungeon::DiceyDungeonRewardType OANJPLDDIAN; // 0x164
		::System::UInt32 DMBBIHJKNBL; // 0x168
		// static const ::System::Object DOINIONPBNO; // 0x0
		::System::Void _ctor(::ABOFEACHGAL* a1, ::JBGDHKMFBLI* a2, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a3, ::BKACKKEFNGI* a4, ::CCKNKBNHJCA* a5, ::BGIOALBOEEE* a6, ::R3::Observable_1<::JLJNKPDLEJG*>* a7, ::System::Boolean a8, ::MMGLGIEPBCJ* a9, ::NCPAMCNCDEK_HLAFDJJLPBA* a10, ::AHIKPCAPPHG_MPLNGLHHAOD* a11)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*, ::JBGDHKMFBLI*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::BKACKKEFNGI*, ::CCKNKBNHJCA*, ::BGIOALBOEEE*, ::R3::Observable_1<::JLJNKPDLEJG*>*, ::System::Boolean, ::MMGLGIEPBCJ*, ::NCPAMCNCDEK_HLAFDJJLPBA*, ::AHIKPCAPPHG_MPLNGLHHAOD*))((::PBYTE)hIl2Cpp + KNPIIHHAADL_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
		}

		::OEMCMBANDGL* KHKJDBMKCFL()
		{
			return ((::OEMCMBANDGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_KHKJDBMKCFL_OFFSET))(this);
		}

		::OEMCMBANDGL* KPLBCHHLFKK()
		{
			return ((::OEMCMBANDGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_KPLBCHHLFKK_OFFSET))(this);
		}

		::OEMCMBANDGL* FPLKHACEKEG()
		{
			return ((::OEMCMBANDGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_FPLKHACEKEG_OFFSET))(this);
		}

		::NKHOKACMDHI* NFHOFIDBEPP()
		{
			return ((::NKHOKACMDHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_NFHOFIDBEPP_OFFSET))(this);
		}

		::NKHOKACMDHI* CDMNLBFLAFO()
		{
			return ((::NKHOKACMDHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_CDMNLBFLAFO_OFFSET))(this);
		}

		::NKHOKACMDHI* HKFJIJJBBLN()
		{
			return ((::NKHOKACMDHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_HKFJIJJBBLN_OFFSET))(this);
		}

		::System::Void DIOEAJEHHND(::R3::Observable_1<::JLJNKPDLEJG*>* a1, ::System::Boolean a2, ::NCPAMCNCDEK_HLAFDJJLPBA* a3, ::AHIKPCAPPHG_MPLNGLHHAOD* a4)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::JLJNKPDLEJG*>*, ::System::Boolean, ::NCPAMCNCDEK_HLAFDJJLPBA*, ::AHIKPCAPPHG_MPLNGLHHAOD*))((::PBYTE)hIl2Cpp + KNPIIHHAADL_DIOEAJEHHND_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void PKDNDCGHHAB(::R3::Observable_1<::JLJNKPDLEJG*>* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::UInt32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::JLJNKPDLEJG*>*, ::System::Boolean, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + KNPIIHHAADL_PKDNDCGHHAB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void KPMANOACKEN(::R3::Observable_1<::JLJNKPDLEJG*>* a1, ::NCPAMCNCDEK_HLAFDJJLPBA* a2, ::AHIKPCAPPHG_MPLNGLHHAOD* a3)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::JLJNKPDLEJG*>*, ::NCPAMCNCDEK_HLAFDJJLPBA*, ::AHIKPCAPPHG_MPLNGLHHAOD*))((::PBYTE)hIl2Cpp + KNPIIHHAADL_KPMANOACKEN_OFFSET))(this, a1, a2, a3);
		}

		::System::Void FEHOBIIJBEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_FEHOBIIJBEF_OFFSET))(this);
		}

		::System::Void FFIEDFDBKLO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_FFIEDFDBKLO_OFFSET))(this);
		}

		::System::Void FDAFLPCLCEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_FDAFLPCLCEJ_OFFSET))(this);
		}

		::System::Void JLIJNAKGKLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_JLIJNAKGKLN_OFFSET))(this);
		}

		::System::Void MIDEKMOCNBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_MIDEKMOCNBK_OFFSET))(this);
		}

		::System::Void MJFJHANBJEE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_MJFJHANBJEE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask JFCFDMAFBGH()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_JFCFDMAFBGH_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask LPNPBLDBFHA()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_LPNPBLDBFHA_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask FJOEECFFCLG()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_FJOEECFFCLG_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask JDHJPFNDCIB(::System::Boolean a1, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>>* a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Boolean, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>>*))((::PBYTE)hIl2Cpp + KNPIIHHAADL_JDHJPFNDCIB_OFFSET))(this, a1, a2);
		}

		::System::Void KPEJHGJHBIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_KPEJHGJHBIG_OFFSET))(this);
		}

		::System::Void GBAHDJFPPBC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_GBAHDJFPPBC_OFFSET))(this);
		}

		::System::Boolean BAGDGKPJABJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_BAGDGKPJABJ_OFFSET))(this);
		}

		::System::Boolean BKPIIKHLFEL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_BKPIIKHLFEL_OFFSET))(this);
		}

		::System::Void LJPFAFOLOGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_LJPFAFOLOGG_OFFSET))(this);
		}

		::OEMCMBANDGL* JNJDAHBBPDK(::NCPAMCNCDEK_HLAFDJJLPBA* a1, ::System::Int32 a2, ::R3::Observable_1<::NONNLPDBNAL*>* a3)
		{
			return ((::OEMCMBANDGL*(*)(::PVOID, ::NCPAMCNCDEK_HLAFDJJLPBA*, ::System::Int32, ::R3::Observable_1<::NONNLPDBNAL*>*))((::PBYTE)hIl2Cpp + KNPIIHHAADL_JNJDAHBBPDK_OFFSET))(this, a1, a2, a3);
		}

		::AHIKPCAPPHG* GFBHPGBPBPN(::AHIKPCAPPHG_MPLNGLHHAOD* a1, ::System::Int32 a2, ::R3::Observable_1<::PGPEPPIADJP*>* a3)
		{
			return ((::AHIKPCAPPHG*(*)(::PVOID, ::AHIKPCAPPHG_MPLNGLHHAOD*, ::System::Int32, ::R3::Observable_1<::PGPEPPIADJP*>*))((::PBYTE)hIl2Cpp + KNPIIHHAADL_GFBHPGBPBPN_OFFSET))(this, a1, a2, a3);
		}

		::System::Void GBGFMLDMGEN(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNPIIHHAADL_GBGFMLDMGEN_OFFSET))(this, a1);
		}

		::System::Void NFGBCJHFBMI(::JLJNKPDLEJG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JLJNKPDLEJG*))((::PBYTE)hIl2Cpp + KNPIIHHAADL_NFGBCJHFBMI_OFFSET))(this, a1);
		}

		::NONNLPDBNAL* EMBEGMAFOLD(::JLJNKPDLEJG* a1, ::System::Int32 a2)
		{
			return ((::NONNLPDBNAL*(*)(::PVOID, ::JLJNKPDLEJG*, ::System::Int32))((::PBYTE)hIl2Cpp + KNPIIHHAADL_EMBEGMAFOLD_OFFSET))(this, a1, a2);
		}

		::PGPEPPIADJP* FNJCJONLBFP(::JLJNKPDLEJG* a1, ::System::Int32 a2)
		{
			return ((::PGPEPPIADJP*(*)(::PVOID, ::JLJNKPDLEJG*, ::System::Int32))((::PBYTE)hIl2Cpp + KNPIIHHAADL_FNJCJONLBFP_OFFSET))(this, a1, a2);
		}

		::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardObtainMode>* MLIJJFLFPAE()
		{
			return ((::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardObtainMode>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_MLIJJFLFPAE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FOFMLLIEBMO()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_FOFMLLIEBMO_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* AFBPMCHBHCP()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_AFBPMCHBHCP_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* HLEMLMEHPDL()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_HLEMLMEHPDL_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* GKIAACHAMDI()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_GKIAACHAMDI_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* DDLFPHELAAH()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_DDLFPHELAAH_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* EMFCEEPJPML()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_EMFCEEPJPML_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* MPGNONGBGCF()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_MPGNONGBGCF_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* NDFIONJHPIK()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_NDFIONJHPIK_OFFSET))(this);
		}

		::LEAPHHFDEID* OALALCPDOKJ()
		{
			return ((::LEAPHHFDEID*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_OALALCPDOKJ_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* AKHNDJGKCJL()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_AKHNDJGKCJL_OFFSET))(this);
		}

		::R3::Observable_1<::LEAPHHFDEID*>* DELKJEFFAJK()
		{
			return ((::R3::Observable_1<::LEAPHHFDEID*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_DELKJEFFAJK_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* HBHBOPIBLLN()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_HBHBOPIBLLN_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* AMDNMEMGBIP()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_AMDNMEMGBIP_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* IBFFADGHEIN()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_IBFFADGHEIN_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* GDHDBAMDHJK()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_GDHDBAMDHJK_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* PEOIJJJMMNL()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_PEOIJJJMMNL_OFFSET))(this);
		}

		::R3::Observable_1<::R3::Unit>* FPDIGHENGJK()
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_FPDIGHENGJK_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* GIDILDEFOKG()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_GIDILDEFOKG_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* KKNGMPJIMGC()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_KKNGMPJIMGC_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* KPHHKBNDFPB()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_KPHHKBNDFPB_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* CNNNHBEKGLC()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_CNNNHBEKGLC_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* JLKOGLHCOEO()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_JLKOGLHCOEO_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* BNLALBCCMEI()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_BNLALBCCMEI_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL_DISPOSE_OFFSET))(this);
		}

		::System::Void __Init_b__53_3(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KNPIIHHAADL___INIT_B__53_3_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> __GiveUpAsync_b__64_0(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KNPIIHHAADL___GIVEUPASYNC_B__64_0_OFFSET))(this, a1);
		}

		::System::Void __CompleteAppliedReward_b__70_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL___COMPLETEAPPLIEDREWARD_B__70_0_OFFSET))(this);
		}

		::System::Boolean __CompleteAppliedReward_b__70_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL___COMPLETEAPPLIEDREWARD_B__70_1_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonRewardObtainViewModel_get_UnlockInteraction_b__121_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KNPIIHHAADL__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONREWARDOBTAINVIEWMODEL_GET_UNLOCKINTERACTION_B__121_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonRewardObtainViewModel_get_ContinueAfterGiveUp_b__123_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KNPIIHHAADL__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONREWARDOBTAINVIEWMODEL_GET_CONTINUEAFTERGIVEUP_B__123_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonRewardObtainViewModel_get_Reset_b__125_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KNPIIHHAADL__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONREWARDOBTAINVIEWMODEL_GET_RESET_B__125_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonRewardObtainViewModel_get_Inventory_b__127_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KNPIIHHAADL__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONREWARDOBTAINVIEWMODEL_GET_INVENTORY_B__127_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonRewardObtainViewModel_get_Confirm_b__129_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KNPIIHHAADL__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONREWARDOBTAINVIEWMODEL_GET_CONFIRM_B__129_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonRewardObtainViewModel_get_GiveUp_b__131_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KNPIIHHAADL__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONREWARDOBTAINVIEWMODEL_GET_GIVEUP_B__131_0_OFFSET))(this, a1);
		}

	};
