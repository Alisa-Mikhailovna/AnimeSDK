#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define LIOEPCJKHHL_INJAMDHECFE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6D5CE0)
#define LIOEPCJKHHL_INJAMDHECFE___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D5D20)
#define LIOEPCJKHHL_INJAMDHECFE___C__EXECUTE_B__2_0_OFFSET UNITYSDK_OFFSET(0xC6D5D30)

inline static constexpr unsigned int LIOEPCJKHHL_INJAMDHECFE___c_TypeDefinitionIndex = 52081;

	class LIOEPCJKHHL_INJAMDHECFE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6ACC0);
		}

		static ::System::Action_2<::System::Object*, ::System::Boolean>** StaticGet___9__2_0()
		{
			return (::System::Action_2<::System::Object*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6ACC8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIOEPCJKHHL_INJAMDHECFE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIOEPCJKHHL_INJAMDHECFE___C_CTOR_OFFSET))(this);
		}

		::System::Void _Execute_b__2_0(::System::Object* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + LIOEPCJKHHL_INJAMDHECFE___C__EXECUTE_B__2_0_OFFSET))(this, a1, a2);
		}

	};
