#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JDJIDCGFMNA;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define KPPJJHOFOEL_COEJBHDJBLD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC59AC80)
#define KPPJJHOFOEL_COEJBHDJBLD___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC59ACC0)
#define KPPJJHOFOEL_COEJBHDJBLD___C__CREATE_B__1_0_OFFSET UNITYSDK_OFFSET(0xC59ACD0)

inline static constexpr unsigned int KPPJJHOFOEL_COEJBHDJBLD___c_TypeDefinitionIndex = 85979;

	class KPPJJHOFOEL_COEJBHDJBLD___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::JDJIDCGFMNA*, ::System::Boolean>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::JDJIDCGFMNA*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x503D0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x503D8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPPJJHOFOEL_COEJBHDJBLD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_COEJBHDJBLD___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _Create_b__1_0(::JDJIDCGFMNA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JDJIDCGFMNA*))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_COEJBHDJBLD___C__CREATE_B__1_0_OFFSET))(this, a1);
		}

	};
