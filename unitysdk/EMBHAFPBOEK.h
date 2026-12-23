#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonBattleResult.h"
#include "unitysdk/System/Object.h"
class AJCINPHMKLC;

#define EMBHAFPBOEK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F3E1E0)
#define EMBHAFPBOEK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16F3E1F0)
#define EMBHAFPBOEK_JOJHFOMKPLI_OFFSET UNITYSDK_OFFSET(0x16F3E350)

inline static constexpr unsigned int EMBHAFPBOEK_TypeDefinitionIndex = 81103;

	class EMBHAFPBOEK : public ::System::Object
	{
	public:
		::AJCINPHMKLC* FKINCGODJEP; // 0x10
		::System::Void _ctor(::AJCINPHMKLC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AJCINPHMKLC*))((::PBYTE)hIl2Cpp + EMBHAFPBOEK_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBHAFPBOEK_EXECUTE_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult JOJHFOMKPLI()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBHAFPBOEK_JOJHFOMKPLI_OFFSET))(this);
		}

	};
