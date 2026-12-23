#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class LHFACHNPGDH;
class OMFKDKHICGK;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5BC300)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BC340)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL___C___BINDING_B__2_0_OFFSET UNITYSDK_OFFSET(0xD5BC350)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL___C___BINDING_B__2_1_OFFSET UNITYSDK_OFFSET(0xD5BC370)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL___C___BINDING_B__2_2_OFFSET UNITYSDK_OFFSET(0xD5BC390)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooCatalogComListPanelControl___c_TypeDefinitionIndex = 88248;

	class BangbooCatalogComListPanelControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::OMFKDKHICGK*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__2_2()
		{
			return (::System::Func_2<::OMFKDKHICGK*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x23340);
		}

		static ::System::Func_2<::OMFKDKHICGK*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__2_0()
		{
			return (::System::Func_2<::OMFKDKHICGK*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x23348);
		}

		static ::System::Func_2<::OMFKDKHICGK*, ::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>*>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::OMFKDKHICGK*, ::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>*>**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x23350);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ActivityBangboo.View", "<>c")->GetStaticField(0x23358);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__2_0(::OMFKDKHICGK* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::OMFKDKHICGK*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL___C___BINDING_B__2_0_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>* __Binding_b__2_1(::OMFKDKHICGK* a1)
		{
			return ((::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>*(*)(::PVOID, ::OMFKDKHICGK*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL___C___BINDING_B__2_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__2_2(::OMFKDKHICGK* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::OMFKDKHICGK*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOMLISTPANELCONTROL___C___BINDING_B__2_2_OFFSET))(this, a1);
		}

	};
}
