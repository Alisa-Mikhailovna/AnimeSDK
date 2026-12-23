#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class COHHODPLHDI;
class EECPJLOBBFI;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD58FAE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD58FB20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___C___BINDBARS_B__7_0_OFFSET UNITYSDK_OFFSET(0xD58FC50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___C___BINDBARS_B__7_1_OFFSET UNITYSDK_OFFSET(0xD58FD60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___C___BINDFOLLOW_B__6_0_OFFSET UNITYSDK_OFFSET(0xD58FB30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___C___POPULATING_B__8_0_OFFSET UNITYSDK_OFFSET(0xD58FDB0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleEnemyInfoControl___c_TypeDefinitionIndex = 88202;

	class BangbooBattleEnemyInfoControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::COHHODPLHDI*, ::EECPJLOBBFI*>** StaticGet___9__7_0()
		{
			return (::System::Func_2<::COHHODPLHDI*, ::EECPJLOBBFI*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x1FE00);
		}

		static ::System::Func_2<::COHHODPLHDI*, ::R3::Observable_1<::UnityEngine::Vector3>*>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::COHHODPLHDI*, ::R3::Observable_1<::UnityEngine::Vector3>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x1FE08);
		}

		static ::System::Func_2<::COHHODPLHDI*, ::EECPJLOBBFI*>** StaticGet___9__7_1()
		{
			return (::System::Func_2<::COHHODPLHDI*, ::EECPJLOBBFI*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x1FE10);
		}

		static ::System::Func_2<::COHHODPLHDI*, ::R3::Observable_1<::R3::Unit>*>** StaticGet___9__8_0()
		{
			return (::System::Func_2<::COHHODPLHDI*, ::R3::Observable_1<::R3::Unit>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x1FE18);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x1FE20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::UnityEngine::Vector3>* __BindFollow_b__6_0(::COHHODPLHDI* a1)
		{
			return ((::R3::Observable_1<::UnityEngine::Vector3>*(*)(::PVOID, ::COHHODPLHDI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___C___BINDFOLLOW_B__6_0_OFFSET))(this, a1);
		}

		::EECPJLOBBFI* __BindBars_b__7_0(::COHHODPLHDI* a1)
		{
			return ((::EECPJLOBBFI*(*)(::PVOID, ::COHHODPLHDI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___C___BINDBARS_B__7_0_OFFSET))(this, a1);
		}

		::EECPJLOBBFI* __BindBars_b__7_1(::COHHODPLHDI* a1)
		{
			return ((::EECPJLOBBFI*(*)(::PVOID, ::COHHODPLHDI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___C___BINDBARS_B__7_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::R3::Unit>* __Populating_b__8_0(::COHHODPLHDI* a1)
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::PVOID, ::COHHODPLHDI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL___C___POPULATING_B__8_0_OFFSET))(this, a1);
		}

	};
}
