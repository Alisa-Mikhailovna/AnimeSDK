#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class CJJNGGGEBLK;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5B2580)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B25C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL___C___BINDING_B__4_0_OFFSET UNITYSDK_OFFSET(0xD5B25D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL___C___BINDING_B__4_1_OFFSET UNITYSDK_OFFSET(0xD5B25F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL___C___BINDING_B__4_2_OFFSET UNITYSDK_OFFSET(0xD5B2610)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL___C___BINDING_B__4_3_OFFSET UNITYSDK_OFFSET(0xD5B2630)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleTalkControl___c_TypeDefinitionIndex = 88236;

	class BangbooBattleTalkControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::CJJNGGGEBLK*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__4_3()
		{
			return (::System::Func_2<::CJJNGGGEBLK*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22AD0);
		}

		static ::System::Func_2<::CJJNGGGEBLK*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__4_1()
		{
			return (::System::Func_2<::CJJNGGGEBLK*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22AD8);
		}

		static ::System::Func_2<::CJJNGGGEBLK*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::CJJNGGGEBLK*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22AE0);
		}

		static ::System::Func_2<::CJJNGGGEBLK*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__4_2()
		{
			return (::System::Func_2<::CJJNGGGEBLK*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22AE8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22AF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__4_0(::CJJNGGGEBLK* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::CJJNGGGEBLK*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL___C___BINDING_B__4_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__4_1(::CJJNGGGEBLK* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::CJJNGGGEBLK*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL___C___BINDING_B__4_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__4_2(::CJJNGGGEBLK* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::CJJNGGGEBLK*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL___C___BINDING_B__4_2_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__4_3(::CJJNGGGEBLK* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::CJJNGGGEBLK*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL___C___BINDING_B__4_3_OFFSET))(this, a1);
		}

	};
}
