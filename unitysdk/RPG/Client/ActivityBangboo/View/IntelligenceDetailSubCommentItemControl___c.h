#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FHJNIGKEDKB;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5ED410)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5ED450)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL___C___BINDING_B__3_0_OFFSET UNITYSDK_OFFSET(0xD5ED460)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL___C___BINDING_B__3_1_OFFSET UNITYSDK_OFFSET(0xD5ED480)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL___C___BINDING_B__3_2_OFFSET UNITYSDK_OFFSET(0xD5ED4A0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int IntelligenceDetailSubCommentItemControl___c_TypeDefinitionIndex = 88311;

	class IntelligenceDetailSubCommentItemControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::FHJNIGKEDKB*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::FHJNIGKEDKB*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x27CF0);
		}

		static ::System::Func_2<::FHJNIGKEDKB*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__3_1()
		{
			return (::System::Func_2<::FHJNIGKEDKB*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x27CF8);
		}

		static ::System::Func_2<::FHJNIGKEDKB*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__3_2()
		{
			return (::System::Func_2<::FHJNIGKEDKB*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x27D00);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x27D08);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__3_0(::FHJNIGKEDKB* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::FHJNIGKEDKB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL___C___BINDING_B__3_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__3_1(::FHJNIGKEDKB* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::FHJNIGKEDKB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL___C___BINDING_B__3_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__3_2(::FHJNIGKEDKB* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::FHJNIGKEDKB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL___C___BINDING_B__3_2_OFFSET))(this, a1);
		}

	};
}
