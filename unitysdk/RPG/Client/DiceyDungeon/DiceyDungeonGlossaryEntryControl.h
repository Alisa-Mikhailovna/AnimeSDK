#pragma once
#include "unitysdk/unitysdk.h"
class BACEAJDEPCN;
class HIKAAGHELPH;
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4C100)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF4B510)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGlossaryEntryControl_TypeDefinitionIndex = 86427;

	class DiceyDungeonGlossaryEntryControl
	{
	public:
		::RPG::Client::LocalizedText* _TitleText; // 0x60
		::RPG::Client::LocalizedText* _DescriptionText; // 0x68
		::UnityEngine::UI::Image* _Icon; // 0x70
		::UnityEngine::RectTransform* _CurrentTag; // 0x78
		::UnityEngine::RectTransform* _Divider; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYENTRYCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
