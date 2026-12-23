#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_REQUESTMANAGER___C__DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF9C1E0)
#define MIHOYO_SDK_REQUESTMANAGER___C__DISPLAYCLASS29_0__REQUESTPRICETIER_B__0_OFFSET UNITYSDK_OFFSET(0x1DFA2010)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int RequestManager___c__DisplayClass29_0_TypeDefinitionIndex = 8117;

	class RequestManager___c__DisplayClass29_0 : public ::System::Object
	{
	public:
		::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* callback; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER___C__DISPLAYCLASS29_0_CTOR_OFFSET))(this);
		}

		::System::Void _RequestPriceTier_b__0(::MiHoYo::SDK::NetworkResponseModelEx* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModelEx*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER___C__DISPLAYCLASS29_0__REQUESTPRICETIER_B__0_OFFSET))(this, a1);
		}

	};
}
