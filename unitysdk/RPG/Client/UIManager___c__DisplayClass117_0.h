#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::Promises { class Promise; }

#define RPG_CLIENT_UIMANAGER___C__DISPLAYCLASS117_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF822FA0)
#define RPG_CLIENT_UIMANAGER___C__DISPLAYCLASS117_0___RESTORESCENE_B__0_OFFSET UNITYSDK_OFFSET(0xF82C4F0)

namespace RPG::Client
{
	inline static constexpr unsigned int UIManager___c__DisplayClass117_0_TypeDefinitionIndex = 76429;

	class UIManager___c__DisplayClass117_0 : public ::System::Object
	{
	public:
		::RPG::Client::Promises::Promise* promise; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIMANAGER___C__DISPLAYCLASS117_0_CTOR_OFFSET))(this);
		}

		::System::Void __RestoreScene_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIMANAGER___C__DISPLAYCLASS117_0___RESTORESCENE_B__0_OFFSET))(this);
		}

	};
}
