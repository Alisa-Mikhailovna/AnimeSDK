#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace ZenFulcrum::EmbeddedBrowser { class Browser; }

#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER___C__DISPLAYCLASS233_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9A3E30)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER___C__DISPLAYCLASS233_0__ONDESTROY_B__0_OFFSET UNITYSDK_OFFSET(0xB9B0B90)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int MiHoYoSDKWebViewManager___c__DisplayClass233_0_TypeDefinitionIndex = 48500;

	class MiHoYoSDKWebViewManager___c__DisplayClass233_0 : public ::System::Object
	{
	public:
		::ZenFulcrum::EmbeddedBrowser::Browser* nextBrowser; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER___C__DISPLAYCLASS233_0_CTOR_OFFSET))(this);
		}

		::System::Void _OnDestroy_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER___C__DISPLAYCLASS233_0__ONDESTROY_B__0_OFFSET))(this);
		}

	};
}
