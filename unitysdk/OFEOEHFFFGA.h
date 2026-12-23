#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
namespace System { class String; }

#define OFEOEHFFFGA_CTOR_OFFSET UNITYSDK_OFFSET(0xCF19E90)
#define OFEOEHFFFGA_GET_CASTERSIDE_OFFSET UNITYSDK_OFFSET(0xCF19EA0)
#define OFEOEHFFFGA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCF19EB0)

inline static constexpr unsigned int OFEOEHFFFGA_TypeDefinitionIndex = 80904;

	class OFEOEHFFFGA : public ::CDBMFHNMJAE
	{
	public:
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _CasterSide_k__BackingField; // 0x10
		::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + OFEOEHFFFGA_CTOR_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_CasterSide()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEOEHFFFGA_GET_CASTERSIDE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEOEHFFFGA_TOSTRING_OFFSET))(this);
		}

	};
