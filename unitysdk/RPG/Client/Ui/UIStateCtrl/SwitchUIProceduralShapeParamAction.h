#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UI/UIStateCtrl/InstantAction.h"
namespace RPG::Client { class UIProceduralShape; }
namespace RPG::Client::UI::UIStateCtrl { class UIProceduralShapeParam; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_UI_UISTATECTRL_SWITCHUIPROCEDURALSHAPEPARAMACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B5570)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHUIPROCEDURALSHAPEPARAMACTION_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF7B4E00)

namespace RPG::Client::UI::UIStateCtrl
{
	inline static constexpr unsigned int SwitchUIProceduralShapeParamAction_TypeDefinitionIndex = 77442;

	class SwitchUIProceduralShapeParamAction : public ::RPG::Client::UI::UIStateCtrl::InstantAction
	{
	public:
		::RPG::Client::UIProceduralShape* _Target; // 0x20
		::System::Collections::Generic::List_1<::RPG::Client::UI::UIStateCtrl::UIProceduralShapeParam*>* _Params; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHUIPROCEDURALSHAPEPARAMACTION_CTOR_OFFSET))(this);
		}

		::System::Void MGFLFCHMGPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHUIPROCEDURALSHAPEPARAMACTION_MGFLFCHMGPA_OFFSET))(this);
		}

	};
}
