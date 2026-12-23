#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PC/OS/HoYoChannel.h"
#include "unitysdk/MiHoYo/SDK/SubChannelType.h"
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x1DEFBF20)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEA220)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DEFBEB0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x1DEFBEE0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_INIT_OFFSET UNITYSDK_OFFSET(0x1DEFBED0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DEFBF30)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_PAY_OFFSET UNITYSDK_OFFSET(0x1DEFBF00)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_USEHOYOCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DEFBEC0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelOfficial_TypeDefinitionIndex = 8665;

	class HoYoChannelOfficial : public ::MiHoYo::SDK::PC::OS::HoYoChannel
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_CTOR_OFFSET))(this);
		}

		::MiHoYo::SDK::SubChannelType GetChannel()
		{
			return ((::MiHoYo::SDK::SubChannelType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETCHANNEL_OFFSET))(this);
		}

		::System::Boolean UseHoYoChannel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_USEHOYOCHANNEL_OFFSET))(this);
		}

		::System::Boolean Init()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_INIT_OFFSET))(this);
		}

		::System::Void GetProductList(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETPRODUCTLIST_OFFSET))(this, a1, a2);
		}

		::System::Void Pay(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_PAY_OFFSET))(this, a1, a2);
		}

		::System::Void CheckEntitlements()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_CHECKENTITLEMENTS_OFFSET))(this);
		}

		::System::Void Login(::System::Action_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_LOGIN_OFFSET))(this, a1);
		}

	};
}
