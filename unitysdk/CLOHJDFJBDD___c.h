#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define CLOHJDFJBDD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xED690D0)
#define CLOHJDFJBDD___C_CTOR_OFFSET UNITYSDK_OFFSET(0xED69110)
#define CLOHJDFJBDD___C___CTOR_B__19_0_OFFSET UNITYSDK_OFFSET(0xED69120)

inline static constexpr unsigned int CLOHJDFJBDD___c_TypeDefinitionIndex = 88079;

	class CLOHJDFJBDD___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::UInt32, ::System::UInt32, ::System::Boolean>** StaticGet___9__19_0()
		{
			return (::System::Func_3<::System::UInt32, ::System::UInt32, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0xBBC0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xBBC8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLOHJDFJBDD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOHJDFJBDD___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__19_0(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CLOHJDFJBDD___C___CTOR_B__19_0_OFFSET))(this, a1, a2);
		}

	};
