#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class LLIGOHECDLE;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define OPGDIBHJBJE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0B4830)
#define OPGDIBHJBJE___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B4870)
#define OPGDIBHJBJE___C__CREATE_B__16_0_OFFSET UNITYSDK_OFFSET(0xD0B4880)
#define OPGDIBHJBJE___C__CREATE_B__16_1_OFFSET UNITYSDK_OFFSET(0xD0B48C0)

inline static constexpr unsigned int OPGDIBHJBJE___c_TypeDefinitionIndex = 88121;

	class OPGDIBHJBJE___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::LLIGOHECDLE*, ::System::Boolean>** StaticGet___9__16_0()
		{
			return (::System::Func_2<::LLIGOHECDLE*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76D00);
		}

		static ::System::Func_2<::LLIGOHECDLE*, ::RPG::Client::TextID>** StaticGet___9__16_1()
		{
			return (::System::Func_2<::LLIGOHECDLE*, ::RPG::Client::TextID>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76D08);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76D10);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPGDIBHJBJE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGDIBHJBJE___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _Create_b__16_0(::LLIGOHECDLE* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LLIGOHECDLE*))((::PBYTE)hIl2Cpp + OPGDIBHJBJE___C__CREATE_B__16_0_OFFSET))(this, a1);
		}

		::RPG::Client::TextID _Create_b__16_1(::LLIGOHECDLE* a1)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::LLIGOHECDLE*))((::PBYTE)hIl2Cpp + OPGDIBHJBJE___C__CREATE_B__16_1_OFFSET))(this, a1);
		}

	};
