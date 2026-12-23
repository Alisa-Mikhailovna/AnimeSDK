#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK::UI::OS { class IAlertDialog; }
namespace System { class Object; }

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS48_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE20650)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS48_1__ONHOYOPASSREACTIVATE_B__1_OFFSET UNITYSDK_OFFSET(0x1DE30700)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS48_1__ONHOYOPASSREACTIVATE_B__2_OFFSET UNITYSDK_OFFSET(0x1DE30880)

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass48_1_TypeDefinitionIndex = 8377;

	class LoginManager___c__DisplayClass48_1 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::UI::OS::IAlertDialog* alertDialog; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS48_1_CTOR_OFFSET))(this);
		}

		::System::Void _OnHoYoPassReactivate_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS48_1__ONHOYOPASSREACTIVATE_B__1_OFFSET))(this);
		}

		::System::Void _OnHoYoPassReactivate_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS48_1__ONHOYOPASSREACTIVATE_B__2_OFFSET))(this);
		}

	};
}
