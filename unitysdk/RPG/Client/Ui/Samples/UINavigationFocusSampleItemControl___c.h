#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CEKECLEDPBB;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLEITEMCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8C1750)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLEITEMCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xF8C1790)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLEITEMCONTROL___C___BINDING_B__1_0_OFFSET UNITYSDK_OFFSET(0xF8C17A0)

namespace RPG::Client::Ui::Samples
{
	inline static constexpr unsigned int UINavigationFocusSampleItemControl___c_TypeDefinitionIndex = 76827;

	class UINavigationFocusSampleItemControl___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.Ui.Samples", "<>c")->GetStaticField(0x44D00);
		}

		static ::System::Func_2<::CEKECLEDPBB*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::CEKECLEDPBB*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.Ui.Samples", "<>c")->GetStaticField(0x44D08);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLEITEMCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLEITEMCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__1_0(::CEKECLEDPBB* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::CEKECLEDPBB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLEITEMCONTROL___C___BINDING_B__1_0_OFFSET))(this, a1);
		}

	};
}
