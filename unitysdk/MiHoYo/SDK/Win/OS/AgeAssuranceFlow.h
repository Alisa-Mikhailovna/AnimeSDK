#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_OPENAGEASSURANCEWEB_OFFSET UNITYSDK_OFFSET(0x1DD4DD20)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD4DA70)

namespace MiHoYo::SDK::Win::OS
{
	inline static constexpr unsigned int AgeAssuranceFlow_TypeDefinitionIndex = 9684;

	class AgeAssuranceFlow : public ::System::Object
	{
	public:
		// static const ::System::String* MODULE; // 0x0
		static ::System::Action* Show(::System::String* a1, ::System::String* a2, ::System::Action* a3)
		{
			return ((::System::Action*(*)(::System::String*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_SHOW_OFFSET))(a1, a2, a3);
		}

		static ::System::Void OpenAgeAssuranceWeb(::System::String* a1, ::System::String* a2, ::System::Action_2<::System::Int32, ::System::String*>* a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Action_2<::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_OPENAGEASSURANCEWEB_OFFSET))(a1, a2, a3);
		}

	};
}
