#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JDJIDCGFMNA;
namespace RPG::Client::DiceyDungeon { class DiceyDungeonGenreModelHost; }
namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST___C__DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF492B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST___C__DISPLAYCLASS19_0___LOADAVATARMODEL_B__0_OFFSET UNITYSDK_OFFSET(0xDF49900)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGenreModelHost___c__DisplayClass19_0_TypeDefinitionIndex = 86455;

	class DiceyDungeonGenreModelHost___c__DisplayClass19_0 : public ::System::Object
	{
	public:
		::System::Action* onCompleted; // 0x10
		::RPG::Client::DiceyDungeon::DiceyDungeonGenreModelHost* __4__this; // 0x18
		::JDJIDCGFMNA* config; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST___C__DISPLAYCLASS19_0_CTOR_OFFSET))(this);
		}

		::System::Void __LoadAvatarModel_b__0(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST___C__DISPLAYCLASS19_0___LOADAVATARMODEL_B__0_OFFSET))(this, a1);
		}

	};
}
