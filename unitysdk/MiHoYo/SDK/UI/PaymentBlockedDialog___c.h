#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK::UI { class PaymentBlockedDialog; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFE59D0)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE5A10)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG___C__SHOW_B__24_0_OFFSET UNITYSDK_OFFSET(0x1DFE5A20)

namespace MiHoYo::SDK::UI
{
	inline static constexpr unsigned int PaymentBlockedDialog___c_TypeDefinitionIndex = 8465;

	class PaymentBlockedDialog___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::MiHoYo::SDK::UI::PaymentBlockedDialog*>** StaticGet___9__24_0()
		{
			return (::System::Action_1<::MiHoYo::SDK::UI::PaymentBlockedDialog*>**)UnitySDK::FromName("MiHoYo.SDK.UI", "<>c")->GetStaticField(0x13F90);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("MiHoYo.SDK.UI", "<>c")->GetStaticField(0x13F98);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG___C_CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__24_0(::MiHoYo::SDK::UI::PaymentBlockedDialog* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::UI::PaymentBlockedDialog*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG___C__SHOW_B__24_0_OFFSET))(this, a1);
		}

	};
}
