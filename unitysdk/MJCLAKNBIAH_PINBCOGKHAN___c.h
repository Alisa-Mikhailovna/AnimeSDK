#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FKLECLLJCEH;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MJCLAKNBIAH_PINBCOGKHAN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9ADDD0)
#define MJCLAKNBIAH_PINBCOGKHAN___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC9ADE10)
#define MJCLAKNBIAH_PINBCOGKHAN___C___CREATETRAITS_B__10_0_OFFSET UNITYSDK_OFFSET(0xC9ADE20)

inline static constexpr unsigned int MJCLAKNBIAH_PINBCOGKHAN___c_TypeDefinitionIndex = 84427;

	class MJCLAKNBIAH_PINBCOGKHAN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x788D0);
		}

		static ::System::Func_2<::FKLECLLJCEH*, ::System::Boolean>** StaticGet___9__10_0()
		{
			return (::System::Func_2<::FKLECLLJCEH*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x788D8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJCLAKNBIAH_PINBCOGKHAN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCLAKNBIAH_PINBCOGKHAN___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __CreateTraits_b__10_0(::FKLECLLJCEH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FKLECLLJCEH*))((::PBYTE)hIl2Cpp + MJCLAKNBIAH_PINBCOGKHAN___C___CREATETRAITS_B__10_0_OFFSET))(this, a1);
		}

	};
