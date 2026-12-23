#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK::PC::OS { class ProductData; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Predicate_1; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DEFB360)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEFB3A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__GETPRODUCTLIST_B__6_0_OFFSET UNITYSDK_OFFSET(0x1DEFB3B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__GETPRODUCTLIST_B__6_1_OFFSET UNITYSDK_OFFSET(0x1DEFB3E0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelGooglePlay___c_TypeDefinitionIndex = 8662;

	class HoYoChannelGooglePlay___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("MiHoYo.SDK.PC.OS", "<>c")->GetStaticField(0x4B00);
		}

		static ::System::Predicate_1<::System::String*>** StaticGet___9__6_0()
		{
			return (::System::Predicate_1<::System::String*>**)UnitySDK::FromName("MiHoYo.SDK.PC.OS", "<>c")->GetStaticField(0x4B08);
		}

		static ::System::Action_3<::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*>** StaticGet___9__6_1()
		{
			return (::System::Action_3<::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*>**)UnitySDK::FromName("MiHoYo.SDK.PC.OS", "<>c")->GetStaticField(0x4B10);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetProductList_b__6_0(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__GETPRODUCTLIST_B__6_0_OFFSET))(this, a1);
		}

		::System::Void _GetProductList_b__6_1(::System::Int32 a1, ::System::String* a2, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY___C__GETPRODUCTLIST_B__6_1_OFFSET))(this, a1, a2, a3);
		}

	};
}
