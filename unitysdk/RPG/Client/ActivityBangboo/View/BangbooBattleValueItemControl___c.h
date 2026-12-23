#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class IJMHEMNAJFP;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5B56E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B5720)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL___C___BINDING_B__3_0_OFFSET UNITYSDK_OFFSET(0xD5B5730)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL___C___BINDING_B__3_1_OFFSET UNITYSDK_OFFSET(0xD5B5750)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL___C___BINDING_B__3_2_OFFSET UNITYSDK_OFFSET(0xD5B5770)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL___C___BINDING_B__3_3_OFFSET UNITYSDK_OFFSET(0xD5B58A0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleValueItemControl___c_TypeDefinitionIndex = 88240;

	class BangbooBattleValueItemControl___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22DF0);
		}

		static ::System::Func_2<::System::Single, ::System::String*>** StaticGet___9__3_3()
		{
			return (::System::Func_2<::System::Single, ::System::String*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22DF8);
		}

		static ::System::Func_2<::IJMHEMNAJFP*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__3_1()
		{
			return (::System::Func_2<::IJMHEMNAJFP*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22E00);
		}

		static ::System::Func_2<::IJMHEMNAJFP*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::IJMHEMNAJFP*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22E08);
		}

		static ::System::Func_2<::IJMHEMNAJFP*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__3_2()
		{
			return (::System::Func_2<::IJMHEMNAJFP*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22E10);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__3_0(::IJMHEMNAJFP* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::IJMHEMNAJFP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL___C___BINDING_B__3_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__3_1(::IJMHEMNAJFP* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::IJMHEMNAJFP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL___C___BINDING_B__3_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__3_2(::IJMHEMNAJFP* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::IJMHEMNAJFP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL___C___BINDING_B__3_2_OFFSET))(this, a1);
		}

		::System::String* __Binding_b__3_3(::System::Single a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEVALUEITEMCONTROL___C___BINDING_B__3_3_OFFSET))(this, a1);
		}

	};
}
