#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class MHCENODONKP;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace System { class String; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF627B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF619D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL__CONVERTSELECTEDTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF62750)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF62510)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___POPULATING_B__8_0_OFFSET UNITYSDK_OFFSET(0xDF62820)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___POPULATING_B__8_1_OFFSET UNITYSDK_OFFSET(0xDF628C0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonMiracleDetailControl_TypeDefinitionIndex = 86400;

	class DiceyDungeonMiracleDetailControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnRoot; // 0x60
		::RPG::Client::UIStateCtrl* _StateCtrlChecked; // 0x68
		::UnityEngine::UI::Image* _Icon; // 0x70
		::RPG::Client::LocalizedText* _TextName; // 0x78
		::RPG::Client::LocalizedText* _TextDesc; // 0x80
		::System::String* _StateChecked; // 0x88
		::System::String* _StateNotChecked; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::String* _ConvertSelectedToState(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL__CONVERTSELECTEDTOSTATE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__8_0(::MHCENODONKP* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::MHCENODONKP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___POPULATING_B__8_0_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__8_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEDETAILCONTROL___POPULATING_B__8_1_OFFSET))(this, a1);
		}

	};
}
