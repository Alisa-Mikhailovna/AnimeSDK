#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class IHEEJNDCKNJ;

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTAB2BTEXTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF3E020)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTAB2BTEXTCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF3DFD0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonComTab2BTextControl_TypeDefinitionIndex = 86413;

	class DiceyDungeonComTab2BTextControl
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTAB2BTEXTCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTAB2BTEXTCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
