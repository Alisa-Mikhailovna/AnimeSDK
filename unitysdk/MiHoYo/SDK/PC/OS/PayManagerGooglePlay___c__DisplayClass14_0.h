#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace MiHoYo::SDK::PC::OS { class GooglePlayBillingPayInfo; }
namespace MiHoYo::SDK::PC::OS { class PayManagerGooglePlay; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0C980)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS14_0__PROCESSENTITLEMENT_B__0_OFFSET UNITYSDK_OFFSET(0x1DF0D3F0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay___c__DisplayClass14_0_TypeDefinitionIndex = 8827;

	class PayManagerGooglePlay___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::PC::OS::PayManagerGooglePlay* __4__this; // 0x10
		::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* payInfo; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS14_0_CTOR_OFFSET))(this);
		}

		::System::Void _ProcessEntitlement_b__0(::MiHoYo::SDK::NetworkResponseModelEx* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModelEx*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS14_0__PROCESSENTITLEMENT_B__0_OFFSET))(this, a1);
		}

	};
}
