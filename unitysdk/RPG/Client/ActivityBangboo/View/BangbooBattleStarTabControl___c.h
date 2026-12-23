#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CGIOHEGGKDI;
class DDHHILGHOJA;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5B16E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B1720)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL___C___BINDING_B__2_0_OFFSET UNITYSDK_OFFSET(0xD5B1730)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL___C___BINDING_B__2_1_OFFSET UNITYSDK_OFFSET(0xD5B17C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL___C___BINDING_B__2_2_OFFSET UNITYSDK_OFFSET(0xD5B1960)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleStarTabControl___c_TypeDefinitionIndex = 88234;

	class BangbooBattleStarTabControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Boolean, ::System::Boolean>** StaticGet___9__2_2()
		{
			return (::System::Func_2<::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22A20);
		}

		static ::System::Func_2<::CGIOHEGGKDI*, ::ObservableCollections::ObservableList_1<::DDHHILGHOJA*>*>** StaticGet___9__2_0()
		{
			return (::System::Func_2<::CGIOHEGGKDI*, ::ObservableCollections::ObservableList_1<::DDHHILGHOJA*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22A28);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22A30);
		}

		static ::System::Func_2<::CGIOHEGGKDI*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::CGIOHEGGKDI*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x22A38);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL___C_CTOR_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::DDHHILGHOJA*>* __Binding_b__2_0(::CGIOHEGGKDI* a1)
		{
			return ((::ObservableCollections::ObservableList_1<::DDHHILGHOJA*>*(*)(::PVOID, ::CGIOHEGGKDI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL___C___BINDING_B__2_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__2_1(::CGIOHEGGKDI* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::CGIOHEGGKDI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL___C___BINDING_B__2_1_OFFSET))(this, a1);
		}

		::System::Boolean __Binding_b__2_2(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL___C___BINDING_B__2_2_OFFSET))(this, a1);
		}

	};
}
