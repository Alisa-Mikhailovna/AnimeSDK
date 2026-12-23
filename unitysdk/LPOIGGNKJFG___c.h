#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Exception; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T> class Action_1; }

#define LPOIGGNKJFG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC84D850)
#define LPOIGGNKJFG___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC84D890)
#define LPOIGGNKJFG___C___INIT_B__26_0_OFFSET UNITYSDK_OFFSET(0xC84D8A0)
#define LPOIGGNKJFG___C___LIKE_B__30_0_OFFSET UNITYSDK_OFFSET(0xC84D8B0)

inline static constexpr unsigned int LPOIGGNKJFG___c_TypeDefinitionIndex = 88177;

	class LPOIGGNKJFG___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::Exception*>** StaticGet___9__30_0()
		{
			return (::System::Action_1<::System::Exception*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x773F0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x773F8);
		}

		static ::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>** StaticGet___9__26_0()
		{
			return (::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x77400);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPOIGGNKJFG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPOIGGNKJFG___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __Init_b__26_0(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LPOIGGNKJFG___C___INIT_B__26_0_OFFSET))(this, a1, a2);
		}

		::System::Void __Like_b__30_0(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + LPOIGGNKJFG___C___LIKE_B__30_0_OFFSET))(this, a1);
		}

	};
