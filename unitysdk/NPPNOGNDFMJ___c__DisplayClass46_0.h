#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANACIPLIMDE.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class CharacterVisibleComponent; }

#define NPPNOGNDFMJ___C__DISPLAYCLASS46_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC7680)
#define NPPNOGNDFMJ___C__DISPLAYCLASS46_0___APPLYWORLDENTITYVISIBILITYTOENTITY_B__0_OFFSET UNITYSDK_OFFSET(0xCDD14D0)
#define NPPNOGNDFMJ___C__DISPLAYCLASS46_0___APPLYWORLDENTITYVISIBILITYTOENTITY_B__1_OFFSET UNITYSDK_OFFSET(0xCDD1500)

inline static constexpr unsigned int NPPNOGNDFMJ___c__DisplayClass46_0_TypeDefinitionIndex = 63028;

	class NPPNOGNDFMJ___c__DisplayClass46_0 : public ::System::Object
	{
	public:
		::ANACIPLIMDE visibleParam; // 0x10
		::RPG::GameCore::CharacterVisibleComponent* visible; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS46_0_CTOR_OFFSET))(this);
		}

		::System::Void __ApplyWorldEntityVisibilityToEntity_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS46_0___APPLYWORLDENTITYVISIBILITYTOENTITY_B__0_OFFSET))(this);
		}

		::System::Void __ApplyWorldEntityVisibilityToEntity_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS46_0___APPLYWORLDENTITYVISIBILITYTOENTITY_B__1_OFFSET))(this);
		}

	};
