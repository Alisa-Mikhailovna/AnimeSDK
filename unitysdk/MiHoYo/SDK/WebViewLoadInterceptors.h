#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class IWebViewLoadInterceptor; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA12550)
#define MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_FINDMATCH_OFFSET UNITYSDK_OFFSET(0xBA12330)
#define MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_REGISTER_OFFSET UNITYSDK_OFFSET(0xBA12210)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int WebViewLoadInterceptors_TypeDefinitionIndex = 48487;

	class WebViewLoadInterceptors : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::MiHoYo::SDK::IWebViewLoadInterceptor*>** StaticGet__list()
		{
			return (::System::Collections::Generic::List_1<::MiHoYo::SDK::IWebViewLoadInterceptor*>**)UnitySDK::FromName("MiHoYo.SDK", "WebViewLoadInterceptors")->GetStaticField(0xE8F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_CCTOR_OFFSET))();
		}

		static ::System::Void Register(::MiHoYo::SDK::IWebViewLoadInterceptor* a1)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::IWebViewLoadInterceptor*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_REGISTER_OFFSET))(a1);
		}

		static ::MiHoYo::SDK::IWebViewLoadInterceptor* FindMatch(::System::String* a1)
		{
			return ((::MiHoYo::SDK::IWebViewLoadInterceptor*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_FINDMATCH_OFFSET))(a1);
		}

	};
}
