#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class UIController; }
namespace System { class String; }

#define RPG_CLIENT_UIMANAGER___C__DISPLAYCLASS183_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF82A640)
#define RPG_CLIENT_UIMANAGER___C__DISPLAYCLASS183_0__GETABOVEDIALOGBYNAME_B__0_OFFSET UNITYSDK_OFFSET(0xF82C520)

namespace RPG::Client
{
	inline static constexpr unsigned int UIManager___c__DisplayClass183_0_TypeDefinitionIndex = 76430;

	class UIManager___c__DisplayClass183_0 : public ::System::Object
	{
	public:
		::System::String* dialogName; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIMANAGER___C__DISPLAYCLASS183_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetAboveDialogByName_b__0(::RPG::Client::UIController* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIMANAGER___C__DISPLAYCLASS183_0__GETABOVEDIALOGBYNAME_B__0_OFFSET))(this, a1);
		}

	};
}
