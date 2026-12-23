#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NPPNOGNDFMJ;
class NPPNOGNDFMJ_CKOOLIMNOHK;
namespace RPG::GameCore { class LittleGameSandboxSceneInteractionConfig; }

#define NPPNOGNDFMJ___C__DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC5B40)
#define NPPNOGNDFMJ___C__DISPLAYCLASS38_0___ACQUIRECAMERAPHYSICSRAYCASTER_B__0_OFFSET UNITYSDK_OFFSET(0xCDD1020)
#define NPPNOGNDFMJ___C__DISPLAYCLASS38_0___ACQUIRECAMERAPHYSICSRAYCASTER_B__1_OFFSET UNITYSDK_OFFSET(0xCDD12D0)

inline static constexpr unsigned int NPPNOGNDFMJ___c__DisplayClass38_0_TypeDefinitionIndex = 63026;

	class NPPNOGNDFMJ___c__DisplayClass38_0 : public ::System::Object
	{
	public:
		::NPPNOGNDFMJ_CKOOLIMNOHK* state; // 0x10
		::RPG::GameCore::LittleGameSandboxSceneInteractionConfig* config; // 0x18
		::NPPNOGNDFMJ* __4__this; // 0x20
		::System::Boolean acquired; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS38_0_CTOR_OFFSET))(this);
		}

		::System::Void __AcquireCameraPhysicsRaycaster_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS38_0___ACQUIRECAMERAPHYSICSRAYCASTER_B__0_OFFSET))(this);
		}

		::System::Void __AcquireCameraPhysicsRaycaster_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS38_0___ACQUIRECAMERAPHYSICSRAYCASTER_B__1_OFFSET))(this);
		}

	};
