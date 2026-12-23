#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/RewardItem/RewardItemMarkFlags.h"
#include "unitysdk/RPG/GameCore/ItemRecycleShowType.h"
#include "unitysdk/System/Object.h"
class CEEGMMCFCBG;
class JAMLOIADIDB;
class LABEGKEFBPJ;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3356F0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xF335730)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDBUTTON_B__24_0_OFFSET UNITYSDK_OFFSET(0xF335740)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDBUTTON_B__24_1_OFFSET UNITYSDK_OFFSET(0xF335850)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDBUTTON_B__24_2_OFFSET UNITYSDK_OFFSET(0xF335970)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDCOUNT_B__27_0_OFFSET UNITYSDK_OFFSET(0xF336490)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDCOUNT_B__27_1_OFFSET UNITYSDK_OFFSET(0xF3365B0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDCOUNT_B__27_2_OFFSET UNITYSDK_OFFSET(0xF3366D0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDICON_B__25_0_OFFSET UNITYSDK_OFFSET(0xF335A90)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDICON_B__25_1_OFFSET UNITYSDK_OFFSET(0xF335BB0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDICON_B__25_2_OFFSET UNITYSDK_OFFSET(0xF335CD0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDICON_B__25_3_OFFSET UNITYSDK_OFFSET(0xF335DF0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDICON_B__25_4_OFFSET UNITYSDK_OFFSET(0xF335F10)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDICON_B__25_5_OFFSET UNITYSDK_OFFSET(0xF336110)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDNAMEPANEL_B__31_0_OFFSET UNITYSDK_OFFSET(0xF337CE0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDNAMEPANEL_B__31_1_OFFSET UNITYSDK_OFFSET(0xF337E00)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRARITY_B__26_0_OFFSET UNITYSDK_OFFSET(0xF336130)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRARITY_B__26_1_OFFSET UNITYSDK_OFFSET(0xF336250)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRARITY_B__26_2_OFFSET UNITYSDK_OFFSET(0xF336370)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRECYCLELABELS_B__30_0_OFFSET UNITYSDK_OFFSET(0xF3376B0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRECYCLELABELS_B__30_1_OFFSET UNITYSDK_OFFSET(0xF3378C0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRECYCLELABELS_B__30_2_OFFSET UNITYSDK_OFFSET(0xF337AD0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRECYCLELABELS_B__30_3_OFFSET UNITYSDK_OFFSET(0xF3378B0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRECYCLELABELS_B__30_4_OFFSET UNITYSDK_OFFSET(0xF337AC0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRECYCLELABELS_B__30_5_OFFSET UNITYSDK_OFFSET(0xF337CD0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDREDDOT_B__32_0_OFFSET UNITYSDK_OFFSET(0xF337F20)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_0_OFFSET UNITYSDK_OFFSET(0xF3367F0)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_10_OFFSET UNITYSDK_OFFSET(0xF336C10)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_11_OFFSET UNITYSDK_OFFSET(0xF336E20)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_12_OFFSET UNITYSDK_OFFSET(0xF337030)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_13_OFFSET UNITYSDK_OFFSET(0xF337240)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_14_OFFSET UNITYSDK_OFFSET(0xF337450)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_1_OFFSET UNITYSDK_OFFSET(0xF336800)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_2_OFFSET UNITYSDK_OFFSET(0xF336A10)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_3_OFFSET UNITYSDK_OFFSET(0xF336C20)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_4_OFFSET UNITYSDK_OFFSET(0xF336E30)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_5_OFFSET UNITYSDK_OFFSET(0xF337040)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_6_OFFSET UNITYSDK_OFFSET(0xF337250)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_7_OFFSET UNITYSDK_OFFSET(0xF337460)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_8_OFFSET UNITYSDK_OFFSET(0xF337580)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_9_OFFSET UNITYSDK_OFFSET(0xF336A00)
#define RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___STATUSPANELVISIBLE_B__29_0_OFFSET UNITYSDK_OFFSET(0xF3376A0)

namespace RPG::Client::RewardItem
{
	inline static constexpr unsigned int RewardItemControl___c_TypeDefinitionIndex = 83816;

	class RewardItemControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::LABEGKEFBPJ*, ::CEEGMMCFCBG*>** StaticGet___9__24_0()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::CEEGMMCFCBG*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC20);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__28_8()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC28);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__26_0()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC30);
		}

		static ::System::Func_2<::RPG::GameCore::ItemRecycleShowType, ::System::Boolean>** StaticGet___9__30_3()
		{
			return (::System::Func_2<::RPG::GameCore::ItemRecycleShowType, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC38);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__27_1()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC40);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__24_1()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC48);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__28_6()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC50);
		}

		static ::System::Func_2<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean>** StaticGet___9__28_14()
		{
			return (::System::Func_2<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC58);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__25_4()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC60);
		}

		static ::System::Func_2<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean>** StaticGet___9__28_12()
		{
			return (::System::Func_2<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC68);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__27_0()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC70);
		}

		static ::System::Func_2<::RPG::GameCore::ItemRecycleShowType, ::System::Boolean>** StaticGet___9__30_4()
		{
			return (::System::Func_2<::RPG::GameCore::ItemRecycleShowType, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC78);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__30_0()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC80);
		}

		static ::System::Func_2<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean>** StaticGet___9__28_10()
		{
			return (::System::Func_2<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC88);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__25_1()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC90);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__25_2()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BC98);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__24_2()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BCA0);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__28_5()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BCA8);
		}

		static ::System::Func_2<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean>** StaticGet___9__28_13()
		{
			return (::System::Func_2<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BCB0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BCB8);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__26_1()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BCC0);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__28_7()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BCC8);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__26_2()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BCD0);
		}

		static ::System::Func_4<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean, ::RPG::GameCore::ItemRecycleShowType, ::System::Boolean>** StaticGet___9__29_0()
		{
			return (::System::Func_4<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean, ::RPG::GameCore::ItemRecycleShowType, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BCD8);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__28_2()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BCE0);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__31_1()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BCE8);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__28_0()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BCF0);
		}

		static ::System::Func_2<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean>** StaticGet___9__28_11()
		{
			return (::System::Func_2<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BCF8);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__25_0()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BD00);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__28_4()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BD08);
		}

		static ::System::Func_2<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean>** StaticGet___9__28_9()
		{
			return (::System::Func_2<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BD10);
		}

		static ::System::Func_2<::JAMLOIADIDB*, ::System::Boolean>** StaticGet___9__25_5()
		{
			return (::System::Func_2<::JAMLOIADIDB*, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BD18);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__27_2()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BD20);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__30_2()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BD28);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__32_0()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BD30);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__30_1()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BD38);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__28_3()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BD40);
		}

		static ::System::Func_2<::RPG::GameCore::ItemRecycleShowType, ::System::Boolean>** StaticGet___9__30_5()
		{
			return (::System::Func_2<::RPG::GameCore::ItemRecycleShowType, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BD48);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__25_3()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BD50);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__31_0()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BD58);
		}

		static ::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__28_1()
		{
			return (::System::Func_2<::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.RewardItem", "<>c")->GetStaticField(0x6BD60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C_CTOR_OFFSET))(this);
		}

		::CEEGMMCFCBG* __BindButton_b__24_0(::LABEGKEFBPJ* a1)
		{
			return ((::CEEGMMCFCBG*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDBUTTON_B__24_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindButton_b__24_1(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDBUTTON_B__24_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindButton_b__24_2(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDBUTTON_B__24_2_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __BindIcon_b__25_0(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDICON_B__25_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindIcon_b__25_1(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDICON_B__25_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindIcon_b__25_2(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDICON_B__25_2_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __BindIcon_b__25_3(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDICON_B__25_3_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindIcon_b__25_4(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDICON_B__25_4_OFFSET))(this, a1);
		}

		::System::Boolean __BindIcon_b__25_5(::JAMLOIADIDB* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JAMLOIADIDB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDICON_B__25_5_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __BindRarity_b__26_0(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRARITY_B__26_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __BindRarity_b__26_1(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRARITY_B__26_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindRarity_b__26_2(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRARITY_B__26_2_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindCount_b__27_0(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDCOUNT_B__27_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindCount_b__27_1(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDCOUNT_B__27_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __BindCount_b__27_2(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDCOUNT_B__27_2_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindStatusMarks_b__28_0(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindStatusMarks_b__28_1(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_1_OFFSET))(this, a1);
		}

		::System::Boolean __BindStatusMarks_b__28_9(::RPG::Client::RewardItem::RewardItemMarkFlags a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::RewardItem::RewardItemMarkFlags))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_9_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindStatusMarks_b__28_2(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_2_OFFSET))(this, a1);
		}

		::System::Boolean __BindStatusMarks_b__28_10(::RPG::Client::RewardItem::RewardItemMarkFlags a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::RewardItem::RewardItemMarkFlags))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_10_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindStatusMarks_b__28_3(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_3_OFFSET))(this, a1);
		}

		::System::Boolean __BindStatusMarks_b__28_11(::RPG::Client::RewardItem::RewardItemMarkFlags a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::RewardItem::RewardItemMarkFlags))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_11_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindStatusMarks_b__28_4(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_4_OFFSET))(this, a1);
		}

		::System::Boolean __BindStatusMarks_b__28_12(::RPG::Client::RewardItem::RewardItemMarkFlags a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::RewardItem::RewardItemMarkFlags))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_12_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindStatusMarks_b__28_5(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_5_OFFSET))(this, a1);
		}

		::System::Boolean __BindStatusMarks_b__28_13(::RPG::Client::RewardItem::RewardItemMarkFlags a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::RewardItem::RewardItemMarkFlags))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_13_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindStatusMarks_b__28_6(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_6_OFFSET))(this, a1);
		}

		::System::Boolean __BindStatusMarks_b__28_14(::RPG::Client::RewardItem::RewardItemMarkFlags a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::RewardItem::RewardItemMarkFlags))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_14_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __BindStatusMarks_b__28_7(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_7_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindStatusMarks_b__28_8(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDSTATUSMARKS_B__28_8_OFFSET))(this, a1);
		}

		::System::Boolean __StatusPanelVisible_b__29_0(::RPG::Client::RewardItem::RewardItemMarkFlags a1, ::System::Boolean a2, ::RPG::GameCore::ItemRecycleShowType a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean, ::RPG::GameCore::ItemRecycleShowType))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___STATUSPANELVISIBLE_B__29_0_OFFSET))(this, a1, a2, a3);
		}

		::R3::Observable_1<::System::Boolean>* __BindRecycleLabels_b__30_0(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRECYCLELABELS_B__30_0_OFFSET))(this, a1);
		}

		::System::Boolean __BindRecycleLabels_b__30_3(::RPG::GameCore::ItemRecycleShowType a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::ItemRecycleShowType))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRECYCLELABELS_B__30_3_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindRecycleLabels_b__30_1(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRECYCLELABELS_B__30_1_OFFSET))(this, a1);
		}

		::System::Boolean __BindRecycleLabels_b__30_4(::RPG::GameCore::ItemRecycleShowType a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::ItemRecycleShowType))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRECYCLELABELS_B__30_4_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindRecycleLabels_b__30_2(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRECYCLELABELS_B__30_2_OFFSET))(this, a1);
		}

		::System::Boolean __BindRecycleLabels_b__30_5(::RPG::GameCore::ItemRecycleShowType a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::ItemRecycleShowType))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDRECYCLELABELS_B__30_5_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindNamePanel_b__31_0(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDNAMEPANEL_B__31_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __BindNamePanel_b__31_1(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDNAMEPANEL_B__31_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __BindRedDot_b__32_0(::LABEGKEFBPJ* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::LABEGKEFBPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REWARDITEM_REWARDITEMCONTROL___C___BINDREDDOT_B__32_0_OFFSET))(this, a1);
		}

	};
}
