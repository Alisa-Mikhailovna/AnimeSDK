#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KCFGMKGNMNP;
class MEAFKINAELF;
class OBOLGLHJLBP;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_RESBAR_TOPBARCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2E1510)
#define RPG_CLIENT_RESBAR_TOPBARCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E1550)
#define RPG_CLIENT_RESBAR_TOPBARCONTROL___C___BINDING_B__5_0_OFFSET UNITYSDK_OFFSET(0xF2E1560)
#define RPG_CLIENT_RESBAR_TOPBARCONTROL___C___BINDING_B__5_1_OFFSET UNITYSDK_OFFSET(0xF2E1580)
#define RPG_CLIENT_RESBAR_TOPBARCONTROL___C___BINDING_B__5_2_OFFSET UNITYSDK_OFFSET(0xF2E15A0)
#define RPG_CLIENT_RESBAR_TOPBARCONTROL___C___BINDING_B__5_3_OFFSET UNITYSDK_OFFSET(0xF2E15C0)
#define RPG_CLIENT_RESBAR_TOPBARCONTROL___C___BINDING_B__5_4_OFFSET UNITYSDK_OFFSET(0xF2E15E0)

namespace RPG::Client::ResBar
{
	inline static constexpr unsigned int TopBarControl___c_TypeDefinitionIndex = 83828;

	class TopBarControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::OBOLGLHJLBP*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__5_4()
		{
			return (::System::Func_2<::OBOLGLHJLBP*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.ResBar", "<>c")->GetStaticField(0x6B410);
		}

		static ::System::Func_2<::OBOLGLHJLBP*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__5_3()
		{
			return (::System::Func_2<::OBOLGLHJLBP*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.ResBar", "<>c")->GetStaticField(0x6B418);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.ResBar", "<>c")->GetStaticField(0x6B420);
		}

		static ::System::Func_2<::OBOLGLHJLBP*, ::ObservableCollections::ObservableList_1<::KCFGMKGNMNP*>*>** StaticGet___9__5_1()
		{
			return (::System::Func_2<::OBOLGLHJLBP*, ::ObservableCollections::ObservableList_1<::KCFGMKGNMNP*>*>**)UnitySDK::FromName("RPG.Client.ResBar", "<>c")->GetStaticField(0x6B428);
		}

		static ::System::Func_2<::OBOLGLHJLBP*, ::ObservableCollections::ObservableList_1<::MEAFKINAELF*>*>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::OBOLGLHJLBP*, ::ObservableCollections::ObservableList_1<::MEAFKINAELF*>*>**)UnitySDK::FromName("RPG.Client.ResBar", "<>c")->GetStaticField(0x6B430);
		}

		static ::System::Func_2<::OBOLGLHJLBP*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__5_2()
		{
			return (::System::Func_2<::OBOLGLHJLBP*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.ResBar", "<>c")->GetStaticField(0x6B438);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_RESBAR_TOPBARCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESBAR_TOPBARCONTROL___C_CTOR_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::MEAFKINAELF*>* __Binding_b__5_0(::OBOLGLHJLBP* a1)
		{
			return ((::ObservableCollections::ObservableList_1<::MEAFKINAELF*>*(*)(::PVOID, ::OBOLGLHJLBP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESBAR_TOPBARCONTROL___C___BINDING_B__5_0_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::KCFGMKGNMNP*>* __Binding_b__5_1(::OBOLGLHJLBP* a1)
		{
			return ((::ObservableCollections::ObservableList_1<::KCFGMKGNMNP*>*(*)(::PVOID, ::OBOLGLHJLBP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESBAR_TOPBARCONTROL___C___BINDING_B__5_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__5_2(::OBOLGLHJLBP* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::OBOLGLHJLBP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESBAR_TOPBARCONTROL___C___BINDING_B__5_2_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__5_3(::OBOLGLHJLBP* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::OBOLGLHJLBP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESBAR_TOPBARCONTROL___C___BINDING_B__5_3_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__5_4(::OBOLGLHJLBP* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::OBOLGLHJLBP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESBAR_TOPBARCONTROL___C___BINDING_B__5_4_OFFSET))(this, a1);
		}

	};
}
