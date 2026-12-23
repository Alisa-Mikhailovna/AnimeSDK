#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
namespace System { class String; }

#define EGAKNONACCO_CTOR_OFFSET UNITYSDK_OFFSET(0x162FD2F0)
#define EGAKNONACCO_GET_CASTERSIDE_OFFSET UNITYSDK_OFFSET(0x162FD300)
#define EGAKNONACCO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x162FD310)

inline static constexpr unsigned int EGAKNONACCO_TypeDefinitionIndex = 80909;

	class EGAKNONACCO : public ::CDBMFHNMJAE
	{
	public:
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _CasterSide_k__BackingField; // 0x10
		::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + EGAKNONACCO_CTOR_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_CasterSide()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp(*)(::PVOID))((::PBYTE)hIl2Cpp + EGAKNONACCO_GET_CASTERSIDE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGAKNONACCO_TOSTRING_OFFSET))(this);
		}

	};
