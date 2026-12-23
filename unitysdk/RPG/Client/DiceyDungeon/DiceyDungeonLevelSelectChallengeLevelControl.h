#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class ACNFPCPBLPN;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class UIStateCtrl; }
namespace System { class String; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF5ACF0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF59F50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF5A6D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___POPULATING_B__12_0_OFFSET UNITYSDK_OFFSET(0xDF5AD80)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___POPULATING_B__12_1_OFFSET UNITYSDK_OFFSET(0xDF5AEA0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___POPULATING_B__12_3_OFFSET UNITYSDK_OFFSET(0xDF5AF80)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___POPULATING_B__12_4_OFFSET UNITYSDK_OFFSET(0xDF5B030)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___POPULATING_B__12_6_OFFSET UNITYSDK_OFFSET(0xDF5AE90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___POPULATING_B__12_7_OFFSET UNITYSDK_OFFSET(0xDF5B020)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelSelectChallengeLevelControl_TypeDefinitionIndex = 86467;

	class DiceyDungeonLevelSelectChallengeLevelControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnRoot; // 0x60
		::RPG::Client::UIStateCtrl* _TypeStateCtrl; // 0x68
		::System::String* _StateTypeLongTail; // 0x70
		::RPG::Client::UIStateCtrl* _StateCtrl; // 0x78
		::System::String* _StateReady; // 0x80
		::System::String* _StateOngoing; // 0x88
		::UnityEngine::UI::Image* _EnemyIcon; // 0x90
		::Il2CppArray<::RPG::Client::UIStateCtrl*>* _StarStateCtrls; // 0x98
		::System::String* _StateStarActive; // 0xA0
		::System::String* _StateStarInactive; // 0xA8
		::UnityEngine::Transform* _RedDotRoot; // 0xB0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__12_0(::ACNFPCPBLPN* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::ACNFPCPBLPN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___POPULATING_B__12_0_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__12_6(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___POPULATING_B__12_6_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__12_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___POPULATING_B__12_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__12_3(::ACNFPCPBLPN* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::ACNFPCPBLPN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___POPULATING_B__12_3_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__12_7(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___POPULATING_B__12_7_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__12_4(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGELEVELCONTROL___POPULATING_B__12_4_OFFSET))(this, a1);
		}

	};
}
