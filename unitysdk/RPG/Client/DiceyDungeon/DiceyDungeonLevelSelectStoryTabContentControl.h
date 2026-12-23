#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class LJDBCAJINAP;
namespace RPG::Client::DiceyDungeon { class DiceyDungeonEnemyImgItemControl; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonLevelSelectStoryLevelControl; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF615F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL__BINDENEMYBGS_OFFSET UNITYSDK_OFFSET(0xDF61340)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF61050)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL__BINDLEVELS_OFFSET UNITYSDK_OFFSET(0xDF610B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelSelectStoryTabContentControl_TypeDefinitionIndex = 86478;

	class DiceyDungeonLevelSelectStoryTabContentControl
	{
	public:
		::System::Collections::Generic::List_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelSelectStoryLevelControl*>* _Levels; // 0x60
		::System::Collections::Generic::List_1<::RPG::Client::DiceyDungeon::DiceyDungeonEnemyImgItemControl*>* _EnemyBgs; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindLevels(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL__BINDLEVELS_OFFSET))(this, a1);
		}

		::System::Void _BindEnemyBgs(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTSTORYTABCONTENTCONTROL__BINDENEMYBGS_OFFSET))(this, a1);
		}

	};
}
