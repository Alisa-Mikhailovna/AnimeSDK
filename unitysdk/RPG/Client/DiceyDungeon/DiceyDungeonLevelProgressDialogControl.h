#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HFLOBMIGPCJ;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonLevelProgressNodeControl; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF58860)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF57140)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL__BINDNODES_OFFSET UNITYSDK_OFFSET(0xDF57CF0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL__BINDSUMMARY_OFFSET UNITYSDK_OFFSET(0xDF571A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL__CONVERTCHALLENGETODISPLAYMODESTATE_OFFSET UNITYSDK_OFFSET(0xDF58800)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF581F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL___POPULATING_B__11_4_OFFSET UNITYSDK_OFFSET(0xDF588C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL___POPULATING_B__11_5_OFFSET UNITYSDK_OFFSET(0xDF58960)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelProgressDialogControl_TypeDefinitionIndex = 86460;

	class DiceyDungeonLevelProgressDialogControl
	{
	public:
		::RPG::Client::AnimatorButton* _EmptyCloseButton; // 0x60
		::RPG::Client::UIStateCtrl* _DisplayModeState; // 0x68
		::System::String* _StateStory; // 0x70
		::System::String* _StateChallenge; // 0x78
		::RPG::Client::LocalizedText* _CurrentProgressText; // 0x80
		::RPG::Client::LocalizedText* _TotalProgressText; // 0x88
		::UnityEngine::RectTransform* _ManualCloseHint; // 0x90
		::UnityEngine::Transform* _NodeListRoot; // 0x98
		::RPG::Client::PrefabLoadMeta* _NodePrefab; // 0xA0
		::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeControl* _FirstNode; // 0xA8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void _BindSummary(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL__BINDSUMMARY_OFFSET))(this, a1);
		}

		::System::String* _ConvertChallengeToDisplayModeState(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL__CONVERTCHALLENGETODISPLAYMODESTATE_OFFSET))(this, a1);
		}

		::System::Void _BindNodes(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL__BINDNODES_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__11_4(::HFLOBMIGPCJ* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::HFLOBMIGPCJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL___POPULATING_B__11_4_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__11_5(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL___POPULATING_B__11_5_OFFSET))(this, a1);
		}

	};
}
