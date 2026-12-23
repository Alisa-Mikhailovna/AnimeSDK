#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class GEDADBPPBKM;
class OMNHLAPLAPN;
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }

#define OMNHLAPLAPN___C__DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD035980)
#define OMNHLAPLAPN___C__DISPLAYCLASS9_0___RESTORESTATE_B__0_OFFSET UNITYSDK_OFFSET(0xD035DC0)
#define OMNHLAPLAPN___C__DISPLAYCLASS9_0___RESTORESTATE_B__1_OFFSET UNITYSDK_OFFSET(0xD035DF0)
#define OMNHLAPLAPN___C__DISPLAYCLASS9_0___RESTORESTATE_B__2_OFFSET UNITYSDK_OFFSET(0xD035E20)

inline static constexpr unsigned int OMNHLAPLAPN___c__DisplayClass9_0_TypeDefinitionIndex = 82578;

	class OMNHLAPLAPN___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::RPG::GameCore::BangbooVsChenlingEntityConfig* oldConfig; // 0x10
		::GEDADBPPBKM* registeredEntity; // 0x18
		::AOPFJGOELGI* entity; // 0x20
		::OMNHLAPLAPN* __4__this; // 0x28
		::System::Int32 oldHeight; // 0x30
		::System::Int32 oldWidth; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNHLAPLAPN___C__DISPLAYCLASS9_0_CTOR_OFFSET))(this);
		}

		::System::Void __RestoreState_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNHLAPLAPN___C__DISPLAYCLASS9_0___RESTORESTATE_B__0_OFFSET))(this);
		}

		::System::Void __RestoreState_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNHLAPLAPN___C__DISPLAYCLASS9_0___RESTORESTATE_B__1_OFFSET))(this);
		}

		::System::Void __RestoreState_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNHLAPLAPN___C__DISPLAYCLASS9_0___RESTORESTATE_B__2_OFFSET))(this);
		}

	};
