#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class IKOIBPMDBDB;
namespace RPG::Client::DiceyDungeon { class DiceyDungeonLevelSelectChallengeLevelControl; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGETABCONTENTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF5B6C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGETABCONTENTCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF5B440)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelSelectChallengeTabContentControl_TypeDefinitionIndex = 86476;

	class DiceyDungeonLevelSelectChallengeTabContentControl
	{
	public:
		::RPG::Client::DiceyDungeon::DiceyDungeonLevelSelectChallengeLevelControl* _Level; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGETABCONTENTCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGETABCONTENTCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
