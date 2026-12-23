#pragma once
#include "unitysdk/unitysdk.h"
class AADALJNOBHH;
class HIKAAGHELPH;
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF3E4E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF3E060)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonComTabControl_TypeDefinitionIndex = 86414;

	class DiceyDungeonComTabControl
	{
	public:
		::UnityEngine::UI::Image* _IconImage; // 0x60
		::RPG::Client::LocalizedText* _LabelText; // 0x68
		::UnityEngine::Transform* _LockedRoot; // 0x70
		::UnityEngine::Transform* _FinishedRoot; // 0x78
		::UnityEngine::Transform* _HintRoot; // 0x80
		::UnityEngine::Transform* _RedDotRoot; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
