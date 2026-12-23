#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define KPHOKKOOPGD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC580C00)
#define KPHOKKOOPGD___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC580C40)
#define KPHOKKOOPGD___C___INIT_B__12_1_OFFSET UNITYSDK_OFFSET(0xC580C50)

inline static constexpr unsigned int KPHOKKOOPGD___c_TypeDefinitionIndex = 86663;

	class KPHOKKOOPGD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4F320);
		}

		static ::System::Func_2<::System::ValueTuple_2<::System::UInt32, ::System::Boolean>, ::System::Boolean>** StaticGet___9__12_1()
		{
			return (::System::Func_2<::System::ValueTuple_2<::System::UInt32, ::System::Boolean>, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4F328);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPHOKKOOPGD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHOKKOOPGD___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __Init_b__12_1(::System::ValueTuple_2<::System::UInt32, ::System::Boolean> a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::System::UInt32, ::System::Boolean>))((::PBYTE)hIl2Cpp + KPHOKKOOPGD___C___INIT_B__12_1_OFFSET))(this, a1);
		}

	};
