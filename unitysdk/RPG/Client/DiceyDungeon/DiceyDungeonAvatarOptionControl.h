#pragma once
#include "unitysdk/unitysdk.h"
class FJCADGGBOEA;
class HIKAAGHELPH;
namespace RPG::Client { class AnimatorButton; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF311D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF30B80)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonAvatarOptionControl_TypeDefinitionIndex = 86442;

	class DiceyDungeonAvatarOptionControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnRoot; // 0x60
		::UnityEngine::UI::Image* _ImageIcon; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONAVATAROPTIONCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
