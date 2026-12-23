#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define KMHFELGIKAD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC4A82D0)
#define KMHFELGIKAD___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A8310)
#define KMHFELGIKAD___C___CTOR_B__25_2_OFFSET UNITYSDK_OFFSET(0xC4A8320)
#define KMHFELGIKAD___C___CTOR_B__25_3_OFFSET UNITYSDK_OFFSET(0xC4A8330)

inline static constexpr unsigned int KMHFELGIKAD___c_TypeDefinitionIndex = 85966;

	class KMHFELGIKAD___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::UInt32, ::System::Boolean>** StaticGet___9__25_2()
		{
			return (::System::Func_2<::System::UInt32, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x45870);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x45878);
		}

		static ::System::Func_2<::System::UInt32, ::System::Boolean>** StaticGet___9__25_3()
		{
			return (::System::Func_2<::System::UInt32, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x45880);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMHFELGIKAD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__25_2(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C___CTOR_B__25_2_OFFSET))(this, a1);
		}

		::System::Boolean __ctor_b__25_3(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMHFELGIKAD___C___CTOR_B__25_3_OFFSET))(this, a1);
		}

	};
