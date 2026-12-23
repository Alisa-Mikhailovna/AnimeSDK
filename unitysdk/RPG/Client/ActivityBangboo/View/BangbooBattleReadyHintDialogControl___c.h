#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class COIGCAIHDGL;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5AD640)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5AD680)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL___C___BINDING_B__2_0_OFFSET UNITYSDK_OFFSET(0xD5AD690)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL___C___POPULATING_B__3_0_OFFSET UNITYSDK_OFFSET(0xD5AD6B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL___C___POPULATING_B__3_1_OFFSET UNITYSDK_OFFSET(0xD5AD6D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL___C___POPULATING_B__3_2_OFFSET UNITYSDK_OFFSET(0xD5AD780)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleReadyHintDialogControl___c_TypeDefinitionIndex = 88227;

	class BangbooBattleReadyHintDialogControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::LFKBKMDMAEM, ::System::Single>** StaticGet___9__3_1()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::Single>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x222C0);
		}

		static ::System::Func_2<::COIGCAIHDGL*, ::R3::Observer_1<::R3::Unit>*>** StaticGet___9__3_2()
		{
			return (::System::Func_2<::COIGCAIHDGL*, ::R3::Observer_1<::R3::Unit>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x222C8);
		}

		static ::System::Func_2<::COIGCAIHDGL*, ::R3::Observable_1<::AGNDOBLEOLK>*>** StaticGet___9__2_0()
		{
			return (::System::Func_2<::COIGCAIHDGL*, ::R3::Observable_1<::AGNDOBLEOLK>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x222D0);
		}

		static ::System::Func_2<::COIGCAIHDGL*, ::R3::Observable_1<::System::Single>*>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::COIGCAIHDGL*, ::R3::Observable_1<::System::Single>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x222D8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x222E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::AGNDOBLEOLK>* __Binding_b__2_0(::COIGCAIHDGL* a1)
		{
			return ((::R3::Observable_1<::AGNDOBLEOLK>*(*)(::PVOID, ::COIGCAIHDGL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL___C___BINDING_B__2_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* __Populating_b__3_0(::COIGCAIHDGL* a1)
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID, ::COIGCAIHDGL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL___C___POPULATING_B__3_0_OFFSET))(this, a1);
		}

		::System::Single __Populating_b__3_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Single(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL___C___POPULATING_B__3_1_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* __Populating_b__3_2(::COIGCAIHDGL* a1)
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID, ::COIGCAIHDGL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGCONTROL___C___POPULATING_B__3_2_OFFSET))(this, a1);
		}

	};
}
