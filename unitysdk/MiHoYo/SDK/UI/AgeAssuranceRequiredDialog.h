#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/UIElement.h"
namespace MiHoYo::SDK::UI { class AgeAssuranceRequiredDialog; }
namespace System { class Action; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }

#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFBD920)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_CLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBE610)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFBE630)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBD900)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_GET_ONVERIFYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBD8E0)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFBE560)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBD910)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SET_ONVERIFYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBD8F0)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFBE400)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DFBE0F0)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_VERIFYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBE5F0)

namespace MiHoYo::SDK::UI
{
	inline static constexpr unsigned int AgeAssuranceRequiredDialog_TypeDefinitionIndex = 8444;

	class AgeAssuranceRequiredDialog : public ::MiHoYo::SDK::UIElement
	{
	public:
		::UnityEngine::UI::Text* title; // 0x58
		::UnityEngine::UI::Text* desc; // 0x60
		::UnityEngine::UI::Button* cancelBtn; // 0x68
		::UnityEngine::UI::Text* cancelBtnText; // 0x70
		::UnityEngine::UI::Button* verifyBtn; // 0x78
		::UnityEngine::UI::Text* verifyBtnText; // 0x80
		::System::Action* _OnVerifyBtnClicked_k__BackingField; // 0x88
		::System::Action* _OnCloseBtnClicked_k__BackingField; // 0x90
		static ::MiHoYo::SDK::UI::AgeAssuranceRequiredDialog** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::UI::AgeAssuranceRequiredDialog**)UnitySDK::FromName("MiHoYo.SDK.UI", "AgeAssuranceRequiredDialog")->GetStaticField(0x12620);
		}

		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* titleTextPath; // 0x0
		// static const ::System::String* descTextPath; // 0x0
		// static const ::System::String* cancelBtnPath; // 0x0
		// static const ::System::String* cancelBtnTextPath; // 0x0
		// static const ::System::String* verifyBtnPath; // 0x0
		// static const ::System::String* verifyBtnTextPath; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_CTOR_OFFSET))(this);
		}

		::System::Action* get_OnVerifyBtnClicked()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_GET_ONVERIFYBTNCLICKED_OFFSET))(this);
		}

		::System::Void set_OnVerifyBtnClicked(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SET_ONVERIFYBTNCLICKED_OFFSET))(this, a1);
		}

		::System::Action* get_OnCloseBtnClicked()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET))(this);
		}

		::System::Void set_OnCloseBtnClicked(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET))(this, a1);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_AWAKE_OFFSET))(this);
		}

		::System::Void UpdateText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_UPDATETEXT_OFFSET))(this);
		}

		static ::System::Void Show()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SHOW_OFFSET))();
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_HIDE_OFFSET))();
		}

		::System::Void VerifyBtnClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_VERIFYBTNCLICKED_OFFSET))(this);
		}

		::System::Void CloseBtnClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_CLOSEBTNCLICKED_OFFSET))(this);
		}

	};
}
