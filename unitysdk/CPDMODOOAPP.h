#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::DiceyDungeon { class DiceyDungeonBattleUI3DSetupData; }

#define CPDMODOOAPP_BDJJBJFAPCO_OFFSET UNITYSDK_OFFSET(0xF300100)
#define CPDMODOOAPP_CTOR_OFFSET UNITYSDK_OFFSET(0xF300240)
#define CPDMODOOAPP_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xF300220)
#define CPDMODOOAPP_GET_SETUP_OFFSET UNITYSDK_OFFSET(0xF300200)
#define CPDMODOOAPP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xF3001B0)
#define CPDMODOOAPP_SET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xF300230)
#define CPDMODOOAPP_SET_SETUP_OFFSET UNITYSDK_OFFSET(0xF300210)

inline static constexpr unsigned int CPDMODOOAPP_TypeDefinitionIndex = 86365;

	class CPDMODOOAPP : public ::System::Object
	{
	public:
		::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* _Setup_k__BackingField; // 0x10
		::System::Boolean _IsInitialized_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPDMODOOAPP_CTOR_OFFSET))(this);
		}

		::System::Boolean BDJJBJFAPCO(::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*))((::PBYTE)hIl2Cpp + CPDMODOOAPP_BDJJBJFAPCO_OFFSET))(this, a1);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPDMODOOAPP_PJPFIHFAHGO_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* get_Setup()
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPDMODOOAPP_GET_SETUP_OFFSET))(this);
		}

		::System::Void set_Setup(::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*))((::PBYTE)hIl2Cpp + CPDMODOOAPP_SET_SETUP_OFFSET))(this, a1);
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPDMODOOAPP_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Void set_IsInitialized(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CPDMODOOAPP_SET_ISINITIALIZED_OFFSET))(this, a1);
		}

	};
