#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
class GOKNJPBGBLE;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_AVATARHPBARCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD944070)
#define RPG_CLIENT_AVATARHPBARCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD9440B0)
#define RPG_CLIENT_AVATARHPBARCONTROL___C___BINDHP_B__5_0_OFFSET UNITYSDK_OFFSET(0xD9440C0)
#define RPG_CLIENT_AVATARHPBARCONTROL___C___BINDHP_B__5_1_OFFSET UNITYSDK_OFFSET(0xD9441D0)
#define RPG_CLIENT_AVATARHPBARCONTROL___C___BINDHP_B__5_2_OFFSET UNITYSDK_OFFSET(0xD944460)
#define RPG_CLIENT_AVATARHPBARCONTROL___C___BINDHP_B__5_3_OFFSET UNITYSDK_OFFSET(0xD944570)
#define RPG_CLIENT_AVATARHPBARCONTROL___C___BINDHP_B__5_4_OFFSET UNITYSDK_OFFSET(0xD944450)
#define RPG_CLIENT_AVATARHPBARCONTROL___C___BINDHP_B__5_5_OFFSET UNITYSDK_OFFSET(0xD9447F0)
#define RPG_CLIENT_AVATARHPBARCONTROL___C___BINDPLUSHP_B__6_0_OFFSET UNITYSDK_OFFSET(0xD944800)
#define RPG_CLIENT_AVATARHPBARCONTROL___C___BINDPLUSHP_B__6_1_OFFSET UNITYSDK_OFFSET(0xD944A80)
#define RPG_CLIENT_AVATARHPBARCONTROL___C___BINDPLUSHP_B__6_2_OFFSET UNITYSDK_OFFSET(0xD944A70)
#define RPG_CLIENT_AVATARHPBARCONTROL___C___BINDPLUSHP_B__6_3_OFFSET UNITYSDK_OFFSET(0xD944D10)

namespace RPG::Client
{
	inline static constexpr unsigned int AvatarHpBarControl___c_TypeDefinitionIndex = 62512;

	class AvatarHpBarControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::GOKNJPBGBLE*, ::R3::Observable_1<::System::Single>*>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::GOKNJPBGBLE*, ::R3::Observable_1<::System::Single>*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x57A00);
		}

		static ::System::Func_2<::System::Nullable_1<::System::Single>, ::System::Boolean>** StaticGet___9__6_3()
		{
			return (::System::Func_2<::System::Nullable_1<::System::Single>, ::System::Boolean>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x57A08);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x57A10);
		}

		static ::System::Func_2<::System::Nullable_1<::System::Single>, ::System::Single>** StaticGet___9__6_2()
		{
			return (::System::Func_2<::System::Nullable_1<::System::Single>, ::System::Single>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x57A18);
		}

		static ::System::Func_2<::GOKNJPBGBLE*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__6_1()
		{
			return (::System::Func_2<::GOKNJPBGBLE*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x57A20);
		}

		static ::System::Func_2<::GOKNJPBGBLE*, ::R3::Observable_1<::System::Single>*>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::GOKNJPBGBLE*, ::R3::Observable_1<::System::Single>*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x57A28);
		}

		static ::System::Func_2<::System::Single, ::System::Boolean>** StaticGet___9__5_5()
		{
			return (::System::Func_2<::System::Single, ::System::Boolean>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x57A30);
		}

		static ::System::Func_2<::System::Single, ::System::Boolean>** StaticGet___9__5_4()
		{
			return (::System::Func_2<::System::Single, ::System::Boolean>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x57A38);
		}

		static ::System::Func_2<::GOKNJPBGBLE*, ::R3::Observable_1<::System::Single>*>** StaticGet___9__5_2()
		{
			return (::System::Func_2<::GOKNJPBGBLE*, ::R3::Observable_1<::System::Single>*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x57A40);
		}

		static ::System::Func_2<::GOKNJPBGBLE*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__5_3()
		{
			return (::System::Func_2<::GOKNJPBGBLE*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x57A48);
		}

		static ::System::Func_2<::GOKNJPBGBLE*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__5_1()
		{
			return (::System::Func_2<::GOKNJPBGBLE*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x57A50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARHPBARCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARHPBARCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Single>* __BindHp_b__5_0(::GOKNJPBGBLE* a1)
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID, ::GOKNJPBGBLE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARHPBARCONTROL___C___BINDHP_B__5_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindHp_b__5_1(::GOKNJPBGBLE* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::GOKNJPBGBLE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARHPBARCONTROL___C___BINDHP_B__5_1_OFFSET))(this, a1);
		}

		::System::Boolean __BindHp_b__5_4(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARHPBARCONTROL___C___BINDHP_B__5_4_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* __BindHp_b__5_2(::GOKNJPBGBLE* a1)
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID, ::GOKNJPBGBLE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARHPBARCONTROL___C___BINDHP_B__5_2_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindHp_b__5_3(::GOKNJPBGBLE* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::GOKNJPBGBLE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARHPBARCONTROL___C___BINDHP_B__5_3_OFFSET))(this, a1);
		}

		::System::Boolean __BindHp_b__5_5(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARHPBARCONTROL___C___BINDHP_B__5_5_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* __BindPlusHp_b__6_0(::GOKNJPBGBLE* a1)
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID, ::GOKNJPBGBLE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARHPBARCONTROL___C___BINDPLUSHP_B__6_0_OFFSET))(this, a1);
		}

		::System::Single __BindPlusHp_b__6_2(::System::Nullable_1<::System::Single> a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARHPBARCONTROL___C___BINDPLUSHP_B__6_2_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindPlusHp_b__6_1(::GOKNJPBGBLE* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::GOKNJPBGBLE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARHPBARCONTROL___C___BINDPLUSHP_B__6_1_OFFSET))(this, a1);
		}

		::System::Boolean __BindPlusHp_b__6_3(::System::Nullable_1<::System::Single> a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARHPBARCONTROL___C___BINDPLUSHP_B__6_3_OFFSET))(this, a1);
		}

	};
}
