#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class CAALFIDBNMJ;
class DCIGCOHMHIK;
class HIKAAGHELPH;
class JJLLMEENHJC;
class MLJMOGJMJEB;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace UnityEngine { class CanvasGroup; }

#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF8C0FB0)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xF8C06D0)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xF8C0E10)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL___BINDING_B__5_2_OFFSET UNITYSDK_OFFSET(0xF8C0FF0)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL___POPULATING_B__6_0_OFFSET UNITYSDK_OFFSET(0xF8C1180)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL___POPULATING_B__6_1_OFFSET UNITYSDK_OFFSET(0xF8C1200)

namespace RPG::Client::Ui::Samples
{
	inline static constexpr unsigned int UINavigationFocusSampleControl_TypeDefinitionIndex = 76824;

	class UINavigationFocusSampleControl
	{
	public:
		::RPG::UINavigation::UINavigationButton* _NavigationButton; // 0x60
		::RPG::UINavigation::UINavigationArea* _NavigationArea; // 0x68
		::UnityEngine::CanvasGroup* _CanvasGroup; // 0x70
		::RPG::Client::LocalizedText* _StatusText; // 0x78
		::RPG::Client::LocalizedText* _FocusCountText; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL__POPULATING_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* __Binding_b__5_2(::CAALFIDBNMJ* a1)
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID, ::CAALFIDBNMJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL___BINDING_B__5_2_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__6_0(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL___POPULATING_B__6_0_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__6_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL___POPULATING_B__6_1_OFFSET))(this, a1);
		}

	};
}
