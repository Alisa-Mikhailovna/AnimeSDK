#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PC/OS/HoYoChannelBaseResult.h"
namespace MiHoYo::SDK::PC::OS { class HoYoChannelLoadedResult; }
namespace System { class String; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELLOADEDRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEFBDA0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELLOADEDRESULT_FROMJSON_OFFSET UNITYSDK_OFFSET(0x1DEFBD60)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELLOADEDRESULT_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEFBD50)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelLoadedResult_TypeDefinitionIndex = 8728;

	class HoYoChannelLoadedResult : public ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELLOADEDRESULT_CTOR_OFFSET))(this);
		}

		::System::String* ToJson()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELLOADEDRESULT_TOJSON_OFFSET))(this);
		}

		static ::MiHoYo::SDK::PC::OS::HoYoChannelLoadedResult* FromJson(::System::String* a1)
		{
			return ((::MiHoYo::SDK::PC::OS::HoYoChannelLoadedResult*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELLOADEDRESULT_FROMJSON_OFFSET))(a1);
		}

	};
}
