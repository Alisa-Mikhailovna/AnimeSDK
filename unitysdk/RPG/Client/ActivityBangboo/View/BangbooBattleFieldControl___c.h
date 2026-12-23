#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class BEDHLNGMABD;
class HCGKJPKDDDC;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEFIELDCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD590340)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEFIELDCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD590380)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEFIELDCONTROL___C___BINDING_B__2_0_OFFSET UNITYSDK_OFFSET(0xD590390)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEFIELDCONTROL___C___BINDING_B__2_1_OFFSET UNITYSDK_OFFSET(0xD5903B0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleFieldControl___c_TypeDefinitionIndex = 88204;

	class BangbooBattleFieldControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::BEDHLNGMABD*, ::ObservableCollections::ObservableList_1<::HCGKJPKDDDC*>*>** StaticGet___9__2_0()
		{
			return (::System::Func_2<::BEDHLNGMABD*, ::ObservableCollections::ObservableList_1<::HCGKJPKDDDC*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x20CC0);
		}

		static ::System::Func_2<::BEDHLNGMABD*, ::R3::Observer_1<::R3::Unit>*>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::BEDHLNGMABD*, ::R3::Observer_1<::R3::Unit>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x20CC8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x20CD0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEFIELDCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEFIELDCONTROL___C_CTOR_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::HCGKJPKDDDC*>* __Binding_b__2_0(::BEDHLNGMABD* a1)
		{
			return ((::ObservableCollections::ObservableList_1<::HCGKJPKDDDC*>*(*)(::PVOID, ::BEDHLNGMABD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEFIELDCONTROL___C___BINDING_B__2_0_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* __Binding_b__2_1(::BEDHLNGMABD* a1)
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID, ::BEDHLNGMABD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEFIELDCONTROL___C___BINDING_B__2_1_OFFSET))(this, a1);
		}

	};
}
