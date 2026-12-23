#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class BOBBIAAPONL;
class IJMHEMNAJFP;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5D5AE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D5B20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL___C___BINDING_B__3_0_OFFSET UNITYSDK_OFFSET(0xD5D5B30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL___C___BINDING_B__3_1_OFFSET UNITYSDK_OFFSET(0xD5D5B50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL___C___BINDING_B__3_2_OFFSET UNITYSDK_OFFSET(0xD5D5B70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL___C___BINDING_B__3_3_OFFSET UNITYSDK_OFFSET(0xD5D5B90)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooLevelEnemyInfoControl___c_TypeDefinitionIndex = 88284;

	class BangbooLevelEnemyInfoControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::BOBBIAAPONL*, ::ObservableCollections::ObservableList_1<::IJMHEMNAJFP*>*>** StaticGet___9__3_3()
		{
			return (::System::Func_2<::BOBBIAAPONL*, ::ObservableCollections::ObservableList_1<::IJMHEMNAJFP*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x24C70);
		}

		static ::System::Func_2<::BOBBIAAPONL*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__3_1()
		{
			return (::System::Func_2<::BOBBIAAPONL*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x24C78);
		}

		static ::System::Func_2<::BOBBIAAPONL*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__3_2()
		{
			return (::System::Func_2<::BOBBIAAPONL*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x24C80);
		}

		static ::System::Func_2<::BOBBIAAPONL*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::BOBBIAAPONL*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x24C88);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x24C90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__3_0(::BOBBIAAPONL* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::BOBBIAAPONL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL___C___BINDING_B__3_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__3_1(::BOBBIAAPONL* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::BOBBIAAPONL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL___C___BINDING_B__3_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__3_2(::BOBBIAAPONL* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::BOBBIAAPONL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL___C___BINDING_B__3_2_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::IJMHEMNAJFP*>* __Binding_b__3_3(::BOBBIAAPONL* a1)
		{
			return ((::ObservableCollections::ObservableList_1<::IJMHEMNAJFP*>*(*)(::PVOID, ::BOBBIAAPONL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL___C___BINDING_B__3_3_OFFSET))(this, a1);
		}

	};
}
