#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }

#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE0E6F0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_GETCONFIRMDIALOGTEXT_OFFSET UNITYSDK_OFFSET(0x1DE0E6E0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_REGION_OFFSET UNITYSDK_OFFSET(0x1DE0E6D0)

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int AgeGateRegionPolicy_TypeDefinitionIndex = 8328;

	class AgeGateRegionPolicy : public ::System::Object
	{
	public:
		::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>* _GetConfirmDialogText_k__BackingField; // 0x10
		::System::String* _Region_k__BackingField; // 0x18
		::System::Void _ctor(::System::String* a1, ::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* get_Region()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_REGION_OFFSET))(this);
		}

		::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>* get_GetConfirmDialogText()
		{
			return ((::System::Func_4<::System::String*, ::System::Object*, ::System::Int32, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_GETCONFIRMDIALOGTEXT_OFFSET))(this);
		}

	};
}
