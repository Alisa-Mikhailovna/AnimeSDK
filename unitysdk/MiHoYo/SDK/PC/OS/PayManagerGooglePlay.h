#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/ReportStage.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class JSONObject; }
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace MiHoYo::SDK::PC::OS { class GooglePlayBillingPayInfo; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelConsumeResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelGooglePlay; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x1DEFAFE0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CONSUMEIFRISK_OFFSET UNITYSDK_OFFSET(0x1DF0C990)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEFA4C0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_GETDEFAULTBODY_OFFSET UNITYSDK_OFFSET(0x1DF0B690)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKCANCEL_OFFSET UNITYSDK_OFFSET(0x1DF0C540)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKFAIL_OFFSET UNITYSDK_OFFSET(0x1DF0B320)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DF0C6D0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_1_OFFSET UNITYSDK_OFFSET(0x1DF0B4D0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_OFFSET UNITYSDK_OFFSET(0x1DEFA500)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PROCESSENTITLEMENT_OFFSET UNITYSDK_OFFSET(0x1DF0C860)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKREPORTPAY_OFFSET UNITYSDK_OFFSET(0x1DF0BBA0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKVERIFYRECEIPT_OFFSET UNITYSDK_OFFSET(0x1DF0B820)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_VERIFYORDER_OFFSET UNITYSDK_OFFSET(0x1DF0B740)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY__CONSUMEIFRISK_B__15_0_OFFSET UNITYSDK_OFFSET(0x1DF0CB40)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay_TypeDefinitionIndex = 8816;

	class PayManagerGooglePlay : public ::System::Object
	{
	public:
		::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay* _lane; // 0x10
		::System::Action_1<::System::String*>* _actionPayCallback; // 0x18
		::System::Boolean _isPaying; // 0x20
		::System::Boolean _isAlertOpened; // 0x21
		// static const ::System::Object RESULT_TIMEOUT; // 0x0
		// static const ::System::Object PLAY_ITEM_ALREADY_OWNED; // 0x0
		::System::Void _ctor(::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CTOR_OFFSET))(this, a1);
		}

		::System::Void Pay(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_OFFSET))(this, a1, a2);
		}

		::System::Void Pay_1(::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_1_OFFSET))(this, a1);
		}

		::System::Void VerifyOrder(::MiHoYo::SDK::AccountModel* a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_VERIFYORDER_OFFSET))(this, a1, a2, a3);
		}

		::System::Void OnPayCallbackFail(::System::String* a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKFAIL_OFFSET))(this, a1, a2, a3);
		}

		::System::Void OnPayCallbackCancel(::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKCANCEL_OFFSET))(this, a1);
		}

		::System::Void OnPayCallbackSuccess(::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKSUCCESS_OFFSET))(this, a1);
		}

		::System::Void CheckEntitlements()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET))(this);
		}

		::System::Void ProcessEntitlement(::MiHoYo::SDK::AccountModel* a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PROCESSENTITLEMENT_OFFSET))(this, a1, a2);
		}

		::System::Void ConsumeIfRisk(::System::Int32 a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CONSUMEIFRISK_OFFSET))(this, a1, a2);
		}

		static ::MiHoYo::SDK::JSONObject* GetDefaultBody()
		{
			return ((::MiHoYo::SDK::JSONObject*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_GETDEFAULTBODY_OFFSET))();
		}

		static ::System::Void SDKReportPay(::MiHoYo::SDK::ReportStage a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2, ::MiHoYo::SDK::NetworkResponseModelEx* a3)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::MiHoYo::SDK::NetworkResponseModelEx*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKREPORTPAY_OFFSET))(a1, a2, a3);
		}

		static ::System::Void SDKVerifyReceipt(::MiHoYo::SDK::ReportStage a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKVERIFYRECEIPT_OFFSET))(a1, a2, a3);
		}

		::System::Void _ConsumeIfRisk_b__15_0(::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY__CONSUMEIFRISK_B__15_0_OFFSET))(this, a1);
		}

	};
}
