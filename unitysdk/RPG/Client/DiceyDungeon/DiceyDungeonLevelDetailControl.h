#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/LFKBKMDMAEM.h"
class CONEGAFDPJM;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonLevelDetailChallengeModeControl; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonLevelDetailStoryModeControl; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF55F20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF53140)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL__CONVERTMODETOSTATE_OFFSET UNITYSDK_OFFSET(0xDF55EC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL__OBSERVECHALLENGEACTIONINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xDF55CD0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF556F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL___BINDING_B__19_13_OFFSET UNITYSDK_OFFSET(0xDF55FE0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL___POPULATING_B__20_0_OFFSET UNITYSDK_OFFSET(0xDF56030)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL___POPULATING_B__20_1_OFFSET UNITYSDK_OFFSET(0xDF560D0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelDetailControl_TypeDefinitionIndex = 86444;

	class DiceyDungeonLevelDetailControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnClose; // 0x60
		::RPG::Client::AnimatorButton* _BtnStart; // 0x68
		::RPG::Client::AnimatorButton* _BtnGenreAtlas; // 0x70
		::RPG::Client::AnimatorButton* _BtnEditLoadout; // 0x78
		::UnityEngine::RectTransform* _EditLoadoutRoot; // 0x80
		::RPG::Client::AnimatorButton* _BtnAvatarPrev; // 0x88
		::RPG::Client::AnimatorButton* _BtnAvatarNext; // 0x90
		::RPG::Client::LocalizedText* _TextLevelName; // 0x98
		::RPG::Client::LocalizedText* _TextAvatarName; // 0xA0
		::RPG::Client::LocalizedText* _TextAvatarDesc; // 0xA8
		::RPG::Client::LocalizedText* _TextStart; // 0xB0
		::RPG::Client::TextID _TextIDStart; // 0xB8
		::RPG::Client::UIStateCtrl* _StateCtrl; // 0xC8
		::System::String* _StateStory; // 0xD0
		::System::String* _StateChallenge; // 0xD8
		::RPG::Client::DiceyDungeon::DiceyDungeonLevelDetailStoryModeControl* _StoryModeControl; // 0xE0
		::RPG::Client::DiceyDungeon::DiceyDungeonLevelDetailChallengeModeControl* _ChallengeModeControl; // 0xE8
		::UnityEngine::Animation* _RootAnimation; // 0xF0
		// static const ::System::String* _EntranceClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL__POPULATING_OFFSET))(this, a1);
		}

		static ::R3::Observable_1<::System::Boolean>* _ObserveChallengeActionInteractable(::CONEGAFDPJM* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::CONEGAFDPJM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL__OBSERVECHALLENGEACTIONINTERACTABLE_OFFSET))(a1);
		}

		::System::String* _ConvertModeToState(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL__CONVERTMODETOSTATE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__19_13(::CONEGAFDPJM* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::CONEGAFDPJM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL___BINDING_B__19_13_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__20_0(::CONEGAFDPJM* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::CONEGAFDPJM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL___POPULATING_B__20_0_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__20_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCONTROL___POPULATING_B__20_1_OFFSET))(this, a1);
		}

	};
}
