#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class NNDBIHGGPKG;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5E4E40)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E4E80)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C___BINDING_B__5_0_OFFSET UNITYSDK_OFFSET(0xD5E4E90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C___BINDING_B__5_1_OFFSET UNITYSDK_OFFSET(0xD5E4EB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C___POPULATING_B__6_0_OFFSET UNITYSDK_OFFSET(0xD5E4ED0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C___POPULATING_B__6_1_OFFSET UNITYSDK_OFFSET(0xD5E5040)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C___POPULATING_B__6_2_OFFSET UNITYSDK_OFFSET(0xD5E5000)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooTagItemControl___c_TypeDefinitionIndex = 88298;

	class BangbooTagItemControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::NNDBIHGGPKG*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::NNDBIHGGPKG*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x277A0);
		}

		static ::System::Func_2<::NNDBIHGGPKG*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::NNDBIHGGPKG*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x277A8);
		}

		static ::System::Func_2<::System::Boolean, ::System::String*>** StaticGet___9__6_2()
		{
			return (::System::Func_2<::System::Boolean, ::System::String*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x277B0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x277B8);
		}

		static ::System::Func_2<::NNDBIHGGPKG*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__5_1()
		{
			return (::System::Func_2<::NNDBIHGGPKG*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x277C0);
		}

		static ::System::Func_2<::LFKBKMDMAEM, ::System::String*>** StaticGet___9__6_1()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::String*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x277C8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__5_0(::NNDBIHGGPKG* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::NNDBIHGGPKG*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C___BINDING_B__5_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__5_1(::NNDBIHGGPKG* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::NNDBIHGGPKG*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C___BINDING_B__5_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__6_0(::NNDBIHGGPKG* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::NNDBIHGGPKG*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C___POPULATING_B__6_0_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__6_2(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C___POPULATING_B__6_2_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__6_1(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL___C___POPULATING_B__6_1_OFFSET))(this, a1);
		}

	};
}
