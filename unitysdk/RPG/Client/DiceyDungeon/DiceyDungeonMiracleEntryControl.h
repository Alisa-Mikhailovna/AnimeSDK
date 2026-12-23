#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class IFNNDOEIBOP;
namespace RPG::Client { class AnimatorButton; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF63000)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF62AD0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonMiracleEntryControl_TypeDefinitionIndex = 86402;

	class DiceyDungeonMiracleEntryControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnRoot; // 0x60
		::UnityEngine::UI::Image* _Icon; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
