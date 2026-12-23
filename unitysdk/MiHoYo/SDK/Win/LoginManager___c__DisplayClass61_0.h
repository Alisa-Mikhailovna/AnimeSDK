#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK::Win { class LoginManager; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD13B50)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__0_OFFSET UNITYSDK_OFFSET(0x1DD25160)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__10_OFFSET UNITYSDK_OFFSET(0x1DD25A60)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__11_OFFSET UNITYSDK_OFFSET(0x1DD25C60)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__12_OFFSET UNITYSDK_OFFSET(0x1DD25E80)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__13_OFFSET UNITYSDK_OFFSET(0x1DD260A0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__14_OFFSET UNITYSDK_OFFSET(0x1DD26540)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__15_OFFSET UNITYSDK_OFFSET(0x1DD26860)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__16_OFFSET UNITYSDK_OFFSET(0x1DD25560)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__17_OFFSET UNITYSDK_OFFSET(0x1DD257A0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__1_OFFSET UNITYSDK_OFFSET(0x1DD251B0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__2_OFFSET UNITYSDK_OFFSET(0x1DD251F0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__3_OFFSET UNITYSDK_OFFSET(0x1DD25230)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__6_OFFSET UNITYSDK_OFFSET(0x1DD25450)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__7_OFFSET UNITYSDK_OFFSET(0x1DD25690)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__8_OFFSET UNITYSDK_OFFSET(0x1DD25850)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__9_OFFSET UNITYSDK_OFFSET(0x1DD25A20)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass61_0_TypeDefinitionIndex = 9571;

	class LoginManager___c__DisplayClass61_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Win::LoginManager* __4__this; // 0x10
		::System::String* strAccountElementID; // 0x18
		::System::Action_1<::System::String*>* __9__17; // 0x20
		::System::Action_2<::System::String*, ::System::Boolean>* __9__16; // 0x28
		::System::String* strUIName; // 0x30
		::System::String* strPasswordElelmentID; // 0x38
		::System::Boolean bIsOversea; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0_CTOR_OFFSET))(this);
		}

		::System::Void _ShowAccountLoginPluginUI_b__0(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__0_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__1(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__1_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__2(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__2_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__3(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__3_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__6(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__6_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__16(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__16_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__7(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__7_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__17(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__17_OFFSET))(this, a1);
		}

		::System::Void _ShowAccountLoginPluginUI_b__8(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__8_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__9(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__9_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__10(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__10_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__11(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__11_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__12(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__12_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__13(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__13_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__14(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__14_OFFSET))(this, a1, a2);
		}

		::System::Void _ShowAccountLoginPluginUI_b__15(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__15_OFFSET))(this, a1, a2);
		}

	};
}
