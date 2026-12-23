#pragma once
#include "unitysdk/unitysdk.h"
class ACCBJKPKAJL;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4B300)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF4A8C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF4B080)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGlossaryDetailControl_TypeDefinitionIndex = 86424;

	class DiceyDungeonGlossaryDetailControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnClose; // 0x60
		::RPG::Client::AnimatorButton* _BtnEmptyClose; // 0x68
		::RPG::Client::ListView* _ListGlossary; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
