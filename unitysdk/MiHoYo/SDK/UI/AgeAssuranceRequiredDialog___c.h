#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK::UI { class AgeAssuranceRequiredDialog; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFBE670)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFBE6B0)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG___C__SHOW_B__24_0_OFFSET UNITYSDK_OFFSET(0x1DFBE6C0)

namespace MiHoYo::SDK::UI
{
	inline static constexpr unsigned int AgeAssuranceRequiredDialog___c_TypeDefinitionIndex = 8445;

	class AgeAssuranceRequiredDialog___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("MiHoYo.SDK.UI", "<>c")->GetStaticField(0x12610);
		}

		static ::System::Action_1<::MiHoYo::SDK::UI::AgeAssuranceRequiredDialog*>** StaticGet___9__24_0()
		{
			return (::System::Action_1<::MiHoYo::SDK::UI::AgeAssuranceRequiredDialog*>**)UnitySDK::FromName("MiHoYo.SDK.UI", "<>c")->GetStaticField(0x12618);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG___C_CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__24_0(::MiHoYo::SDK::UI::AgeAssuranceRequiredDialog* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::UI::AgeAssuranceRequiredDialog*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG___C__SHOW_B__24_0_OFFSET))(this, a1);
		}

	};
}
