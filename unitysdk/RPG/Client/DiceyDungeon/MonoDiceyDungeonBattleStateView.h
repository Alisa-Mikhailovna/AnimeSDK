#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class MMPJHLINGHK;
class PPCIAAHMFPJ;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client::DiceyDungeon { class LuaControllerHandle; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Animation; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF877E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_PLAYBATTLEFINISHEDASYNC_OFFSET UNITYSDK_OFFSET(0xDF87190)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_PLAYSTARTBATTLEHINT_OFFSET UNITYSDK_OFFSET(0xDF86A10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REFRESHBATTLESTATE_OFFSET UNITYSDK_OFFSET(0xDF86E70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERINPUTENABLEDCHANGED_OFFSET UNITYSDK_OFFSET(0xDF81CB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERPLAYEROPERATINGCHANGED_OFFSET UNITYSDK_OFFSET(0xDF81D50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERSKILLBOARDVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xDF81D00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_RESETSTARTBATTLEHINT_OFFSET UNITYSDK_OFFSET(0xDF7BC90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW__ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDF873F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF875C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF87230)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW__ONPROGRESSBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0xDF87630)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBattleStateView_TypeDefinitionIndex = 86363;

	class MonoDiceyDungeonBattleStateView : public ::Sofa::BaseSofaControl
	{
	public:
		::PPCIAAHMFPJ* _DragSession; // 0x40
		::RPG::Client::AnimatorButton* _StartBattleButton; // 0x48
		::UnityEngine::Animation* _StartBattleHintAnimation; // 0x50
		::System::Boolean _IsStartBattleHintActive; // 0x58
		::System::Byte _padding0[0x7];
		::System::Action_1<::System::Boolean>* _InputEnabledChanged; // 0x60
		::System::Action_1<::System::Boolean>* _SkillBoardVisibleChanged; // 0x68
		::System::Action_1<::System::Boolean>* _PlayerOperatingChanged; // 0x70
		::RPG::Client::AnimatorButton* _ProgressButton; // 0x78
		::RPG::Client::AnimatorButton* _ProgressCheckButton; // 0x80
		::RPG::Client::LocalizedText* _CurrentNodeOrderText; // 0x88
		::RPG::Client::LocalizedText* _TotalNodeCountText; // 0x90
		::RPG::Client::DiceyDungeon::LuaControllerHandle* _BridgeHandle; // 0x98
		// static const ::System::String* StartBattleHintClipName; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_CTOR_OFFSET))(this);
		}

		::System::Void RefreshBattleState(::MMPJHLINGHK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MMPJHLINGHK*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REFRESHBATTLESTATE_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask PlayBattleFinishedAsync(::MMPJHLINGHK* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MMPJHLINGHK*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_PLAYBATTLEFINISHEDASYNC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void RegisterInputEnabledChanged(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERINPUTENABLEDCHANGED_OFFSET))(this, a1);
		}

		::System::Void RegisterSkillBoardVisibleChanged(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERSKILLBOARDVISIBLECHANGED_OFFSET))(this, a1);
		}

		::System::Void RegisterPlayerOperatingChanged(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERPLAYEROPERATINGCHANGED_OFFSET))(this, a1);
		}

		::System::Void PlayStartBattleHint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_PLAYSTARTBATTLEHINT_OFFSET))(this);
		}

		::System::Void ResetStartBattleHint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_RESETSTARTBATTLEHINT_OFFSET))(this);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnBindViewModel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW__ONBINDVIEWMODEL_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW__ONDESTROY_OFFSET))(this);
		}

		static ::System::Void _OnProgressButtonClicked()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW__ONPROGRESSBUTTONCLICKED_OFFSET))();
		}

	};
}
