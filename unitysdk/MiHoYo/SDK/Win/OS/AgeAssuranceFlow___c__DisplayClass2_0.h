#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class Web; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD4E1C0)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS2_0__OPENAGEASSURANCEWEB_B__0_OFFSET UNITYSDK_OFFSET(0x1DD4E660)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS2_0__OPENAGEASSURANCEWEB_B__1_OFFSET UNITYSDK_OFFSET(0x1DD4E690)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS2_0__OPENAGEASSURANCEWEB_B__2_OFFSET UNITYSDK_OFFSET(0x1DD4E7A0)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS2_0__OPENAGEASSURANCEWEB_B__3_OFFSET UNITYSDK_OFFSET(0x1DD4EB00)

namespace MiHoYo::SDK::Win::OS
{
	inline static constexpr unsigned int AgeAssuranceFlow___c__DisplayClass2_0_TypeDefinitionIndex = 9686;

	class AgeAssuranceFlow___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Web* ageAssuranceWebview; // 0x10
		::System::Action_2<::System::Int32, ::System::String*>* callback; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS2_0_CTOR_OFFSET))(this);
		}

		::System::Void _OpenAgeAssuranceWeb_b__0(::MiHoYo::SDK::Web* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Web*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS2_0__OPENAGEASSURANCEWEB_B__0_OFFSET))(this, a1);
		}

		::System::Void _OpenAgeAssuranceWeb_b__1(::MiHoYo::SDK::JSONNode* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS2_0__OPENAGEASSURANCEWEB_B__1_OFFSET))(this, a1);
		}

		::System::Void _OpenAgeAssuranceWeb_b__2(::MiHoYo::SDK::JSONNode* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS2_0__OPENAGEASSURANCEWEB_B__2_OFFSET))(this, a1);
		}

		::System::Boolean _OpenAgeAssuranceWeb_b__3()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS2_0__OPENAGEASSURANCEWEB_B__3_OFFSET))(this);
		}

	};
}
