#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class ACHNEAMCCEC;
class BJDBKICFGAM;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEA4C1E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xEA4C220)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDATTRIBUTES_B__8_0_OFFSET UNITYSDK_OFFSET(0xEA4C250)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDATTRIBUTES_B__8_1_OFFSET UNITYSDK_OFFSET(0xEA4C270)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDATTRIBUTES_B__8_2_OFFSET UNITYSDK_OFFSET(0xEA4C290)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDATTRIBUTES_B__8_3_OFFSET UNITYSDK_OFFSET(0xEA4C2B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDATTRIBUTES_B__8_4_OFFSET UNITYSDK_OFFSET(0xEA4C2D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDBUTTONS_B__7_0_OFFSET UNITYSDK_OFFSET(0xEA4C230)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDTRAITS_B__9_0_OFFSET UNITYSDK_OFFSET(0xEA4C2F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDTRAITS_B__9_1_OFFSET UNITYSDK_OFFSET(0xEA4C310)

namespace RPG::Client::MechCraft::View
{
	inline static constexpr unsigned int MechCraftCraftTargetControl___c_TypeDefinitionIndex = 84637;

	class MechCraftCraftTargetControl___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.MechCraft.View", "<>c")->GetStaticField(0x5FE70);
		}

		static ::System::Func_2<::BJDBKICFGAM*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__9_1()
		{
			return (::System::Func_2<::BJDBKICFGAM*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.MechCraft.View", "<>c")->GetStaticField(0x5FE78);
		}

		static ::System::Func_2<::BJDBKICFGAM*, ::ACHNEAMCCEC*>** StaticGet___9__8_2()
		{
			return (::System::Func_2<::BJDBKICFGAM*, ::ACHNEAMCCEC*>**)UnitySDK::FromName("RPG.Client.MechCraft.View", "<>c")->GetStaticField(0x5FE80);
		}

		static ::System::Func_2<::BJDBKICFGAM*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__8_0()
		{
			return (::System::Func_2<::BJDBKICFGAM*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.MechCraft.View", "<>c")->GetStaticField(0x5FE88);
		}

		static ::System::Func_2<::BJDBKICFGAM*, ::ACHNEAMCCEC*>** StaticGet___9__8_4()
		{
			return (::System::Func_2<::BJDBKICFGAM*, ::ACHNEAMCCEC*>**)UnitySDK::FromName("RPG.Client.MechCraft.View", "<>c")->GetStaticField(0x5FE90);
		}

		static ::System::Func_2<::BJDBKICFGAM*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__8_3()
		{
			return (::System::Func_2<::BJDBKICFGAM*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.MechCraft.View", "<>c")->GetStaticField(0x5FE98);
		}

		static ::System::Func_2<::BJDBKICFGAM*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__8_1()
		{
			return (::System::Func_2<::BJDBKICFGAM*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.MechCraft.View", "<>c")->GetStaticField(0x5FEA0);
		}

		static ::System::Func_2<::BJDBKICFGAM*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__9_0()
		{
			return (::System::Func_2<::BJDBKICFGAM*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.MechCraft.View", "<>c")->GetStaticField(0x5FEA8);
		}

		static ::System::Func_2<::BJDBKICFGAM*, ::R3::Observer_1<::R3::Unit>*>** StaticGet___9__7_0()
		{
			return (::System::Func_2<::BJDBKICFGAM*, ::R3::Observer_1<::R3::Unit>*>**)UnitySDK::FromName("RPG.Client.MechCraft.View", "<>c")->GetStaticField(0x5FEB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* __BindButtons_b__7_0(::BJDBKICFGAM* a1)
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID, ::BJDBKICFGAM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDBUTTONS_B__7_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindAttributes_b__8_0(::BJDBKICFGAM* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::BJDBKICFGAM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDATTRIBUTES_B__8_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindAttributes_b__8_1(::BJDBKICFGAM* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::BJDBKICFGAM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDATTRIBUTES_B__8_1_OFFSET))(this, a1);
		}

		::ACHNEAMCCEC* __BindAttributes_b__8_2(::BJDBKICFGAM* a1)
		{
			return ((::ACHNEAMCCEC*(*)(::PVOID, ::BJDBKICFGAM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDATTRIBUTES_B__8_2_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindAttributes_b__8_3(::BJDBKICFGAM* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::BJDBKICFGAM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDATTRIBUTES_B__8_3_OFFSET))(this, a1);
		}

		::ACHNEAMCCEC* __BindAttributes_b__8_4(::BJDBKICFGAM* a1)
		{
			return ((::ACHNEAMCCEC*(*)(::PVOID, ::BJDBKICFGAM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDATTRIBUTES_B__8_4_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __BindTraits_b__9_0(::BJDBKICFGAM* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::BJDBKICFGAM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDTRAITS_B__9_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __BindTraits_b__9_1(::BJDBKICFGAM* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::BJDBKICFGAM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL___C___BINDTRAITS_B__9_1_OFFSET))(this, a1);
		}

	};
}
