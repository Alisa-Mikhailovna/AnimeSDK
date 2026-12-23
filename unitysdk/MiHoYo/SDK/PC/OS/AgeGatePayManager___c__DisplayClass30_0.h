#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace MiHoYo::SDK::PC::OS { class AgeGatePayManager; }
namespace System { class Action; }

#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER___C__DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE86A50)
#define MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER___C__DISPLAYCLASS30_0__SENDPARENTEMAIL_G__CALLBACK_0_OFFSET UNITYSDK_OFFSET(0x1DE88620)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int AgeGatePayManager___c__DisplayClass30_0_TypeDefinitionIndex = 8554;

	class AgeGatePayManager___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::PC::OS::AgeGatePayManager* __4__this; // 0x10
		::System::Action* successCallback; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER___C__DISPLAYCLASS30_0_CTOR_OFFSET))(this);
		}

		::System::Void _SendParentEmail_g__callback_0(::MiHoYo::SDK::NetworkResponseModelEx* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModelEx*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_AGEGATEPAYMANAGER___C__DISPLAYCLASS30_0__SENDPARENTEMAIL_G__CALLBACK_0_OFFSET))(this, a1);
		}

	};
}
