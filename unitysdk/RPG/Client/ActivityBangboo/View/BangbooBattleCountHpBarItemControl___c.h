#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/System/Object.h"
class KBAIBNKGNKA;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD585F90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD585FD0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL___C___POPULATING_B__2_0_OFFSET UNITYSDK_OFFSET(0xD585FE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL___C___POPULATING_B__2_1_OFFSET UNITYSDK_OFFSET(0xD586130)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL___C___POPULATING_B__2_2_OFFSET UNITYSDK_OFFSET(0xD586110)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleCountHpBarItemControl___c_TypeDefinitionIndex = 88189;

	class BangbooBattleCountHpBarItemControl___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x1F300);
		}

		static ::System::Func_2<::KBAIBNKGNKA*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__2_0()
		{
			return (::System::Func_2<::KBAIBNKGNKA*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x1F308);
		}

		static ::System::Func_2<::System::Boolean, ::System::String*>** StaticGet___9__2_2()
		{
			return (::System::Func_2<::System::Boolean, ::System::String*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x1F310);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::String*>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::String*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x1F318);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__2_0(::KBAIBNKGNKA* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::KBAIBNKGNKA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL___C___POPULATING_B__2_0_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__2_2(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL___C___POPULATING_B__2_2_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__2_1(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOUNTHPBARITEMCONTROL___C___POPULATING_B__2_1_OFFSET))(this, a1);
		}

	};
}
