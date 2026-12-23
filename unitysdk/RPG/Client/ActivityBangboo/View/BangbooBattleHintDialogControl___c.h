#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooBattleHintType.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class AACHPABPMKE;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD593590)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5935D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___BINDING_B__3_0_OFFSET UNITYSDK_OFFSET(0xD5935E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___POPULATING_B__4_0_OFFSET UNITYSDK_OFFSET(0xD593600)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___POPULATING_B__4_1_OFFSET UNITYSDK_OFFSET(0xD593780)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___POPULATING_B__4_2_OFFSET UNITYSDK_OFFSET(0xD5937C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___POPULATING_B__4_3_OFFSET UNITYSDK_OFFSET(0xD5937E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___POPULATING_B__4_4_OFFSET UNITYSDK_OFFSET(0xD593890)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___POPULATING_B__4_5_OFFSET UNITYSDK_OFFSET(0xD593730)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleHintDialogControl___c_TypeDefinitionIndex = 88206;

	class BangbooBattleHintDialogControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::AACHPABPMKE*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::AACHPABPMKE*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x210A0);
		}

		static ::System::Func_2<::AACHPABPMKE*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::AACHPABPMKE*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x210A8);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::Single>** StaticGet___9__4_3()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::Single>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x210B0);
		}

		static ::System::Func_2<::AACHPABPMKE*, ::R3::Observer_1<::R3::Unit>*>** StaticGet___9__4_4()
		{
			return (::System::Func_2<::AACHPABPMKE*, ::R3::Observer_1<::R3::Unit>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x210B8);
		}

		static ::System::Func_2<::AACHPABPMKE*, ::R3::Observable_1<::System::Single>*>** StaticGet___9__4_2()
		{
			return (::System::Func_2<::AACHPABPMKE*, ::R3::Observable_1<::System::Single>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x210C0);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::String*>** StaticGet___9__4_1()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::String*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x210C8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x210D0);
		}

		static ::System::Func_2<::RPG::Client::ActivityBangboo::BangbooBattleHintType, ::System::String*>** StaticGet___9__4_5()
		{
			return (::System::Func_2<::RPG::Client::ActivityBangboo::BangbooBattleHintType, ::System::String*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x210D8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__3_0(::AACHPABPMKE* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::AACHPABPMKE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___BINDING_B__3_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__4_0(::AACHPABPMKE* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::AACHPABPMKE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___POPULATING_B__4_0_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__4_5(::RPG::Client::ActivityBangboo::BangbooBattleHintType a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooBattleHintType))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___POPULATING_B__4_5_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__4_1(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___POPULATING_B__4_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* __Populating_b__4_2(::AACHPABPMKE* a1)
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID, ::AACHPABPMKE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___POPULATING_B__4_2_OFFSET))(this, a1);
		}

		::System::Single __Populating_b__4_3(::LFKBKMDMAEM a1)
		{
			return ((::System::Single(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___POPULATING_B__4_3_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* __Populating_b__4_4(::AACHPABPMKE* a1)
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID, ::AACHPABPMKE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL___C___POPULATING_B__4_4_OFFSET))(this, a1);
		}

	};
}
