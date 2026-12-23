#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK::UI::OS { class IWinPaymentBlockedDialog; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD4CC00)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__0_OFFSET UNITYSDK_OFFSET(0x1DD4D0C0)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__1_OFFSET UNITYSDK_OFFSET(0x1DD4D2F0)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__2_OFFSET UNITYSDK_OFFSET(0x1DD4D4C0)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__3_OFFSET UNITYSDK_OFFSET(0x1DD4D2D0)

namespace MiHoYo::SDK::Win::OS
{
	inline static constexpr unsigned int AgeAppealFlow___c__DisplayClass1_0_TypeDefinitionIndex = 9682;

	class AgeAppealFlow___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action* onCancel; // 0x10
		::System::String* payload; // 0x18
		::MiHoYo::SDK::UI::OS::IWinPaymentBlockedDialog* dialog; // 0x20
		::System::String* type; // 0x28
		::System::Action_2<::System::Int32, ::System::String*>* __9__3; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0_CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__0_OFFSET))(this);
		}

		::System::Void _Show_b__3(::System::Int32 a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__3_OFFSET))(this, a1, a2);
		}

		::System::Void _Show_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__1_OFFSET))(this);
		}

		::System::Void _Show_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__2_OFFSET))(this);
		}

	};
}
