#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class ONGCKCLHJHL;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5A4F70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5A4FB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL___C___BINDENEMYIDENTITY_B__5_0_OFFSET UNITYSDK_OFFSET(0xD5A4FE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL___C___BINDENEMYIDENTITY_B__5_1_OFFSET UNITYSDK_OFFSET(0xD5A5000)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL___C___BINDENEMYIDENTITY_B__5_2_OFFSET UNITYSDK_OFFSET(0xD5A5020)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL___C___BINDPANELVISIBILITY_B__4_0_OFFSET UNITYSDK_OFFSET(0xD5A4FC0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattlePrepareEnemyInfoControl___c_TypeDefinitionIndex = 88219;

	class BangbooBattlePrepareEnemyInfoControl___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x21B90);
		}

		static ::System::Func_2<::ONGCKCLHJHL*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__5_1()
		{
			return (::System::Func_2<::ONGCKCLHJHL*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x21B98);
		}

		static ::System::Func_2<::ONGCKCLHJHL*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::ONGCKCLHJHL*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x21BA0);
		}

		static ::System::Func_2<::ONGCKCLHJHL*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__5_2()
		{
			return (::System::Func_2<::ONGCKCLHJHL*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x21BA8);
		}

		static ::System::Func_2<::ONGCKCLHJHL*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::ONGCKCLHJHL*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x21BB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* __BindPanelVisibility_b__4_0(::ONGCKCLHJHL* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::ONGCKCLHJHL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL___C___BINDPANELVISIBILITY_B__4_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __BindEnemyIdentity_b__5_0(::ONGCKCLHJHL* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::ONGCKCLHJHL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL___C___BINDENEMYIDENTITY_B__5_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __BindEnemyIdentity_b__5_1(::ONGCKCLHJHL* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::ONGCKCLHJHL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL___C___BINDENEMYIDENTITY_B__5_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __BindEnemyIdentity_b__5_2(::ONGCKCLHJHL* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::ONGCKCLHJHL*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPAREENEMYINFOCONTROL___C___BINDENEMYIDENTITY_B__5_2_OFFSET))(this, a1);
		}

	};
}
