#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/BaseViewModel.h"
class DLEBDFILNJC;
namespace RPG::Client::LimaoNews { class LimaoNewsEmployeeCheckData; }
namespace RPG::Client::LimaoNews { class LimaoNewsEmployeeCheckEntranceViewModel; }
namespace RPG::Client::LimaoNews { class LimaoNewsManagementPlanInfoViewModel; }
namespace RPG::Client::LimaoNews { class LimaoNewsManagementViewModel; }
namespace RPG::Client::LimaoNews { class LimaoNewsManagementWorkEntranceViewModel; }
namespace RPG::Client::LimaoNews { class LimaoNewsPlanService; }
namespace RPG::Client::LimaoNews { class LimaoNewsPopWindow; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_ADDPOPWINDOW_OFFSET UNITYSDK_OFFSET(0xE79CA90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE79C0C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE79C2E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE79C560)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_EMPLOYEECHECKENTRANCEVM_OFFSET UNITYSDK_OFFSET(0xE79CBF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_PLANINFOVM_OFFSET UNITYSDK_OFFSET(0xE79CC30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_POPWINDOWLIST_OFFSET UNITYSDK_OFFSET(0xE79CC50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_WORKENTRANCEVM_OFFSET UNITYSDK_OFFSET(0xE79CC10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_REFRESHPLANINFOVM_OFFSET UNITYSDK_OFFSET(0xE79C4F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_EMPLOYEECHECKENTRANCEVM_OFFSET UNITYSDK_OFFSET(0xE79CC00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_PLANINFOVM_OFFSET UNITYSDK_OFFSET(0xE79CC40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_POPWINDOWLIST_OFFSET UNITYSDK_OFFSET(0xE79CC60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_WORKENTRANCEVM_OFFSET UNITYSDK_OFFSET(0xE79CC20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SHOWPOPWINDOWS_OFFSET UNITYSDK_OFFSET(0xE79CB70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_STARTEMPLOYEECHECKTALK_OFFSET UNITYSDK_OFFSET(0xE79C660)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_STARTEMPLOYEEHIREEVENT_OFFSET UNITYSDK_OFFSET(0xE79C710)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL__NOTIFYSWITCHUI3DLIMAO_OFFSET UNITYSDK_OFFSET(0xE79C810)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL__REGISTERHIREEVENTFINISH_OFFSET UNITYSDK_OFFSET(0xE79C9E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL___REGISTERHIREEVENTFINISH_G__ONHIREEVENTFINISH_6_0_OFFSET UNITYSDK_OFFSET(0xE79CC70)

namespace RPG::Client::LimaoNews
{
	inline static constexpr unsigned int LimaoNewsManagementViewModel_TypeDefinitionIndex = 85117;

	class LimaoNewsManagementViewModel : public ::Sofa::BaseViewModel
	{
	public:
		::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel* _WorkEntranceVM_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::RPG::Client::LimaoNews::LimaoNewsPopWindow*>* _PopWindowList_k__BackingField; // 0x28
		::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* _PlanInfoVM_k__BackingField; // 0x30
		::RPG::Client::LimaoNews::LimaoNewsPlanService* _PlanService; // 0x38
		::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel* _EmployeeCheckEntranceVM_k__BackingField; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_CTOR_OFFSET))(this);
		}

		static ::RPG::Client::LimaoNews::LimaoNewsManagementViewModel* Create()
		{
			return ((::RPG::Client::LimaoNews::LimaoNewsManagementViewModel*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_CREATE_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_DISPOSE_OFFSET))(this);
		}

		::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* RefreshPlanInfoVM()
		{
			return ((::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_REFRESHPLANINFOVM_OFFSET))(this);
		}

		::System::Void StartEmployeeCheckTalk(::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_STARTEMPLOYEECHECKTALK_OFFSET))(this, a1);
		}

		::System::Void StartEmployeeHireEvent(::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_STARTEMPLOYEEHIREEVENT_OFFSET))(this, a1);
		}

		static ::System::Void _NotifySwitchUI3DLimao(::DLEBDFILNJC* a1)
		{
			return ((::System::Void(*)(::DLEBDFILNJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL__NOTIFYSWITCHUI3DLIMAO_OFFSET))(a1);
		}

		static ::System::Void _RegisterHireEventFinish()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL__REGISTERHIREEVENTFINISH_OFFSET))();
		}

		::System::Void AddPopWindow(::RPG::Client::LimaoNews::LimaoNewsPopWindow* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LimaoNews::LimaoNewsPopWindow*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_ADDPOPWINDOW_OFFSET))(this, a1);
		}

		::System::Void ShowPopWindows()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SHOWPOPWINDOWS_OFFSET))(this);
		}

		::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel* get_EmployeeCheckEntranceVM()
		{
			return ((::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_EMPLOYEECHECKENTRANCEVM_OFFSET))(this);
		}

		::System::Void set_EmployeeCheckEntranceVM(::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_EMPLOYEECHECKENTRANCEVM_OFFSET))(this, a1);
		}

		::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel* get_WorkEntranceVM()
		{
			return ((::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_WORKENTRANCEVM_OFFSET))(this);
		}

		::System::Void set_WorkEntranceVM(::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LimaoNews::LimaoNewsManagementWorkEntranceViewModel*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_WORKENTRANCEVM_OFFSET))(this, a1);
		}

		::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* get_PlanInfoVM()
		{
			return ((::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_PLANINFOVM_OFFSET))(this);
		}

		::System::Void set_PlanInfoVM(::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_PLANINFOVM_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::RPG::Client::LimaoNews::LimaoNewsPopWindow*>* get_PopWindowList()
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::LimaoNews::LimaoNewsPopWindow*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_GET_POPWINDOWLIST_OFFSET))(this);
		}

		::System::Void set_PopWindowList(::System::Collections::Generic::List_1<::RPG::Client::LimaoNews::LimaoNewsPopWindow*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::Client::LimaoNews::LimaoNewsPopWindow*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL_SET_POPWINDOWLIST_OFFSET))(this, a1);
		}

		static ::System::Void __RegisterHireEventFinish_g__OnHireEventFinish_6_0(::System::Object* a1)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTVIEWMODEL___REGISTERHIREEVENTFINISH_G__ONHIREEVENTFINISH_6_0_OFFSET))(a1);
		}

	};
}
