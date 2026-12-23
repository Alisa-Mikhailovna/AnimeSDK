#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class MiHoYoSDKWebViewManager; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xB901C80)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CLEAROURCOOKIES_OFFSET UNITYSDK_OFFSET(0xB901030)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CLEARWHITELISTCOOKIES_OFFSET UNITYSDK_OFFSET(0xB900F20)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xB901C70)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_FINDMATCHEDAPEX_OFFSET UNITYSDK_OFFSET(0xB9008F0)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_HANDLES_OFFSET UNITYSDK_OFFSET(0xB900520)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_HASQUERYFLAG_OFFSET UNITYSDK_OFFSET(0xB9005F0)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_INTERCEPT_OFFSET UNITYSDK_OFFSET(0xB900A10)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_ONFETCHRESULT_OFFSET UNITYSDK_OFFSET(0xB9012B0)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_PARSERESPONSE_OFFSET UNITYSDK_OFFSET(0xB9014C0)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_REPORT_OFFSET UNITYSDK_OFFSET(0xB901990)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_SCHEDULECLEARANDCONSUMEFLAG_OFFSET UNITYSDK_OFFSET(0xB900E00)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_TRYGETHOST_OFFSET UNITYSDK_OFFSET(0xB9007F0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int CookieTokenExchangeInterceptor_TypeDefinitionIndex = 48482;

	class CookieTokenExchangeInterceptor : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_APEX_DOMAINS()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("MiHoYo.SDK", "CookieTokenExchangeInterceptor")->GetStaticField(0x68960);
		}

		static ::System::Boolean* StaticGet_s_bPendingClear()
		{
			return (::System::Boolean*)UnitySDK::FromName("MiHoYo.SDK", "CookieTokenExchangeInterceptor")->GetStaticField(0x15060);
		}

		// static const ::System::String* QUERY_KEY_NAME; // 0x0
		// static const ::System::String* QUERY_KEY_VALUE; // 0x0
		// static const ::System::String* COOKIE_KEY_TOKEN; // 0x0
		// static const ::System::String* COOKIE_KEY_UID; // 0x0
		// static const ::System::String* COOKIE_KEY_MID; // 0x0
		// static const ::System::String* REPORT_EVENT; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CCTOR_OFFSET))();
		}

		::System::Boolean Handles(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_HANDLES_OFFSET))(this, a1);
		}

		static ::System::Boolean HasQueryFlag(::System::String* a1, ::System::String* a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_HASQUERYFLAG_OFFSET))(a1, a2, a3);
		}

		static ::System::String* TryGetHost(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_TRYGETHOST_OFFSET))(a1);
		}

		static ::System::String* FindMatchedApex(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_FINDMATCHEDAPEX_OFFSET))(a1);
		}

		::System::Void Intercept(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, ::System::String* a2, ::System::Action_1<::System::String*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_INTERCEPT_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void ClearWhitelistCookies()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CLEARWHITELISTCOOKIES_OFFSET))();
		}

		static ::System::Void ScheduleClearAndConsumeFlag(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_SCHEDULECLEARANDCONSUMEFLAG_OFFSET))(a1);
		}

		static ::System::Void ClearOurCookies(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CLEAROURCOOKIES_OFFSET))(a1);
		}

		::System::Void OnFetchResult(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, ::System::String* a2, ::System::Action_1<::System::String*>* a3, ::System::String* a4, ::System::String* a5)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::String*, ::System::Action_1<::System::String*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_ONFETCHRESULT_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		static ::System::Void ParseResponse(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4, ::System::String* a5)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_PARSERESPONSE_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::System::Void Report(::System::Boolean a1, ::System::String* a2, ::System::Int32 a3, ::System::String* a4)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_REPORT_OFFSET))(a1, a2, a3, a4);
		}

	};
}
