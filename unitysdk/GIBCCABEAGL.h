#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
namespace System { class String; }

#define GIBCCABEAGL_CTOR_OFFSET UNITYSDK_OFFSET(0x174C2EB0)
#define GIBCCABEAGL_GET_CASTERSIDE_OFFSET UNITYSDK_OFFSET(0x174C2EC0)
#define GIBCCABEAGL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x174C2ED0)

inline static constexpr unsigned int GIBCCABEAGL_TypeDefinitionIndex = 80903;

	class GIBCCABEAGL : public ::CDBMFHNMJAE
	{
	public:
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _CasterSide_k__BackingField; // 0x10
		::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + GIBCCABEAGL_CTOR_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_CasterSide()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp(*)(::PVOID))((::PBYTE)hIl2Cpp + GIBCCABEAGL_GET_CASTERSIDE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIBCCABEAGL_TOSTRING_OFFSET))(this);
		}

	};
