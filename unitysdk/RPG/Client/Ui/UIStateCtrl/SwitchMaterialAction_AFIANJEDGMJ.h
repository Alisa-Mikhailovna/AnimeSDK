#pragma once
#include "unitysdk/unitysdk.h"
namespace UnityEngine { class Texture; }

#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_AFIANJEDGMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x100360)

namespace RPG::Client::UI::UIStateCtrl
{
	inline static constexpr unsigned int SwitchMaterialAction_AFIANJEDGMJ_TypeDefinitionIndex = 77437;

	struct alignas(8) SwitchMaterialAction_AFIANJEDGMJ
	{
		::UnityEngine::Texture* JNNGGPEJOFB; // 0x10
		::System::Boolean JAMEOIBKCNC; // 0x18
		::System::Void _ctor(::UnityEngine::Texture* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_AFIANJEDGMJ_CTOR_OFFSET))(this, a1, a2);
		}

	};
}
