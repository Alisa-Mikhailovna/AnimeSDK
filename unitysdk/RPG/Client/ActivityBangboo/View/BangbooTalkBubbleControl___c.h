#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/LFKBKMDMAEM.h"
class FGLELNGFMGN;
class HEGCCFIEBEH;
class KMBDJPOGAJE;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5E5AE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E5B20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL___C___BINDING_B__4_0_OFFSET UNITYSDK_OFFSET(0xD5E5B30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL___C___BINDING_B__4_1_OFFSET UNITYSDK_OFFSET(0xD5E5B50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL___C___BINDING_B__4_2_OFFSET UNITYSDK_OFFSET(0xD5E5B70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL___C___POPULATING_B__5_0_OFFSET UNITYSDK_OFFSET(0xD5E5B90)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooTalkBubbleControl___c_TypeDefinitionIndex = 88300;

	class BangbooTalkBubbleControl___c : public ::System::Object
	{
	public:
		static ::FGLELNGFMGN** StaticGet___9__5_0()
		{
			return (::FGLELNGFMGN**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x277E0);
		}

		static ::System::Func_2<::HEGCCFIEBEH*, ::R3::Observable_1<::UnityEngine::Vector3>*>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::HEGCCFIEBEH*, ::R3::Observable_1<::UnityEngine::Vector3>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x277E8);
		}

		static ::System::Func_2<::HEGCCFIEBEH*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__4_2()
		{
			return (::System::Func_2<::HEGCCFIEBEH*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x277F0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x277F8);
		}

		static ::System::Func_2<::HEGCCFIEBEH*, ::R3::Observer_1<::R3::Unit>*>** StaticGet___9__4_1()
		{
			return (::System::Func_2<::HEGCCFIEBEH*, ::R3::Observer_1<::R3::Unit>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x27800);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::UnityEngine::Vector3>* __Binding_b__4_0(::HEGCCFIEBEH* a1)
		{
			return ((::R3::Observable_1<::UnityEngine::Vector3>*(*)(::PVOID, ::HEGCCFIEBEH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL___C___BINDING_B__4_0_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* __Binding_b__4_1(::HEGCCFIEBEH* a1)
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID, ::HEGCCFIEBEH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL___C___BINDING_B__4_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__4_2(::HEGCCFIEBEH* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::HEGCCFIEBEH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL___C___BINDING_B__4_2_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__5_0(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL___C___POPULATING_B__5_0_OFFSET))(this, a1);
		}

	};
}
