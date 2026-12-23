#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LDLOBKKICLF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC61F6A0)
#define LDLOBKKICLF___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC61F6E0)
#define LDLOBKKICLF___C__CREATE_B__44_0_OFFSET UNITYSDK_OFFSET(0xC61F6F0)
#define LDLOBKKICLF___C__CREATE_B__44_1_OFFSET UNITYSDK_OFFSET(0xC61F710)
#define LDLOBKKICLF___C__CREATE_B__44_2_OFFSET UNITYSDK_OFFSET(0xC61F730)
#define LDLOBKKICLF___C__CREATE_B__44_4_OFFSET UNITYSDK_OFFSET(0xC61F740)

inline static constexpr unsigned int LDLOBKKICLF___c_TypeDefinitionIndex = 88027;

	class LDLOBKKICLF___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::UInt32, ::System::Boolean>** StaticGet___9__44_2()
		{
			return (::System::Func_2<::System::UInt32, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5F220);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5F228);
		}

		static ::System::Func_3<::System::UInt32, ::System::UInt32, ::System::Single>** StaticGet___9__44_0()
		{
			return (::System::Func_3<::System::UInt32, ::System::UInt32, ::System::Single>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5F230);
		}

		static ::System::Func_3<::System::UInt32, ::System::UInt32, ::System::Single>** StaticGet___9__44_1()
		{
			return (::System::Func_3<::System::UInt32, ::System::UInt32, ::System::Single>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5F238);
		}

		static ::System::Func_2<::System::UInt32, ::R3::Unit>** StaticGet___9__44_4()
		{
			return (::System::Func_2<::System::UInt32, ::R3::Unit>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5F240);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDLOBKKICLF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF___C_CTOR_OFFSET))(this);
		}

		::System::Single _Create_b__44_0(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + LDLOBKKICLF___C__CREATE_B__44_0_OFFSET))(this, a1, a2);
		}

		::System::Single _Create_b__44_1(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + LDLOBKKICLF___C__CREATE_B__44_1_OFFSET))(this, a1, a2);
		}

		::System::Boolean _Create_b__44_2(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LDLOBKKICLF___C__CREATE_B__44_2_OFFSET))(this, a1);
		}

		::R3::Unit _Create_b__44_4(::System::UInt32 a1)
		{
			return ((::R3::Unit(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LDLOBKKICLF___C__CREATE_B__44_4_OFFSET))(this, a1);
		}

	};
