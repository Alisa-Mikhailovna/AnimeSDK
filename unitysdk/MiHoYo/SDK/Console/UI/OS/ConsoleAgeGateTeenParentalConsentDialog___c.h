#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK::Console::UI::OS { class ConsoleAgeGateTeenParentalConsentDialog; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDF7EF0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDF7F30)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG___C__SHOW_B__56_0_OFFSET UNITYSDK_OFFSET(0x1DDF7F40)

namespace MiHoYo::SDK::Console::UI::OS
{
	inline static constexpr unsigned int ConsoleAgeGateTeenParentalConsentDialog___c_TypeDefinitionIndex = 9165;

	class ConsoleAgeGateTeenParentalConsentDialog___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentDialog*>** StaticGet___9__56_0()
		{
			return (::System::Action_1<::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentDialog*>**)UnitySDK::FromName("MiHoYo.SDK.Console.UI.OS", "<>c")->GetStaticField(0x46A00);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("MiHoYo.SDK.Console.UI.OS", "<>c")->GetStaticField(0x46A08);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG___C_CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__56_0(::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentDialog* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentDialog*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG___C__SHOW_B__56_0_OFFSET))(this, a1);
		}

	};
}
