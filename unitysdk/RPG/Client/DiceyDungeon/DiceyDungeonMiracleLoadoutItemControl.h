#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HDANEPDLANH;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonMiracleEntryControl; }
namespace System { class String; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF639C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF630D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL__CONVERTEQUIPPEDTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF63960)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF63720)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL___POPULATING_B__6_0_OFFSET UNITYSDK_OFFSET(0xDF63A10)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL___POPULATING_B__6_1_OFFSET UNITYSDK_OFFSET(0xDF63AB0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonMiracleLoadoutItemControl_TypeDefinitionIndex = 86404;

	class DiceyDungeonMiracleLoadoutItemControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnRoot; // 0x60
		::RPG::Client::DiceyDungeon::DiceyDungeonMiracleEntryControl* _MiracleEntry; // 0x68
		::RPG::Client::UIStateCtrl* _StateCtrl; // 0x70
		::System::String* _StateEmpty; // 0x78
		::System::String* _StateEquipped; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::String* _ConvertEquippedToState(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL__CONVERTEQUIPPEDTOSTATE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__6_0(::HDANEPDLANH* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::HDANEPDLANH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL___POPULATING_B__6_0_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__6_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLELOADOUTITEMCONTROL___POPULATING_B__6_1_OFFSET))(this, a1);
		}

	};
}
