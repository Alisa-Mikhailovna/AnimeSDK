#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHOAKGIMBNL.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/ActivityBangboo/ViewModel/BangbooTalkTransition.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CJJNGGGEBLK;
class CNBNDIABOEF;
class FNDGJNFCMKO;
class LLIGOHECDLE;
class OPGDIBHJBJE;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IKADIGAKNHJ_BDGFDAACBDO_OFFSET UNITYSDK_OFFSET(0xBE236F0)
#define IKADIGAKNHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBE22B90)
#define IKADIGAKNHJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE237F0)
#define IKADIGAKNHJ_DKCGAICDNAK_OFFSET UNITYSDK_OFFSET(0xBE22B10)
#define IKADIGAKNHJ_EMILLNDCEDF_OFFSET UNITYSDK_OFFSET(0xBE233F0)
#define IKADIGAKNHJ_GBIOIEJKLKL_OFFSET UNITYSDK_OFFSET(0xBE23030)
#define IKADIGAKNHJ_GET_CUES_OFFSET UNITYSDK_OFFSET(0xBE22AF0)
#define IKADIGAKNHJ_JCLFGPMLEDD_OFFSET UNITYSDK_OFFSET(0xBE235F0)
#define IKADIGAKNHJ_JOKHKMHPGLC_OFFSET UNITYSDK_OFFSET(0xBE234E0)
#define IKADIGAKNHJ_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xBE23450)
#define IKADIGAKNHJ_LMPCELABNNG_OFFSET UNITYSDK_OFFSET(0xBE234F0)
#define IKADIGAKNHJ_MLBOHIBPEBJ_OFFSET UNITYSDK_OFFSET(0xBE230F0)
#define IKADIGAKNHJ_MLHAJHJKHEM_OFFSET UNITYSDK_OFFSET(0xBE234D0)
#define IKADIGAKNHJ_NBGJCADEOCB_OFFSET UNITYSDK_OFFSET(0xBE23270)
#define IKADIGAKNHJ_OJJOIGDBAKF_OFFSET UNITYSDK_OFFSET(0xBE234C0)
#define IKADIGAKNHJ_SET_CUES_OFFSET UNITYSDK_OFFSET(0xBE22B00)
#define IKADIGAKNHJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCOMTALKTOASTDIALOGVIEWMODEL_GET_CONTENTREVEALED_B__33_0_OFFSET UNITYSDK_OFFSET(0xBE23BB0)
#define IKADIGAKNHJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCOMTALKTOASTDIALOGVIEWMODEL_GET_FADEOUTCOMPLETED_B__37_0_OFFSET UNITYSDK_OFFSET(0xBE23BD0)
#define IKADIGAKNHJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCOMTALKTOASTDIALOGVIEWMODEL_GET_SWITCHCOMPLETED_B__35_0_OFFSET UNITYSDK_OFFSET(0xBE23BC0)

inline static constexpr unsigned int IKADIGAKNHJ_TypeDefinitionIndex = 88134;

	class IKADIGAKNHJ : public ::System::Object
	{
	public:
		::CNBNDIABOEF* KGBINMBICKF; // 0x10
		::OPGDIBHJBJE* LKAABAFJAHA; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::JHOAKGIMBNL>* _Cues_k__BackingField; // 0x20
		::CNBNDIABOEF* PNFFINAEKNL; // 0x28
		::FNDGJNFCMKO* KFCKMCPGPPJ; // 0x30
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* OPICOMNANMO; // 0x38
		::CNBNDIABOEF* IAOHLPDLNHM; // 0x40
		::R3::ReactiveProperty_1<::LLIGOHECDLE*>* FALIPDFNHCJ; // 0x48
		::R3::ReactiveProperty_1<::System::ValueTuple_2<::System::Int32, ::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition>>* OGBIKFELOPF; // 0x50
		::R3::ReactiveProperty_1<::LLIGOHECDLE*>* LFGMLJCCPCH; // 0x58
		::R3::Observable_1<::System::Boolean>* EONPLPCPEEE; // 0x60
		::R3::Observable_1<::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition>* MCHNKAHNGBD; // 0x68
		::R3::ReactiveProperty_1<::LLIGOHECDLE*>* BBBMGEAKHEB; // 0x70
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* OJBLLBJNMNL; // 0x78
		::System::Boolean GFAMGLFOMGI; // 0x80
		::System::Void _ctor(::FNDGJNFCMKO* a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::FNDGJNFCMKO*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Collections::Generic::IReadOnlyList_1<::JHOAKGIMBNL>* get_Cues()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::JHOAKGIMBNL>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_GET_CUES_OFFSET))(this);
		}

		::System::Void set_Cues(::System::Collections::Generic::IReadOnlyList_1<::JHOAKGIMBNL>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::JHOAKGIMBNL>*))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_SET_CUES_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask DKCGAICDNAK()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_DKCGAICDNAK_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask GBIOIEJKLKL(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_GBIOIEJKLKL_OFFSET))(this, a1);
		}

		::System::Void MLBOHIBPEBJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_MLBOHIBPEBJ_OFFSET))(this);
		}

		::System::Void NBGJCADEOCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_NBGJCADEOCB_OFFSET))(this);
		}

		::System::Void EMILLNDCEDF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_EMILLNDCEDF_OFFSET))(this);
		}

		::System::Void KOHOGMCJHBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_KOHOGMCJHBH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* OJJOIGDBAKF()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_OJJOIGDBAKF_OFFSET))(this);
		}

		::CJJNGGGEBLK* MLHAJHJKHEM()
		{
			return ((::CJJNGGGEBLK*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_MLHAJHJKHEM_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition>* JOKHKMHPGLC()
		{
			return ((::R3::Observable_1<::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_JOKHKMHPGLC_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* LMPCELABNNG()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_LMPCELABNNG_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* JCLFGPMLEDD()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_JCLFGPMLEDD_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* BDGFDAACBDO()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_BDGFDAACBDO_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooComTalkToastDialogViewModel_get_ContentRevealed_b__33_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IKADIGAKNHJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCOMTALKTOASTDIALOGVIEWMODEL_GET_CONTENTREVEALED_B__33_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooComTalkToastDialogViewModel_get_SwitchCompleted_b__35_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IKADIGAKNHJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCOMTALKTOASTDIALOGVIEWMODEL_GET_SWITCHCOMPLETED_B__35_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooComTalkToastDialogViewModel_get_FadeOutCompleted_b__37_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IKADIGAKNHJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCOMTALKTOASTDIALOGVIEWMODEL_GET_FADEOUTCOMPLETED_B__37_0_OFFSET))(this, a1);
		}

	};
