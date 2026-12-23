#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NPPNOGNDFMJ;
namespace RPG::GameCore { class GameEntity; }

#define NPPNOGNDFMJ___C__DISPLAYCLASS59_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC8E30)
#define NPPNOGNDFMJ___C__DISPLAYCLASS59_0___ACQUIREMAINSTREAMINGLOCK_B__0_OFFSET UNITYSDK_OFFSET(0xCDD2330)
#define NPPNOGNDFMJ___C__DISPLAYCLASS59_0___ACQUIREMAINSTREAMINGLOCK_B__1_OFFSET UNITYSDK_OFFSET(0xCDD26A0)

inline static constexpr unsigned int NPPNOGNDFMJ___c__DisplayClass59_0_TypeDefinitionIndex = 63035;

	class NPPNOGNDFMJ___c__DisplayClass59_0 : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* entity; // 0x10
		::NPPNOGNDFMJ* __4__this; // 0x18
		::System::Int32 id; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS59_0_CTOR_OFFSET))(this);
		}

		::System::Void __AcquireMainStreamingLock_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS59_0___ACQUIREMAINSTREAMINGLOCK_B__0_OFFSET))(this);
		}

		::System::Void __AcquireMainStreamingLock_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS59_0___ACQUIREMAINSTREAMINGLOCK_B__1_OFFSET))(this);
		}

	};
