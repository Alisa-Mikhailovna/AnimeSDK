#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonResultMode.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class OLJOACODPFO;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Slider; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF67150)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDF65390)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF63CB0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDOPERATIONS_OFFSET UNITYSDK_OFFSET(0xDF63D20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDPLAYERMIRACLES_OFFSET UNITYSDK_OFFSET(0xDF65AF0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDPLAYERSKILLS_OFFSET UNITYSDK_OFFSET(0xDF65620)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDPLAYER_OFFSET UNITYSDK_OFFSET(0xDF64A60)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDSTORY_OFFSET UNITYSDK_OFFSET(0xDF64D10)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__CONVERTMODETOENTRANCECLIP_OFFSET UNITYSDK_OFFSET(0xDF66FA0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__CONVERTMODETOEXITTEXTID_OFFSET UNITYSDK_OFFSET(0xDF67070)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__CONVERTMODETOSTATE_OFFSET UNITYSDK_OFFSET(0xDF66EC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__CONVERTSTARCOUNTTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF670E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF666E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___BINDSTORY_B__34_3_OFFSET UNITYSDK_OFFSET(0xDF67260)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_11_OFFSET UNITYSDK_OFFSET(0xDF67890)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_12_OFFSET UNITYSDK_OFFSET(0xDF67990)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_14_OFFSET UNITYSDK_OFFSET(0xDF67550)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_15_OFFSET UNITYSDK_OFFSET(0xDF67740)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_16_OFFSET UNITYSDK_OFFSET(0xDF67930)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_1_OFFSET UNITYSDK_OFFSET(0xDF67300)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_2_OFFSET UNITYSDK_OFFSET(0xDF67350)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_3_OFFSET UNITYSDK_OFFSET(0xDF67450)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_4_OFFSET UNITYSDK_OFFSET(0xDF674A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_5_OFFSET UNITYSDK_OFFSET(0xDF674B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_6_OFFSET UNITYSDK_OFFSET(0xDF675B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_8_OFFSET UNITYSDK_OFFSET(0xDF676A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_9_OFFSET UNITYSDK_OFFSET(0xDF677A0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonResultControl_TypeDefinitionIndex = 86482;

	class DiceyDungeonResultControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnExit; // 0x60
		::RPG::Client::AnimatorButton* _BtnRestart; // 0x68
		::RPG::Client::AnimatorButton* _BtnShowInventory; // 0x70
		::UnityEngine::UI::Image* _AvatarIcon; // 0x78
		::RPG::Client::LocalizedText* _TextSkills; // 0x80
		::RPG::Client::ListView* _ListSkills; // 0x88
		::UnityEngine::RectTransform* _NodeMiracles; // 0x90
		::RPG::Client::LocalizedText* _TextMiracles; // 0x98
		::RPG::Client::ListView* _ListMiracles; // 0xA0
		::RPG::Client::AnimatorButton* _BtnRestMiracles; // 0xA8
		::RPG::Client::UIStateCtrl* _StateCtrl; // 0xB0
		::RPG::Client::LocalizedText* _TextFinishedNodes; // 0xB8
		::UnityEngine::RectTransform* _HintNewRecord; // 0xC0
		::RPG::Client::LocalizedText* _TextExit; // 0xC8
		::UnityEngine::UI::Slider* _ChallengeHpSlider; // 0xD0
		::RPG::Client::UIStateCtrl* _ChallengeStar1; // 0xD8
		::RPG::Client::UIStateCtrl* _ChallengeStar2; // 0xE0
		::RPG::Client::UIStateCtrl* _ChallengeStar3; // 0xE8
		::UnityEngine::Animation* _RootAnimation; // 0xF0
		::System::String* _SelectedEntranceClip; // 0xF8
		::System::String* _StateStoryWin; // 0x100
		::System::String* _StateStoryLose; // 0x108
		::System::String* _StateChallenge; // 0x110
		::System::String* _StateStarActive; // 0x118
		::System::String* _StateStarInactive; // 0x120
		::RPG::Client::TextID _TextIDConfirm; // 0x128
		::RPG::Client::TextID _TextIDQuit; // 0x138
		// static const ::System::String* _WinEntranceClip; // 0x0
		// static const ::System::String* _LoseEntranceClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindOperations(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDOPERATIONS_OFFSET))(this, a1);
		}

		::System::Void _BindPlayer(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDPLAYER_OFFSET))(this, a1);
		}

		::System::Void _BindPlayerSkills(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDPLAYERSKILLS_OFFSET))(this, a1);
		}

		::System::Void _BindPlayerMiracles(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDPLAYERMIRACLES_OFFSET))(this, a1);
		}

		::System::Void _BindStory(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDSTORY_OFFSET))(this, a1);
		}

		::System::Void _BindChallenge(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__BINDCHALLENGE_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::String* _ConvertModeToState(::RPG::Client::DiceyDungeon::DiceyDungeonResultMode a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__CONVERTMODETOSTATE_OFFSET))(this, a1);
		}

		::System::String* _ConvertModeToEntranceClip(::RPG::Client::DiceyDungeon::DiceyDungeonResultMode a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__CONVERTMODETOENTRANCECLIP_OFFSET))(this, a1);
		}

		::RPG::Client::TextID _ConvertModeToExitTextID(::RPG::Client::DiceyDungeon::DiceyDungeonResultMode a1)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__CONVERTMODETOEXITTEXTID_OFFSET))(this, a1);
		}

		::System::String* _ConvertStarCountToState(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL__CONVERTSTARCOUNTTOSTATE_OFFSET))(this, a1, a2);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __BindStory_b__34_3(::OLJOACODPFO* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::OLJOACODPFO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___BINDSTORY_B__34_3_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__36_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_1_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__36_2(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_2_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__36_3(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_3_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__36_4()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_4_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__36_5(::OLJOACODPFO* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::OLJOACODPFO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_5_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__36_14(::System::Int32 a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_14_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__36_6(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_6_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__36_8(::OLJOACODPFO* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::OLJOACODPFO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_8_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__36_15(::System::Int32 a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_15_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__36_9(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_9_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__36_11(::OLJOACODPFO* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::OLJOACODPFO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_11_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__36_16(::System::Int32 a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_16_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__36_12(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL___POPULATING_B__36_12_OFFSET))(this, a1);
		}

	};
}
