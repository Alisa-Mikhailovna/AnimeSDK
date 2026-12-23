#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class CookieTokenExchangeInterceptor; }
namespace MiHoYo::SDK { class MiHoYoSDKWebViewManager; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR___C__DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB900DF0)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR___C__DISPLAYCLASS12_0__INTERCEPT_B__0_OFFSET UNITYSDK_OFFSET(0xB901D00)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int CookieTokenExchangeInterceptor___c__DisplayClass12_0_TypeDefinitionIndex = 48483;

	class CookieTokenExchangeInterceptor___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::System::String* strMatchedApex; // 0x10
		::MiHoYo::SDK::MiHoYoSDKWebViewManager* manager; // 0x18
		::MiHoYo::SDK::CookieTokenExchangeInterceptor* __4__this; // 0x20
		::System::Action_1<::System::String*>* next; // 0x28
		::System::String* strUrl; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR___C__DISPLAYCLASS12_0_CTOR_OFFSET))(this);
		}

		::System::Void _Intercept_b__0(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR___C__DISPLAYCLASS12_0__INTERCEPT_B__0_OFFSET))(this, a1);
		}

	};
}
