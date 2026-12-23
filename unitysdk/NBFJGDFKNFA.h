#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Nullable_1.h"
class CNBNDIABOEF;
class JHKIMECIGJK;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }

#define NBFJGDFKNFA_BKGHGNMIEDI_OFFSET UNITYSDK_OFFSET(0xCB26800)
#define NBFJGDFKNFA_CTOR_OFFSET UNITYSDK_OFFSET(0xCB26690)
#define NBFJGDFKNFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB269F0)
#define NBFJGDFKNFA_EPLNEODHIKI_OFFSET UNITYSDK_OFFSET(0xCB265F0)
#define NBFJGDFKNFA_GET_HINTTEXT_OFFSET UNITYSDK_OFFSET(0xCB26670)
#define NBFJGDFKNFA_GET_PLAY_OFFSET UNITYSDK_OFFSET(0xCB26680)
#define NBFJGDFKNFA_HDLDOINNHGC_OFFSET UNITYSDK_OFFSET(0xCB268F0)
#define NBFJGDFKNFA_ONGFFOMPEIH_OFFSET UNITYSDK_OFFSET(0xCB26890)
#define NBFJGDFKNFA__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEREADYHINTDIALOGVIEWMODEL_GET_CLOSE_B__16_0_OFFSET UNITYSDK_OFFSET(0xCB26AE0)

inline static constexpr unsigned int NBFJGDFKNFA_TypeDefinitionIndex = 88112;

	class NBFJGDFKNFA : public ::System::Object
	{
	public:
		::JHKIMECIGJK* ADJNOFMEIKM; // 0x10
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* PFJMCCHIOLE; // 0x18
		::CNBNDIABOEF* GDFKILNCNBC; // 0x20
		::R3::Observable_1<::AGNDOBLEOLK>* _HintText_k__BackingField; // 0x28
		::R3::Observable_1<::System::Single>* _Play_k__BackingField; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor(::JHKIMECIGJK* a1, ::System::Single a2, ::System::Nullable_1<::AGNDOBLEOLK> a3)
		{
			return ((::System::Void(*)(::PVOID, ::JHKIMECIGJK*, ::System::Single, ::System::Nullable_1<::AGNDOBLEOLK>))((::PBYTE)hIl2Cpp + NBFJGDFKNFA_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask EPLNEODHIKI()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + NBFJGDFKNFA_EPLNEODHIKI_OFFSET))(this);
		}

		::R3::Observable_1<::AGNDOBLEOLK>* get_HintText()
		{
			return ((::R3::Observable_1<::AGNDOBLEOLK>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBFJGDFKNFA_GET_HINTTEXT_OFFSET))(this);
		}

		::R3::Observable_1<::System::Single>* get_Play()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBFJGDFKNFA_GET_PLAY_OFFSET))(this);
		}

		::System::Void BKGHGNMIEDI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBFJGDFKNFA_BKGHGNMIEDI_OFFSET))(this, a1);
		}

		::System::Void ONGFFOMPEIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBFJGDFKNFA_ONGFFOMPEIH_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* HDLDOINNHGC()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBFJGDFKNFA_HDLDOINNHGC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBFJGDFKNFA_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleReadyHintDialogViewModel_get_Close_b__16_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + NBFJGDFKNFA__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEREADYHINTDIALOGVIEWMODEL_GET_CLOSE_B__16_0_OFFSET))(this, a1);
		}

	};
