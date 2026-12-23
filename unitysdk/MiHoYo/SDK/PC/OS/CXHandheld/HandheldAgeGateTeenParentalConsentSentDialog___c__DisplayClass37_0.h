#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK::PC::OS::CXHandheld { class HandheldAgeGateTeenParentalConsentSentDialog; }
namespace System { class String; }

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATETEENPARENTALCONSENTSENTDIALOG___C__DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEAFCC0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATETEENPARENTALCONSENTSENTDIALOG___C__DISPLAYCLASS37_0__SHOW_B__0_OFFSET UNITYSDK_OFFSET(0x1DEAFF10)

namespace MiHoYo::SDK::PC::OS::CXHandheld
{
	inline static constexpr unsigned int HandheldAgeGateTeenParentalConsentSentDialog___c__DisplayClass37_0_TypeDefinitionIndex = 8912;

	class HandheldAgeGateTeenParentalConsentSentDialog___c__DisplayClass37_0 : public ::System::Object
	{
	public:
		::System::String* email; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATETEENPARENTALCONSENTSENTDIALOG___C__DISPLAYCLASS37_0_CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__0(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateTeenParentalConsentSentDialog* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateTeenParentalConsentSentDialog*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATETEENPARENTALCONSENTSENTDIALOG___C__DISPLAYCLASS37_0__SHOW_B__0_OFFSET))(this, a1);
		}

	};
}
