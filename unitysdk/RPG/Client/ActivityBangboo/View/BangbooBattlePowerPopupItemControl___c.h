#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JNJGKDALHKD;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD59FE80)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD59FEC0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL___C___BINDAMOUNT_B__4_0_OFFSET UNITYSDK_OFFSET(0xD59FED0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL___C___POPULATING_B__5_0_OFFSET UNITYSDK_OFFSET(0xD59FEF0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattlePowerPopupItemControl___c_TypeDefinitionIndex = 88215;

	class BangbooBattlePowerPopupItemControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::JNJGKDALHKD*, ::R3::Observable_1<::System::UInt32>*>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::JNJGKDALHKD*, ::R3::Observable_1<::System::UInt32>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x217D0);
		}

		static ::System::Func_2<::JNJGKDALHKD*, ::R3::Observable_1<::System::UInt32>*>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::JNJGKDALHKD*, ::R3::Observable_1<::System::UInt32>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x217D8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x217E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* __BindAmount_b__4_0(::JNJGKDALHKD* a1)
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID, ::JNJGKDALHKD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL___C___BINDAMOUNT_B__4_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* __Populating_b__5_0(::JNJGKDALHKD* a1)
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID, ::JNJGKDALHKD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERPOPUPITEMCONTROL___C___POPULATING_B__5_0_OFFSET))(this, a1);
		}

	};
}
