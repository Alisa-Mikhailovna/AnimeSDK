#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class CNBNDIABOEF;
class MILEFLHFOAE;
class OOOOHFOLEIA;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define LFHKBFPDMPF_CTOR_OFFSET UNITYSDK_OFFSET(0xC653D70)
#define LFHKBFPDMPF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC654A90)
#define LFHKBFPDMPF_EMHPGFKLFOF_OFFSET UNITYSDK_OFFSET(0xC654780)
#define LFHKBFPDMPF_FCDONNABMEP_OFFSET UNITYSDK_OFFSET(0xC654890)
#define LFHKBFPDMPF_GET_LOADSECTIONGROUP_OFFSET UNITYSDK_OFFSET(0xC653D50)
#define LFHKBFPDMPF_GET_UNLOADSECTIONGROUP_OFFSET UNITYSDK_OFFSET(0xC653D60)
#define LFHKBFPDMPF_JKIGMOOMJOL_OFFSET UNITYSDK_OFFSET(0xC653FF0)
#define LFHKBFPDMPF_KOOHJDBGFHG_OFFSET UNITYSDK_OFFSET(0xC654480)
#define LFHKBFPDMPF_LGKCCIFGIGI_OFFSET UNITYSDK_OFFSET(0xC6543D0)
#define LFHKBFPDMPF_MDABMBFKNKF_OFFSET UNITYSDK_OFFSET(0xC654990)
#define LFHKBFPDMPF_NPLKLNMPOHH_OFFSET UNITYSDK_OFFSET(0xC654530)
#define LFHKBFPDMPF_OMKBABENLCC_OFFSET UNITYSDK_OFFSET(0xC654790)
#define LFHKBFPDMPF_PMDBJKBHAKM_OFFSET UNITYSDK_OFFSET(0xC6542D0)
#define LFHKBFPDMPF_PNPPDMNAEOI_OFFSET UNITYSDK_OFFSET(0xC654770)
#define LFHKBFPDMPF__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOTALKBUBBLEVIEWMODEL_GET_PLAYPERFORMANCE_B__30_0_OFFSET UNITYSDK_OFFSET(0xC654F90)
#define LFHKBFPDMPF__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOTALKBUBBLEVIEWMODEL_GET_REPLAYMAINPAGECAMERA_B__26_0_OFFSET UNITYSDK_OFFSET(0xC654E30)
#define LFHKBFPDMPF__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOTALKBUBBLEVIEWMODEL_GET_RESETMAINPAGECAMERA_B__28_0_OFFSET UNITYSDK_OFFSET(0xC654EE0)

inline static constexpr unsigned int LFHKBFPDMPF_TypeDefinitionIndex = 88023;

	class LFHKBFPDMPF : public ::System::Object
	{
	public:
		::MILEFLHFOAE* CAMFLFGGEOE; // 0x10
		::CNBNDIABOEF* FIOJMNLFJCE; // 0x18
		::OOOOHFOLEIA* GBHMOBEJLLG; // 0x20
		::R3::ReactiveProperty_1<::System::Boolean>* AKBPNMEFGAO; // 0x28
		::R3::Observer_1<::R3::Unit>* _UnloadSectionGroup_k__BackingField; // 0x30
		::R3::ReactiveProperty_1<::System::Boolean>* JKBILCBMEGB; // 0x38
		::CNBNDIABOEF* GAEGHDLHIJK; // 0x40
		::CNBNDIABOEF* PLKKADAJKPN; // 0x48
		::R3::ReactiveProperty_1<::UnityEngine::Vector3>* DMJOPCHHPGF; // 0x50
		::R3::Observer_1<::R3::Unit>* _LoadSectionGroup_k__BackingField; // 0x58
		::System::Boolean GFAMGLFOMGI; // 0x60
		::System::Void _ctor(::MILEFLHFOAE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MILEFLHFOAE*))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_CTOR_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* get_LoadSectionGroup()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_GET_LOADSECTIONGROUP_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* get_UnloadSectionGroup()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_GET_UNLOADSECTIONGROUP_OFFSET))(this);
		}

		::System::Void JKIGMOOMJOL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_JKIGMOOMJOL_OFFSET))(this);
		}

		::System::Void PMDBJKBHAKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_PMDBJKBHAKM_OFFSET))(this);
		}

		::System::Void LGKCCIFGIGI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_LGKCCIFGIGI_OFFSET))(this);
		}

		::System::Void KOOHJDBGFHG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_KOOHJDBGFHG_OFFSET))(this);
		}

		::System::Void NPLKLNMPOHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_NPLKLNMPOHH_OFFSET))(this);
		}

		::R3::Observable_1<::UnityEngine::Vector3>* PNPPDMNAEOI()
		{
			return ((::R3::Observable_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_PNPPDMNAEOI_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* EMHPGFKLFOF()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_EMHPGFKLFOF_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* OMKBABENLCC()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_OMKBABENLCC_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* FCDONNABMEP()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_FCDONNABMEP_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* MDABMBFKNKF()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_MDABMBFKNKF_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHKBFPDMPF_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooTalkBubbleViewModel_get_ReplayMainPageCamera_b__26_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + LFHKBFPDMPF__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOTALKBUBBLEVIEWMODEL_GET_REPLAYMAINPAGECAMERA_B__26_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooTalkBubbleViewModel_get_ResetMainPageCamera_b__28_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + LFHKBFPDMPF__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOTALKBUBBLEVIEWMODEL_GET_RESETMAINPAGECAMERA_B__28_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooTalkBubbleViewModel_get_PlayPerformance_b__30_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + LFHKBFPDMPF__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOTALKBUBBLEVIEWMODEL_GET_PLAYPERFORMANCE_B__30_0_OFFSET))(this, a1);
		}

	};
