#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EECPJLOBBFI;
class KBAIBNKGNKA;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5943E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD594420)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL___C___BINDSEGMENTS_B__6_0_OFFSET UNITYSDK_OFFSET(0xD594470)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL___C___BINDSEGMENTS_B__6_1_OFFSET UNITYSDK_OFFSET(0xD594490)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL___C___BINDSLIDER_B__5_0_OFFSET UNITYSDK_OFFSET(0xD594430)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL___C___BINDSLIDER_B__5_1_OFFSET UNITYSDK_OFFSET(0xD594450)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleHpBarControl___c_TypeDefinitionIndex = 88208;

	class BangbooBattleHpBarControl___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x210E0);
		}

		static ::System::Func_2<::EECPJLOBBFI*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::EECPJLOBBFI*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x210E8);
		}

		static ::System::Func_2<::EECPJLOBBFI*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::EECPJLOBBFI*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x210F0);
		}

		static ::System::Func_2<::EECPJLOBBFI*, ::R3::Observable_1<::System::Single>*>** StaticGet___9__5_1()
		{
			return (::System::Func_2<::EECPJLOBBFI*, ::R3::Observable_1<::System::Single>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x210F8);
		}

		static ::System::Func_2<::EECPJLOBBFI*, ::ObservableCollections::ObservableList_1<::KBAIBNKGNKA*>*>** StaticGet___9__6_1()
		{
			return (::System::Func_2<::EECPJLOBBFI*, ::ObservableCollections::ObservableList_1<::KBAIBNKGNKA*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x21100);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* __BindSlider_b__5_0(::EECPJLOBBFI* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::EECPJLOBBFI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL___C___BINDSLIDER_B__5_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* __BindSlider_b__5_1(::EECPJLOBBFI* a1)
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID, ::EECPJLOBBFI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL___C___BINDSLIDER_B__5_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindSegments_b__6_0(::EECPJLOBBFI* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::EECPJLOBBFI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL___C___BINDSEGMENTS_B__6_0_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::KBAIBNKGNKA*>* __BindSegments_b__6_1(::EECPJLOBBFI* a1)
		{
			return ((::ObservableCollections::ObservableList_1<::KBAIBNKGNKA*>*(*)(::PVOID, ::EECPJLOBBFI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL___C___BINDSEGMENTS_B__6_1_OFFSET))(this, a1);
		}

	};
}
