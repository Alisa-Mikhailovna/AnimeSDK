#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK::PC::OS { class ProductData; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DEDBB60)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEDBBA0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__EXCHANGEGOOGLESTOREITEMINFO_B__8_1_OFFSET UNITYSDK_OFFSET(0x1DEDBBB0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay___c_TypeDefinitionIndex = 8813;

	class GoodsPlatformGooglePlay___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("MiHoYo.SDK.PC.OS", "<>c")->GetStaticField(0x2010);
		}

		static ::System::Action_3<::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*>** StaticGet___9__8_1()
		{
			return (::System::Action_3<::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*>**)UnitySDK::FromName("MiHoYo.SDK.PC.OS", "<>c")->GetStaticField(0x2018);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C_CTOR_OFFSET))(this);
		}

		::System::Void _ExchangeGoogleStoreItemInfo_b__8_1(::System::Int32 a1, ::System::String* a2, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY___C__EXCHANGEGOOGLESTOREITEMINFO_B__8_1_OFFSET))(this, a1, a2, a3);
		}

	};
}
