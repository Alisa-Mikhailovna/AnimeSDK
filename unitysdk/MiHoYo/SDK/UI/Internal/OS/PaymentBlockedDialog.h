#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }

#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE0780)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE03E0)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE03C0)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFE0660)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE03F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE03D0)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFE0400)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG__SHOW_B__8_0_OFFSET UNITYSDK_OFFSET(0x1DFE0790)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG__SHOW_B__8_1_OFFSET UNITYSDK_OFFSET(0x1DFE07B0)

namespace MiHoYo::SDK::UI::Internal::OS
{
	inline static constexpr unsigned int PaymentBlockedDialog_TypeDefinitionIndex = 8492;

	class PaymentBlockedDialog : public ::System::Object
	{
	public:
		::System::Action* _OnCloseBtnClicked_k__BackingField; // 0x10
		::System::Action* _OnConfirmBtnClicked_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_CTOR_OFFSET))(this);
		}

		::System::Action* get_OnConfirmBtnClicked()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET))(this);
		}

		::System::Void set_OnConfirmBtnClicked(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET))(this, a1);
		}

		::System::Action* get_OnCloseBtnClicked()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET))(this);
		}

		::System::Void set_OnCloseBtnClicked(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET))(this, a1);
		}

		::System::Void Show()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SHOW_OFFSET))(this);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_HIDE_OFFSET))(this);
		}

		::System::Void _Show_b__8_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG__SHOW_B__8_0_OFFSET))(this);
		}

		::System::Void _Show_b__8_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG__SHOW_B__8_1_OFFSET))(this);
		}

	};
}
