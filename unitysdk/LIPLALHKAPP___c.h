#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DBEGLPAHEDE;
class LIPLALHKAPP;
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LIPLALHKAPP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6DA6F0)
#define LIPLALHKAPP___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC6DA730)
#define LIPLALHKAPP___C___CTOR_B__9_0_OFFSET UNITYSDK_OFFSET(0xC6DA740)
#define LIPLALHKAPP___C___CTOR_B__9_1_OFFSET UNITYSDK_OFFSET(0xC6DA770)
#define LIPLALHKAPP___C___CTOR_B__9_2_OFFSET UNITYSDK_OFFSET(0xC6DA7B0)
#define LIPLALHKAPP___C___CTOR_B__9_3_OFFSET UNITYSDK_OFFSET(0xC6DA860)
#define LIPLALHKAPP___C___CTOR_B__9_4_OFFSET UNITYSDK_OFFSET(0xC6DA890)

inline static constexpr unsigned int LIPLALHKAPP___c_TypeDefinitionIndex = 76808;

	class LIPLALHKAPP___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::Int32, ::LIPLALHKAPP*, ::System::Boolean>** StaticGet___9__9_0()
		{
			return (::System::Func_3<::System::Int32, ::LIPLALHKAPP*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6AF00);
		}

		static ::System::Func_2<::System::Boolean, ::System::String*>** StaticGet___9__9_1()
		{
			return (::System::Func_2<::System::Boolean, ::System::String*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6AF08);
		}

		static ::System::Func_2<::DBEGLPAHEDE*, ::System::String*>** StaticGet___9__9_2()
		{
			return (::System::Func_2<::DBEGLPAHEDE*, ::System::String*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6AF10);
		}

		static ::System::Func_3<::System::Boolean, ::LIPLALHKAPP*, ::System::Boolean>** StaticGet___9__9_3()
		{
			return (::System::Func_3<::System::Boolean, ::LIPLALHKAPP*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6AF18);
		}

		static ::System::Action** StaticGet___9__9_4()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6AF20);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6AF28);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPLALHKAPP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPLALHKAPP___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__9_0(::System::Int32 a1, ::LIPLALHKAPP* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LIPLALHKAPP*))((::PBYTE)hIl2Cpp + LIPLALHKAPP___C___CTOR_B__9_0_OFFSET))(this, a1, a2);
		}

		::System::String* __ctor_b__9_1(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIPLALHKAPP___C___CTOR_B__9_1_OFFSET))(this, a1);
		}

		::System::String* __ctor_b__9_2(::DBEGLPAHEDE* a1)
		{
			return ((::System::String*(*)(::PVOID, ::DBEGLPAHEDE*))((::PBYTE)hIl2Cpp + LIPLALHKAPP___C___CTOR_B__9_2_OFFSET))(this, a1);
		}

		::System::Boolean __ctor_b__9_3(::System::Boolean a1, ::LIPLALHKAPP* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::LIPLALHKAPP*))((::PBYTE)hIl2Cpp + LIPLALHKAPP___C___CTOR_B__9_3_OFFSET))(this, a1, a2);
		}

		::System::Void __ctor_b__9_4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPLALHKAPP___C___CTOR_B__9_4_OFFSET))(this);
		}

	};
