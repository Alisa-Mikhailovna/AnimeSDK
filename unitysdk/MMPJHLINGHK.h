#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonBattleState.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define MMPJHLINGHK_AHEDFDEKPGJ_OFFSET UNITYSDK_OFFSET(0xCA31DF0)
#define MMPJHLINGHK_BDGEPBLFAOA_OFFSET UNITYSDK_OFFSET(0xCA31D20)
#define MMPJHLINGHK_CTOR_OFFSET UNITYSDK_OFFSET(0xCA31BA0)
#define MMPJHLINGHK_FKGBNJPPMGL_OFFSET UNITYSDK_OFFSET(0xCA31C00)
#define MMPJHLINGHK_FKOFDDBAPID_OFFSET UNITYSDK_OFFSET(0xCA31CB0)
#define MMPJHLINGHK_HEPKLKCOCGD_OFFSET UNITYSDK_OFFSET(0xCA31D90)
#define MMPJHLINGHK_HLEAKHFHFOA_OFFSET UNITYSDK_OFFSET(0xCA31BC0)
#define MMPJHLINGHK_KMGMHKPCOKM_OFFSET UNITYSDK_OFFSET(0xCA31C60)

inline static constexpr unsigned int MMPJHLINGHK_TypeDefinitionIndex = 86508;

	class MMPJHLINGHK : public ::System::Object
	{
	public:
		::System::Int32 CHJPFDEGBJD; // 0x10
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState DLNIGFGLPLJ; // 0x14
		::System::Int32 MGKCPIOHPGO; // 0x18
		::System::Boolean FPPAMMLALHB; // 0x1C
		::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MMPJHLINGHK_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState HLEAKHFHFOA()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPJHLINGHK_HLEAKHFHFOA_OFFSET))(this);
		}

		::System::Boolean FKGBNJPPMGL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPJHLINGHK_FKGBNJPPMGL_OFFSET))(this);
		}

		::System::Boolean KMGMHKPCOKM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPJHLINGHK_KMGMHKPCOKM_OFFSET))(this);
		}

		::System::Boolean FKOFDDBAPID()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPJHLINGHK_FKOFDDBAPID_OFFSET))(this);
		}

		::System::Boolean BDGEPBLFAOA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPJHLINGHK_BDGEPBLFAOA_OFFSET))(this);
		}

		::System::String* HEPKLKCOCGD()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPJHLINGHK_HEPKLKCOCGD_OFFSET))(this);
		}

		::System::String* AHEDFDEKPGJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPJHLINGHK_AHEDFDEKPGJ_OFFSET))(this);
		}

	};
