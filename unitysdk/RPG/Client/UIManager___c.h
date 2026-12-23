#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class UIController; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_UIMANAGER___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF82C170)
#define RPG_CLIENT_UIMANAGER___C_CTOR_OFFSET UNITYSDK_OFFSET(0xF82C1A0)
#define RPG_CLIENT_UIMANAGER___C___GETFIRSTFOCUSABLECONTROLLER_B__216_0_OFFSET UNITYSDK_OFFSET(0xF82C1B0)
#define RPG_CLIENT_UIMANAGER___C___GETFIRSTFOCUSABLECONTROLLER_B__216_1_OFFSET UNITYSDK_OFFSET(0xF82C240)
#define RPG_CLIENT_UIMANAGER___C___GETFIRSTFOCUSABLECONTROLLER_B__216_2_OFFSET UNITYSDK_OFFSET(0xF82C2D0)

namespace RPG::Client
{
	inline static constexpr unsigned int UIManager___c_TypeDefinitionIndex = 76426;

	class UIManager___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x3EA40);
		}

		static ::System::Func_2<::RPG::Client::UIController*, ::System::Boolean>** StaticGet___9__216_2()
		{
			return (::System::Func_2<::RPG::Client::UIController*, ::System::Boolean>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x3EA48);
		}

		static ::System::Func_2<::RPG::Client::UIController*, ::System::Boolean>** StaticGet___9__216_0()
		{
			return (::System::Func_2<::RPG::Client::UIController*, ::System::Boolean>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x3EA50);
		}

		static ::System::Func_2<::RPG::Client::UIController*, ::System::Boolean>** StaticGet___9__216_1()
		{
			return (::System::Func_2<::RPG::Client::UIController*, ::System::Boolean>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x3EA58);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_UIMANAGER___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIMANAGER___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __GetFirstFocusableController_b__216_0(::RPG::Client::UIController* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIMANAGER___C___GETFIRSTFOCUSABLECONTROLLER_B__216_0_OFFSET))(this, a1);
		}

		::System::Boolean __GetFirstFocusableController_b__216_1(::RPG::Client::UIController* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIMANAGER___C___GETFIRSTFOCUSABLECONTROLLER_B__216_1_OFFSET))(this, a1);
		}

		::System::Boolean __GetFirstFocusableController_b__216_2(::RPG::Client::UIController* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIMANAGER___C___GETFIRSTFOCUSABLECONTROLLER_B__216_2_OFFSET))(this, a1);
		}

	};
}
