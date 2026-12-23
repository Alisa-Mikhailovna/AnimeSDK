#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BPKNGFBIJPH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD160BE0)
#define BPKNGFBIJPH___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD160C20)
#define BPKNGFBIJPH___C___CTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0xD160C30)
#define BPKNGFBIJPH___C___CTOR_B__58_1_OFFSET UNITYSDK_OFFSET(0xD160C40)
#define BPKNGFBIJPH___C___CTOR_B__58_2_OFFSET UNITYSDK_OFFSET(0xD160C50)

inline static constexpr unsigned int BPKNGFBIJPH___c_TypeDefinitionIndex = 88125;

	class BPKNGFBIJPH___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::UInt32, ::System::UInt32>** StaticGet___9__58_0()
		{
			return (::System::Func_2<::System::UInt32, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6C560);
		}

		static ::System::Func_3<::System::UInt32, ::System::UInt32, ::System::UInt32>** StaticGet___9__58_1()
		{
			return (::System::Func_3<::System::UInt32, ::System::UInt32, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6C568);
		}

		static ::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>** StaticGet___9__58_2()
		{
			return (::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6C570);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6C578);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPKNGFBIJPH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKNGFBIJPH___C_CTOR_OFFSET))(this);
		}

		::System::UInt32 __ctor_b__58_0(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BPKNGFBIJPH___C___CTOR_B__58_0_OFFSET))(this, a1);
		}

		::System::UInt32 __ctor_b__58_1(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BPKNGFBIJPH___C___CTOR_B__58_1_OFFSET))(this, a1, a2);
		}

		::System::Boolean __ctor_b__58_2(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BPKNGFBIJPH___C___CTOR_B__58_2_OFFSET))(this, a1, a2);
		}

	};
