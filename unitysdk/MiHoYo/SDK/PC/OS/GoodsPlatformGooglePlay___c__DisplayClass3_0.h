#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK { class JSONObject; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED8E80)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS3_0__RETRIEVEGOOGLEGOODSLIST_B__0_OFFSET UNITYSDK_OFFSET(0x1DEDBF40)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay___c__DisplayClass3_0_TypeDefinitionIndex = 8810;

	class GoodsPlatformGooglePlay___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::String*>* callback; // 0x10
		::System::String* message; // 0x18
		::MiHoYo::SDK::JSONObject* normalizedData; // 0x20
		::System::Int32 code; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 listGoodsTime; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS3_0_CTOR_OFFSET))(this);
		}

		::System::Void _RetrieveGoogleGoodsList_b__0(::MiHoYo::SDK::JSONArray* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::String* a4, ::System::Int64 a5)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONArray*, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__DISPLAYCLASS3_0__RETRIEVEGOOGLEGOODSLIST_B__0_OFFSET))(this, a1, a2, a3, a4, a5);
		}

	};
}
