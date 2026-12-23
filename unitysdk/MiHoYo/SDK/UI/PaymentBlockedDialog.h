#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/UIElement.h"
namespace MiHoYo::SDK::UI { class PaymentBlockedDialog; }
namespace System { class Action; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }

#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFE4E70)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE5970)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE5950)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE5990)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE4E50)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE4E30)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFE06F0)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE4E60)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE4E40)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFE0500)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DFE5640)

namespace MiHoYo::SDK::UI
{
	inline static constexpr unsigned int PaymentBlockedDialog_TypeDefinitionIndex = 8464;

	class PaymentBlockedDialog : public ::MiHoYo::SDK::UIElement
	{
	public:
		::UnityEngine::UI::Text* title; // 0x58
		::UnityEngine::UI::Text* desc; // 0x60
		::UnityEngine::UI::Button* cancelBtn; // 0x68
		::UnityEngine::UI::Text* cancelBtnText; // 0x70
		::UnityEngine::UI::Button* confirmBtn; // 0x78
		::UnityEngine::UI::Text* confirmBtnText; // 0x80
		::System::Action* _OnConfirmBtnClicked_k__BackingField; // 0x88
		::System::Action* _OnCloseBtnClicked_k__BackingField; // 0x90
		static ::MiHoYo::SDK::UI::PaymentBlockedDialog** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::UI::PaymentBlockedDialog**)UnitySDK::FromName("MiHoYo.SDK.UI", "PaymentBlockedDialog")->GetStaticField(0x13B20);
		}

		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* titleTextPath; // 0x0
		// static const ::System::String* descTextPath; // 0x0
		// static const ::System::String* cancelBtnPath; // 0x0
		// static const ::System::String* cancelBtnTextPath; // 0x0
		// static const ::System::String* confirmBtnPath; // 0x0
		// static const ::System::String* confirmBtnTextPath; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CTOR_OFFSET))(this);
		}

		::System::Action* get_OnConfirmBtnClicked()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET))(this);
		}

		::System::Void set_OnConfirmBtnClicked(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET))(this, a1);
		}

		::System::Action* get_OnCloseBtnClicked()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET))(this);
		}

		::System::Void set_OnCloseBtnClicked(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET))(this, a1);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_AWAKE_OFFSET))(this);
		}

		::System::Void UpdateText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_UPDATETEXT_OFFSET))(this);
		}

		static ::System::Void Show()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SHOW_OFFSET))();
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_HIDE_OFFSET))();
		}

		::System::Void ConfirmBtnClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CONFIRMBTNCLICKED_OFFSET))(this);
		}

		::System::Void CloseBtnClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CLOSEBTNCLICKED_OFFSET))(this);
		}

	};
}
