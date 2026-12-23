#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooSettlementStatisticKind.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class IIKIEDHPAMA;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5E4390)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E43D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL___C___BINDING_B__2_0_OFFSET UNITYSDK_OFFSET(0xD5E43E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL___C___BINDING_B__2_1_OFFSET UNITYSDK_OFFSET(0xD5E4540)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL___C___BINDING_B__2_2_OFFSET UNITYSDK_OFFSET(0xD5E4510)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL___C___BINDING_B__2_3_OFFSET UNITYSDK_OFFSET(0xD5E4670)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooSettlementStatisticItemControl___c_TypeDefinitionIndex = 88296;

	class BangbooSettlementStatisticItemControl___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x276F0);
		}

		static ::System::Func_2<::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind, ::RPG::Client::TextID>** StaticGet___9__2_2()
		{
			return (::System::Func_2<::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind, ::RPG::Client::TextID>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x276F8);
		}

		static ::System::Func_2<::IIKIEDHPAMA*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::IIKIEDHPAMA*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x27700);
		}

		static ::System::Func_2<::System::Int64, ::System::String*>** StaticGet___9__2_3()
		{
			return (::System::Func_2<::System::Int64, ::System::String*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x27708);
		}

		static ::System::Func_2<::IIKIEDHPAMA*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__2_0()
		{
			return (::System::Func_2<::IIKIEDHPAMA*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x27710);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__2_0(::IIKIEDHPAMA* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::IIKIEDHPAMA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL___C___BINDING_B__2_0_OFFSET))(this, a1);
		}

		::RPG::Client::TextID __Binding_b__2_2(::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind a1)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL___C___BINDING_B__2_2_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__2_1(::IIKIEDHPAMA* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::IIKIEDHPAMA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL___C___BINDING_B__2_1_OFFSET))(this, a1);
		}

		::System::String* __Binding_b__2_3(::System::Int64 a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL___C___BINDING_B__2_3_OFFSET))(this, a1);
		}

	};
}
