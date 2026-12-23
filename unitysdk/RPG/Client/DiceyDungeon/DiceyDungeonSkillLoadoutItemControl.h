#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class PFFHAKPAEHD;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonSkillEntryControl; }
namespace System { class String; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF76060)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF75770)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL__CONVERTEQUIPPEDTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF76000)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF75DC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___POPULATING_B__6_0_OFFSET UNITYSDK_OFFSET(0xDF760B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___POPULATING_B__6_1_OFFSET UNITYSDK_OFFSET(0xDF76150)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonSkillLoadoutItemControl_TypeDefinitionIndex = 86411;

	class DiceyDungeonSkillLoadoutItemControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnRoot; // 0x60
		::RPG::Client::DiceyDungeon::DiceyDungeonSkillEntryControl* _SkillEntry; // 0x68
		::RPG::Client::UIStateCtrl* _StateCtrl; // 0x70
		::System::String* _StateEmpty; // 0x78
		::System::String* _StateEquipped; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::String* _ConvertEquippedToState(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL__CONVERTEQUIPPEDTOSTATE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__6_0(::PFFHAKPAEHD* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::PFFHAKPAEHD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___POPULATING_B__6_0_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__6_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL___POPULATING_B__6_1_OFFSET))(this, a1);
		}

	};
}
