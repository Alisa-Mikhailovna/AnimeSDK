#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/System/Object.h"
class IMAAOEGMHJK;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5D0E60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D0EA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL___C___POPULATING_B__4_0_OFFSET UNITYSDK_OFFSET(0xD5D0EB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL___C___POPULATING_B__4_1_OFFSET UNITYSDK_OFFSET(0xD5D1020)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL___C___POPULATING_B__4_2_OFFSET UNITYSDK_OFFSET(0xD5D0FE0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooHoleProgressDotControl___c_TypeDefinitionIndex = 88276;

	class BangbooHoleProgressDotControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::IMAAOEGMHJK*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::IMAAOEGMHJK*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x24A60);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::String*>** StaticGet___9__4_1()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::String*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x24A68);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x24A70);
		}

		static ::System::Func_2<::System::Boolean, ::System::String*>** StaticGet___9__4_2()
		{
			return (::System::Func_2<::System::Boolean, ::System::String*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x24A78);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__4_0(::IMAAOEGMHJK* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::IMAAOEGMHJK*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL___C___POPULATING_B__4_0_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__4_2(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL___C___POPULATING_B__4_2_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__4_1(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPROGRESSDOTCONTROL___C___POPULATING_B__4_1_OFFSET))(this, a1);
		}

	};
}
