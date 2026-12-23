#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/RedDotType.h"
#include "unitysdk/System/Object.h"
class CHLKFLECHIP;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_REDDOT_REDDOTCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF283590)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xF2835D0)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL___C___BINDING_B__3_0_OFFSET UNITYSDK_OFFSET(0xF2835E0)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL___C___BINDING_B__3_1_OFFSET UNITYSDK_OFFSET(0xF2837F0)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL___C___BINDING_B__3_2_OFFSET UNITYSDK_OFFSET(0xF283A40)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL___C___BINDING_B__3_3_OFFSET UNITYSDK_OFFSET(0xF2837E0)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL___C___BINDING_B__3_4_OFFSET UNITYSDK_OFFSET(0xF2839F0)
#define RPG_CLIENT_REDDOT_REDDOTCONTROL___C___BINDING_B__3_5_OFFSET UNITYSDK_OFFSET(0xF283C40)

namespace RPG::Client::RedDot
{
	inline static constexpr unsigned int RedDotControl___c_TypeDefinitionIndex = 83870;

	class RedDotControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::RPG::GameCore::RedDotType, ::System::String*>** StaticGet___9__3_5()
		{
			return (::System::Func_2<::RPG::GameCore::RedDotType, ::System::String*>**)UnitySDK::FromName("RPG.Client.RedDot", "<>c")->GetStaticField(0x688D0);
		}

		static ::System::Func_2<::CHLKFLECHIP*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__3_2()
		{
			return (::System::Func_2<::CHLKFLECHIP*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.RedDot", "<>c")->GetStaticField(0x688D8);
		}

		static ::System::Func_2<::RPG::GameCore::RedDotType, ::System::Boolean>** StaticGet___9__3_3()
		{
			return (::System::Func_2<::RPG::GameCore::RedDotType, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.RedDot", "<>c")->GetStaticField(0x688E0);
		}

		static ::System::Func_2<::RPG::GameCore::RedDotType, ::System::String*>** StaticGet___9__3_4()
		{
			return (::System::Func_2<::RPG::GameCore::RedDotType, ::System::String*>**)UnitySDK::FromName("RPG.Client.RedDot", "<>c")->GetStaticField(0x688E8);
		}

		static ::System::Func_2<::CHLKFLECHIP*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__3_1()
		{
			return (::System::Func_2<::CHLKFLECHIP*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.RedDot", "<>c")->GetStaticField(0x688F0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.RedDot", "<>c")->GetStaticField(0x688F8);
		}

		static ::System::Func_2<::CHLKFLECHIP*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::CHLKFLECHIP*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RedDot", "<>c")->GetStaticField(0x68900);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__3_0(::CHLKFLECHIP* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::CHLKFLECHIP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTCONTROL___C___BINDING_B__3_0_OFFSET))(this, a1);
		}

		::System::Boolean __Binding_b__3_3(::RPG::GameCore::RedDotType a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::RedDotType))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTCONTROL___C___BINDING_B__3_3_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__3_1(::CHLKFLECHIP* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::CHLKFLECHIP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTCONTROL___C___BINDING_B__3_1_OFFSET))(this, a1);
		}

		::System::String* __Binding_b__3_4(::RPG::GameCore::RedDotType a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::GameCore::RedDotType))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTCONTROL___C___BINDING_B__3_4_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__3_2(::CHLKFLECHIP* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::CHLKFLECHIP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTCONTROL___C___BINDING_B__3_2_OFFSET))(this, a1);
		}

		::System::String* __Binding_b__3_5(::RPG::GameCore::RedDotType a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::GameCore::RedDotType))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTCONTROL___C___BINDING_B__3_5_OFFSET))(this, a1);
		}

	};
}
