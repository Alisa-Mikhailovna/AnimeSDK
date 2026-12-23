#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Alert_AlertResult.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class Alert_OnAlertDelegate; }
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace MiHoYo::SDK::PC::OS { class GooglePlayBillingPayInfo; }
namespace MiHoYo::SDK::PC::OS { class PayManagerGooglePlay; }
namespace System { class Action; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0B680)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__0_OFFSET UNITYSDK_OFFSET(0x1DF0DA60)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__1_OFFSET UNITYSDK_OFFSET(0x1DF0E330)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__4_OFFSET UNITYSDK_OFFSET(0x1DF0E300)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__6_OFFSET UNITYSDK_OFFSET(0x1DF0E3D0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay___c__DisplayClass8_0_TypeDefinitionIndex = 8818;

	class PayManagerGooglePlay___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::System::Action* __9__4; // 0x10
		::MiHoYo::SDK::PC::OS::PayManagerGooglePlay* __4__this; // 0x18
		::MiHoYo::SDK::AccountModel* accountModel; // 0x20
		::MiHoYo::SDK::Alert_OnAlertDelegate* __9__6; // 0x28
		::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* gamePayInfo; // 0x30
		::MiHoYo::SDK::Alert_OnAlertDelegate* __9__1; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0_CTOR_OFFSET))(this);
		}

		::System::Void _Pay_b__0(::MiHoYo::SDK::NetworkResponseModelEx* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModelEx*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__0_OFFSET))(this, a1);
		}

		::System::Void _Pay_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__4_OFFSET))(this);
		}

		::System::Void _Pay_b__1(::MiHoYo::SDK::Alert_AlertResult a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Alert_AlertResult))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__1_OFFSET))(this, a1);
		}

		::System::Void _Pay_b__6(::MiHoYo::SDK::Alert_AlertResult a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Alert_AlertResult))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__6_OFFSET))(this, a1);
		}

	};
}
