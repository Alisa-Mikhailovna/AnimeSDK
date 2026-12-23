#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonInventoryTabType.h"
#include "unitysdk/System/Object.h"
class FPGGGNFAJBF_IKJJACPOPOL;

#define FPGGGNFAJBF_IKJJACPOPOL___C__DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17348570)
#define FPGGGNFAJBF_IKJJACPOPOL___C__DISPLAYCLASS2_0___CREATEOPENINVENTORYCOMMAND_B__0_OFFSET UNITYSDK_OFFSET(0x173485A0)

inline static constexpr unsigned int FPGGGNFAJBF_IKJJACPOPOL___c__DisplayClass2_0_TypeDefinitionIndex = 86639;

	class FPGGGNFAJBF_IKJJACPOPOL___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::FPGGGNFAJBF_IKJJACPOPOL* __4__this; // 0x10
		::Il2CppArray<::System::UInt32>* skillIDs; // 0x18
		::Il2CppArray<::System::UInt32>* miracleIDs; // 0x20
		::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType tabType; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL___C__DISPLAYCLASS2_0_CTOR_OFFSET))(this);
		}

		::System::Void __CreateOpenInventoryCommand_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL___C__DISPLAYCLASS2_0___CREATEOPENINVENTORYCOMMAND_B__0_OFFSET))(this);
		}

	};
