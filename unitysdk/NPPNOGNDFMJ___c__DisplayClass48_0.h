#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANACIPLIMDE.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class CharacterVisibleComponent; }

#define NPPNOGNDFMJ___C__DISPLAYCLASS48_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC8250)
#define NPPNOGNDFMJ___C__DISPLAYCLASS48_0___REFRESHPLAYERSTATE_B__2_OFFSET UNITYSDK_OFFSET(0xCDD1530)
#define NPPNOGNDFMJ___C__DISPLAYCLASS48_0___REFRESHPLAYERSTATE_B__3_OFFSET UNITYSDK_OFFSET(0xCDD1560)

inline static constexpr unsigned int NPPNOGNDFMJ___c__DisplayClass48_0_TypeDefinitionIndex = 63029;

	class NPPNOGNDFMJ___c__DisplayClass48_0 : public ::System::Object
	{
	public:
		::RPG::GameCore::CharacterVisibleComponent* visibleComponent; // 0x10
		::ANACIPLIMDE visibleParam; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS48_0_CTOR_OFFSET))(this);
		}

		::System::Void __RefreshPlayerState_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS48_0___REFRESHPLAYERSTATE_B__2_OFFSET))(this);
		}

		::System::Void __RefreshPlayerState_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS48_0___REFRESHPLAYERSTATE_B__3_OFFSET))(this);
		}

	};
