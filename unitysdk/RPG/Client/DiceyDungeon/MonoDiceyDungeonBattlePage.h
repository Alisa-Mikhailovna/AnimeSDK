#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"
#include "unitysdk/CMDGCKJJOHB.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
class ABOFEACHGAL;
class APEFJBLPKAE;
class BKNNHOKJCIA;
class CBMMPGOFJCJ;
class DMDLMDEPOLP;
class DPNAKLGKJBP;
class HNJLMKCNGPB;
class IEPOJDMCIDC;
class INGIONLNBGJ;
class IOLPDGPKDCE;
class KKFMHFHHHNF;
class KPKFODKFFBJ;
class LDPDMIJLMNH;
class OBJANKHLNGO;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client { class UIDraggableManager; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client { class VirtualCursor; }
namespace RPG::Client { class VirtualCursorSimulateTouchActionWrapper; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonBattleUI3DSetupData; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonSkillHitEntranceConfig; }
namespace RPG::Client::DiceyDungeon { class LuaControllerHandle; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonBattleStateView; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCardItem; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCombatantView; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceItem; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceView; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionView; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonRelicBagView; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonSkillBoardView; }
namespace RPG::Client::LittleGame::DiceyDungeon { class DiceyDungeonGameInstance; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ATTACHUI3DVIEW_OFFSET UNITYSDK_OFFSET(0xDF81290)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELGAMEPADPICKUP_OFFSET UNITYSDK_OFFSET(0xDF7CFA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDF83D70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DETACHUI3DVIEW_OFFSET UNITYSDK_OFFSET(0xDF81480)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET_GAMEPADCURSORROOT_OFFSET UNITYSDK_OFFSET(0xDF7DC50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET__ISGAMEPADPICKINGUP_OFFSET UNITYSDK_OFFSET(0xDF7CB20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET__ISMOUSEPICKINGUP_OFFSET UNITYSDK_OFFSET(0xDF7CAA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_HANDLEBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xDF7C660)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_INITIALIZEGAMEPAD_OFFSET UNITYSDK_OFFSET(0xDF7BE00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDF81FF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xDF821D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xDF82170)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYCOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF7AEF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPLAYERVICTORYKOASYNC_OFFSET UNITYSDK_OFFSET(0xDF81720)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPLAYERVICTORYKO_OFFSET UNITYSDK_OFFSET(0xDF81610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REGISTERVIEWPORTS_OFFSET UNITYSDK_OFFSET(0xDF7FE90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REQUESTEXIT_OFFSET UNITYSDK_OFFSET(0xDF7CE20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_BEGIN_OFFSET UNITYSDK_OFFSET(0xDF7F400)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_CANCEL_OFFSET UNITYSDK_OFFSET(0xDF7F8A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_GET_ISPREPARING_OFFSET UNITYSDK_OFFSET(0xDF7F3B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_PLAYASYNC_OFFSET UNITYSDK_OFFSET(0xDF7F6E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDF7FB30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETUP_OFFSET UNITYSDK_OFFSET(0xDF7FBB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__APPLYCOMPOSITIONSWITCH_OFFSET UNITYSDK_OFFSET(0xDF7B1F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__BEGINPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDF7F450)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__BINDGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDF7DCA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANCELCONFIRMHINTCHECK_OFFSET UNITYSDK_OFFSET(0xDF82980)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANCELGAMEPADPICKUP_OFFSET UNITYSDK_OFFSET(0xDF7CB70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANCELPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDF7B4E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANCELPREPAREWHENREQUESTEDASYNC_OFFSET UNITYSDK_OFFSET(0xDF7F8F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANOPENGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDF7E2E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANUSEGAMEPADCURSOR_OFFSET UNITYSDK_OFFSET(0xDF7D2C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANUSEMOUSEPICKUP_OFFSET UNITYSDK_OFFSET(0xDF7EA50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__COLLECTGLOSSARYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xDF7E4A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__COMPLETEPREPAREPAGEASYNC_OFFSET UNITYSDK_OFFSET(0xDF7BC00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__DECIDEENDTURNASYNC_OFFSET UNITYSDK_OFFSET(0xDF826C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__DISPOSEASYNC_OFFSET UNITYSDK_OFFSET(0xDF81570)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__DISPOSECOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF7B3A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__DISPOSEGAMEPADCURSOR_OFFSET UNITYSDK_OFFSET(0xDF7D8F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ENDPLAYERTURN_OFFSET UNITYSDK_OFFSET(0xDF82F00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__FINISHCOMPOSITIONAFTERASYNC_OFFSET UNITYSDK_OFFSET(0xDF7B300)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__FINISHCOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF7B170)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__FINISHVICTORYKOFORTRANSITION_OFFSET UNITYSDK_OFFSET(0xDF83C00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xDF7C2F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__GETCURRENTGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xDF7FD50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__GETFIRSTGLOSSARYID_OFFSET UNITYSDK_OFFSET(0xDF7E7F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__GETINPUTGATE_OFFSET UNITYSDK_OFFSET(0xDF7C8F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__GETMOUSEPICKUPCARD_OFFSET UNITYSDK_OFFSET(0xDF7EF70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__HASENDTURNREMINDERREASONASYNC_OFFSET UNITYSDK_OFFSET(0xDF82760)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__HIDEGAMEPADCURSOR_OFFSET UNITYSDK_OFFSET(0xDF7D330)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__INITIALIZECOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF7AB90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ISPLAYERQUEUELETHALASYNC_OFFSET UNITYSDK_OFFSET(0xDF82820)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONASSIGNMENTPRESENTATIONENDED_OFFSET UNITYSDK_OFFSET(0xDF82A00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONASSIGNMENTPRESENTATIONSTARTED_OFFSET UNITYSDK_OFFSET(0xDF828E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDF817D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONCARDGLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDF7E660)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONCOMPOSITIONANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xDF7B680)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONCONFIRMCLICK_OFFSET UNITYSDK_OFFSET(0xDF825B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF81DA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONDICELISTGLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDF7E790)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONEXITCLICK_OFFSET UNITYSDK_OFFSET(0xDF83560)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONGAMEPADPICKUPFINISHED_OFFSET UNITYSDK_OFFSET(0xDF7D620)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONGAMEPADPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDF7D3A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF7A490)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONINPUTDEVICECLASSSWITCHEDSELECTION_OFFSET UNITYSDK_OFFSET(0xDF823E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONINPUTENABLEDCHANGED_OFFSET UNITYSDK_OFFSET(0xDF835B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONMOUSEPICKUPFINISHED_OFFSET UNITYSDK_OFFSET(0xDF7F360)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONMOUSEPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDF7E970)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONPANELGLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDF7E240)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONPLAYEROPERATINGCHANGED_OFFSET UNITYSDK_OFFSET(0xDF83AF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONPREPAREANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xDF7FA40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONRELICGLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDF7E6F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xDF83CA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONSWITCHBUTTONLOCK_OFFSET UNITYSDK_OFFSET(0xDF824D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONTUTORIALDRAG_OFFSET UNITYSDK_OFFSET(0xDF82230)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONVIRTUALCURSORPRESS_OFFSET UNITYSDK_OFFSET(0xDF7CFF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__OPENGLOSSARYDETAIL_OFFSET UNITYSDK_OFFSET(0xDF7E5A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__PLAYPAGEFADEIN_OFFSET UNITYSDK_OFFSET(0xDF7BAA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__PLAYPREPAREENTRANCEASYNC_OFFSET UNITYSDK_OFFSET(0xDF7F7E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__PLAYPREPAREITEMSASYNC_OFFSET UNITYSDK_OFFSET(0xDF7F970)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__PREPAREDICEPICKUP_OFFSET UNITYSDK_OFFSET(0xDF838B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__REFRESHBUTTONINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDF7D5A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__REFRESHCONFIRMBUTTONVISIBILITY_OFFSET UNITYSDK_OFFSET(0xDF7BD70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__REFRESHCONFIRMHINTAFTERASSIGNASYNC_OFFSET UNITYSDK_OFFSET(0xDF82E80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__REFRESHDICELISTGLOSSARYSHORTCUT_OFFSET UNITYSDK_OFFSET(0xDF7E860)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__REFRESHINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDF7C390)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__REFRESHNAVIGATIONHINTS_OFFSET UNITYSDK_OFFSET(0xDF83610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__SETENDTURNCONFIRMSUPPRESSEDFORTODAY_OFFSET UNITYSDK_OFFSET(0xDF83430)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__SETOPERATINGWIDGETSVISIBLE_OFFSET UNITYSDK_OFFSET(0xDF7B800)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__SETPAGEINPUTBLOCKED_OFFSET UNITYSDK_OFFSET(0xDF7AD40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__SHOULDSHOWENDTURNCONFIRM_OFFSET UNITYSDK_OFFSET(0xDF832C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__SHOWENDTURNCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xDF83030)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__SWITCHACTIVECOMPOSITION_OFFSET UNITYSDK_OFFSET(0xDF7B730)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__TRYCREATESESSION_OFFSET UNITYSDK_OFFSET(0xDF800A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__TRYREFRESHCONFIRMHINTAFTERASSIGN_OFFSET UNITYSDK_OFFSET(0xDF82A50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__TRYSTARTSESSION_OFFSET UNITYSDK_OFFSET(0xDF811F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__UNBINDGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDF7DFE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__UPDATEMOUSEPICKUP_OFFSET UNITYSDK_OFFSET(0xDF7EAC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___TRYCREATESESSION_B__149_0_OFFSET UNITYSDK_OFFSET(0xDF83F90)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBattlePage_TypeDefinitionIndex = 86289;

	class MonoDiceyDungeonBattlePage : public ::Sofa::BaseSofaControl
	{
	public:
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView* _RelicBagView; // 0x40
		::RPG::Client::UIStateCtrl* _RootState; // 0x48
		::RPG::Client::UIDraggableManager* _DraggableManager; // 0x50
		::UnityEngine::CanvasGroup* _InputCanvasGroup; // 0x58
		::UnityEngine::CanvasGroup* _RelicTipCanvasGroup; // 0x60
		::RPG::UINavigation::UINavigationZone* _PickupZone; // 0x68
		::UnityEngine::GameObject* _FunctionButtonPanel; // 0x70
		::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* _SkillHitEntranceConfig; // 0x78
		::UnityEngine::Transform* _UIRoot; // 0x80
		::UnityEngine::Transform* _PlayerOperatingTip; // 0x88
		::RPG::Client::AnimatorButton* _ConfirmButton; // 0x90
		::RPG::Client::AnimatorButton* _ExitButton; // 0x98
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleStateView* _BattleStateView; // 0xA0
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatantView* _CombatantView; // 0xA8
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionView* _PendingActionView; // 0xB0
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonSkillBoardView* _SkillBoardView; // 0xB8
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* _DiceView; // 0xC0
		::IEPOJDMCIDC* _BattleDragCoordinator; // 0xC8
		::UnityEngine::Animation* _PageAnimation; // 0xD0
		::UnityEngine::Animation* _CompositionAnimation; // 0xD8
		::RPG::Client::MonoAnimationTrigger* _CompositionTrigger; // 0xE0
		::IOLPDGPKDCE* _ActivePlayback; // 0xE8
		::IOLPDGPKDCE* _ActiveSwitched; // 0xF0
		::System::String* _ActiveTransition; // 0xF8
		::System::Threading::CancellationToken _ActiveCompositionCancellation; // 0x100
		::System::Boolean _OperatingWidgetsVisible; // 0x108
		::System::Byte _padding0[0x7];
		::RPG::Client::VirtualCursor* _VirtualCursor; // 0x110
		::RPG::Client::VirtualCursorSimulateTouchActionWrapper* _CursorTouchAction; // 0x118
		::System::Int32 _PickedDiceItemID; // 0x120
		::System::Int32 _PickupFrame; // 0x124
		::System::Boolean _RestoreGamepadFocus; // 0x128
		::System::Byte _padding1[0x7];
		::ABOFEACHGAL* _WindowService; // 0x130
		::RPG::Client::AnimatorButton* _DiceListGlossaryButton; // 0x138
		::System::Collections::Generic::List_1<::System::UInt32>* _PlayerHitGlossaryIDs; // 0x140
		::System::Collections::Generic::List_1<::System::UInt32>* _EnemyHitGlossaryIDs; // 0x148
		::System::Collections::Generic::List_1<::System::UInt32>* _SkillBoardGlossaryIDs; // 0x150
		::System::Collections::Generic::List_1<::System::UInt32>* _MergedGlossaryIDs; // 0x158
		::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>* _MousePickupRaycasts; // 0x160
		::UnityEngine::EventSystems::PointerEventData* _MousePickupPointer; // 0x168
		::System::Int32 _MousePickupFrame; // 0x170
		::System::Boolean _MousePickupReleasePending; // 0x174
		::System::Byte _padding2[0x3];
		::BKNNHOKJCIA* _CompositionDirector; // 0x178
		::RPG::Client::MonoAnimationTrigger* _PrepareAnimationTrigger; // 0x180
		::System::Threading::CancellationTokenSource* _PrepareEntranceLifetime; // 0x188
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* _PrepareItemIn; // 0x190
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* _PreparePageCompleted; // 0x198
		::System::Boolean _PrepareEntrancePending; // 0x1A0
		::System::Boolean _HasPrepareEntered; // 0x1A1
		::System::Boolean _PreparePageStarted; // 0x1A2
		::System::Byte _padding3[0x5];
		::System::Threading::CancellationTokenSource* _LifetimeCancellation; // 0x1A8
		::DPNAKLGKJBP* _ViewPorts; // 0x1B0
		::APEFJBLPKAE* _UI3DView; // 0x1B8
		::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* _UI3DSetup; // 0x1C0
		::CBMMPGOFJCJ* _CommandService; // 0x1C8
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* _GameInstance; // 0x1D0
		::HNJLMKCNGPB* _Session; // 0x1D8
		::LDPDMIJLMNH* _AssignPreviewPresenter; // 0x1E0
		::RPG::Client::DiceyDungeon::LuaControllerHandle* _BridgeHandle; // 0x1E8
		::System::Boolean _ViewSetup; // 0x1F0
		::System::Boolean _PageDisposed; // 0x1F1
		::System::Byte _padding4[0x6];
		::KKFMHFHHHNF* _SkillHitPresenter; // 0x1F8
		::KPKFODKFFBJ* _AssignmentPresentationCoordinator; // 0x200
		::System::Boolean _InputEnabled; // 0x208
		::System::Boolean _CanConfirm; // 0x209
		::System::Byte _padding5[0x2];
		::System::UInt32 _PageInputBlockUID; // 0x20C
		::System::Boolean _IsPlayerOperating; // 0x210
		::System::Boolean _ReportedPlayerOperating; // 0x211
		::System::Boolean _HideOperatingWidgetsOnSwitch; // 0x212
		::System::Boolean _IsConfirmButtonLockedByTutorial; // 0x213
		::System::Byte _padding6[0x4];
		::OBJANKHLNGO* _Messenger; // 0x218
		::System::Boolean _RefreshGamepadSelectionPending; // 0x220
		::System::Byte _padding7[0x7];
		::System::Threading::CancellationTokenSource* _ConfirmHintCheckCancellation; // 0x228
		::System::Int32 _ConfirmHintCheckVersion; // 0x230
		::System::Boolean _PendingConfirmHintCheck; // 0x234
		// static const ::System::String* _CompositionClipPrefix; // 0x0
		// static const ::System::String* _PageFadeInClipName; // 0x0
		// static const ::System::String* _SwitchEventName; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CTOR_OFFSET))(this);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::IOLPDGPKDCE* PlayComposition(::System::String* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::IOLPDGPKDCE*(*)(::PVOID, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYCOMPOSITION_OFFSET))(this, a1, a2);
		}

		::System::Void _InitializeComposition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__INITIALIZECOMPOSITION_OFFSET))(this);
		}

		::System::Void _DisposeComposition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__DISPOSECOMPOSITION_OFFSET))(this);
		}

		::System::Void _OnCompositionAnimationEvent(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONCOMPOSITIONANIMATIONEVENT_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid _FinishCompositionAfterAsync(::IOLPDGPKDCE* a1, ::System::Single a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::IOLPDGPKDCE*, ::System::Single, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__FINISHCOMPOSITIONAFTERASYNC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _FinishComposition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__FINISHCOMPOSITION_OFFSET))(this);
		}

		::System::Void _SwitchActiveComposition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__SWITCHACTIVECOMPOSITION_OFFSET))(this);
		}

		::System::Void _ApplyCompositionSwitch(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__APPLYCOMPOSITIONSWITCH_OFFSET))(this, a1);
		}

		::System::Void _PlayPageFadeIn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__PLAYPAGEFADEIN_OFFSET))(this);
		}

		::System::Void _SetOperatingWidgetsVisible(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__SETOPERATINGWIDGETSVISIBLE_OFFSET))(this, a1);
		}

		::System::Void InitializeGamepad(::RPG::Client::VirtualCursor* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::VirtualCursor*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_INITIALIZEGAMEPAD_OFFSET))(this, a1);
		}

		::System::Boolean HandleBackPressed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_HANDLEBACKPRESSED_OFFSET))(this);
		}

		::System::Void CancelGamepadPickup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_CANCELGAMEPADPICKUP_OFFSET))(this);
		}

		::System::Void _OnVirtualCursorPress(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONVIRTUALCURSORPRESS_OFFSET))(this, a1, a2);
		}

		::System::Void _OnGamepadPickupRequested(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONGAMEPADPICKUPREQUESTED_OFFSET))(this, a1);
		}

		::System::Void _CancelGamepadPickup(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANCELGAMEPADPICKUP_OFFSET))(this, a1);
		}

		::System::Void _OnGamepadPickupFinished(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONGAMEPADPICKUPFINISHED_OFFSET))(this, a1);
		}

		::System::Boolean _CanUseGamepadCursor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANUSEGAMEPADCURSOR_OFFSET))(this);
		}

		::System::Void _HideGamepadCursor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__HIDEGAMEPADCURSOR_OFFSET))(this);
		}

		::System::Void _DisposeGamepadCursor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__DISPOSEGAMEPADCURSOR_OFFSET))(this);
		}

		::System::Void _RefreshButtonInputEnabled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__REFRESHBUTTONINPUTENABLED_OFFSET))(this);
		}

		::UnityEngine::Transform* get_GamepadCursorRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET_GAMEPADCURSORROOT_OFFSET))(this);
		}

		::System::Boolean get__IsGamepadPickingUp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET__ISGAMEPADPICKINGUP_OFFSET))(this);
		}

		::System::Void _BindGlossary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__BINDGLOSSARY_OFFSET))(this);
		}

		::System::Void _UnbindGlossary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__UNBINDGLOSSARY_OFFSET))(this);
		}

		::System::Void _OnPanelGlossaryRequested(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONPANELGLOSSARYREQUESTED_OFFSET))(this, a1);
		}

		::System::Void _OnCardGlossaryRequested(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONCARDGLOSSARYREQUESTED_OFFSET))(this, a1);
		}

		::System::Void _OnRelicGlossaryRequested(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONRELICGLOSSARYREQUESTED_OFFSET))(this, a1);
		}

		::System::Void _OnDiceListGlossaryRequested()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONDICELISTGLOSSARYREQUESTED_OFFSET))(this);
		}

		::System::UInt32 _GetFirstGlossaryID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__GETFIRSTGLOSSARYID_OFFSET))(this);
		}

		::System::Void _RefreshDiceListGlossaryShortcut()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__REFRESHDICELISTGLOSSARYSHORTCUT_OFFSET))(this);
		}

		::System::Void _CollectGlossarySnapshot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__COLLECTGLOSSARYSNAPSHOT_OFFSET))(this);
		}

		::System::Void _OpenGlossaryDetail(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__OPENGLOSSARYDETAIL_OFFSET))(this, a1);
		}

		::System::Boolean _CanOpenGlossary()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANOPENGLOSSARY_OFFSET))(this);
		}

		::System::Void _OnMousePickupRequested(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONMOUSEPICKUPREQUESTED_OFFSET))(this, a1);
		}

		::System::Void _UpdateMousePickup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__UPDATEMOUSEPICKUP_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* _GetMousePickupCard()
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__GETMOUSEPICKUPCARD_OFFSET))(this);
		}

		::System::Void _OnMousePickupFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONMOUSEPICKUPFINISHED_OFFSET))(this);
		}

		::System::Boolean _CanUseMousePickup()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANUSEMOUSEPICKUP_OFFSET))(this);
		}

		::System::Boolean get__IsMousePickingUp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_GET__ISMOUSEPICKINGUP_OFFSET))(this);
		}

		::System::Boolean RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_get_IsPreparing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_GET_ISPREPARING_OFFSET))(this);
		}

		::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Begin(::System::Threading::CancellationToken a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_BEGIN_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_PlayAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_PLAYASYNC_OFFSET))(this, a1);
		}

		::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonBattlePrepareEntrance_Cancel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONBATTLEPREPAREENTRANCE_CANCEL_OFFSET))(this);
		}

		::System::Void _BeginPrepareEntrance(::System::Threading::CancellationToken a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__BEGINPREPAREENTRANCE_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid _CancelPrepareWhenRequestedAsync(::System::Threading::CancellationTokenSource* a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Threading::CancellationTokenSource*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANCELPREPAREWHENREQUESTEDASYNC_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayPrepareEntranceAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__PLAYPREPAREENTRANCEASYNC_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayPrepareItemsAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__PLAYPREPAREITEMSASYNC_OFFSET))(this, a1);
		}

		::System::Void _OnPrepareAnimationEvent(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONPREPAREANIMATIONEVENT_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid _CompletePreparePageAsync(::System::Threading::CancellationTokenSource* a1, ::System::Single a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Threading::CancellationTokenSource*, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__COMPLETEPREPAREPAGEASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void _CancelPrepareEntrance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANCELPREPAREENTRANCE_OFFSET))(this);
		}

		::System::Void SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETUPVIEW_OFFSET))(this);
		}

		::System::Void Setup(::INGIONLNBGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::INGIONLNBGJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_SETUP_OFFSET))(this, a1);
		}

		::System::Void RegisterViewPorts(::DPNAKLGKJBP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DPNAKLGKJBP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REGISTERVIEWPORTS_OFFSET))(this, a1);
		}

		::System::Void AttachUI3DView(::APEFJBLPKAE* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::APEFJBLPKAE*, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ATTACHUI3DVIEW_OFFSET))(this, a1, a2);
		}

		::System::Void DetachUI3DView(::APEFJBLPKAE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::APEFJBLPKAE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_DETACHUI3DVIEW_OFFSET))(this, a1);
		}

		::System::Void RequestExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_REQUESTEXIT_OFFSET))(this);
		}

		::System::Void PlayPlayerVictoryKO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPLAYERVICTORYKO_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayPlayerVictoryKOAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_PLAYPLAYERVICTORYKOASYNC_OFFSET))(this, a1);
		}

		::System::Void _OnBindViewModel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONBINDVIEWMODEL_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONDESTROY_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnApplicationPause(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONAPPLICATIONPAUSE_OFFSET))(this, a1);
		}

		::System::Void OnApplicationFocus(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_ONAPPLICATIONFOCUS_OFFSET))(this, a1);
		}

		::System::Void _OnTutorialDrag(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONTUTORIALDRAG_OFFSET))(this, a1);
		}

		::System::Void _OnInputDeviceClassSwitchedSelection(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONINPUTDEVICECLASSSWITCHEDSELECTION_OFFSET))(this, a1);
		}

		::System::Void _OnSwitchButtonLock(::DMDLMDEPOLP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DMDLMDEPOLP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONSWITCHBUTTONLOCK_OFFSET))(this, a1);
		}

		::System::Void _RefreshConfirmButtonVisibility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__REFRESHCONFIRMBUTTONVISIBILITY_OFFSET))(this);
		}

		::System::Void _OnConfirmClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONCONFIRMCLICK_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask _DecideEndTurnAsync()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__DECIDEENDTURNASYNC_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> _HasEndTurnReminderReasonAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__HASENDTURNREMINDERREASONASYNC_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> _IsPlayerQueueLethalAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ISPLAYERQUEUELETHALASYNC_OFFSET))(this, a1);
		}

		::System::Void _OnAssignmentPresentationStarted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONASSIGNMENTPRESENTATIONSTARTED_OFFSET))(this);
		}

		::System::Void _OnAssignmentPresentationEnded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONASSIGNMENTPRESENTATIONENDED_OFFSET))(this);
		}

		::System::Void _TryRefreshConfirmHintAfterAssign()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__TRYREFRESHCONFIRMHINTAFTERASSIGN_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid _RefreshConfirmHintAfterAssignAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__REFRESHCONFIRMHINTAFTERASSIGNASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void _CancelConfirmHintCheck()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__CANCELCONFIRMHINTCHECK_OFFSET))(this);
		}

		::System::Void _EndPlayerTurn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ENDPLAYERTURN_OFFSET))(this);
		}

		::System::Void _ShowEndTurnConfirmDialog()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__SHOWENDTURNCONFIRMDIALOG_OFFSET))(this);
		}

		::System::Boolean _ShouldShowEndTurnConfirm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__SHOULDSHOWENDTURNCONFIRM_OFFSET))(this);
		}

		::System::Void _SetEndTurnConfirmSuppressedForToday()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__SETENDTURNCONFIRMSUPPRESSEDFORTODAY_OFFSET))(this);
		}

		::System::Void _OnExitClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONEXITCLICK_OFFSET))(this);
		}

		::System::Void _OnInputEnabledChanged(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONINPUTENABLEDCHANGED_OFFSET))(this, a1);
		}

		::System::Void _RefreshInputEnabled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__REFRESHINPUTENABLED_OFFSET))(this);
		}

		::System::Boolean _PrepareDicePickup()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__PREPAREDICEPICKUP_OFFSET))(this);
		}

		::CMDGCKJJOHB _GetInputGate()
		{
			return ((::CMDGCKJJOHB(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__GETINPUTGATE_OFFSET))(this);
		}

		::System::Void _SetPageInputBlocked(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__SETPAGEINPUTBLOCKED_OFFSET))(this, a1);
		}

		::System::Void _RefreshNavigationHints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__REFRESHNAVIGATIONHINTS_OFFSET))(this);
		}

		::System::Void _OnPlayerOperatingChanged(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONPLAYEROPERATINGCHANGED_OFFSET))(this, a1);
		}

		::System::Void _FinishVictoryKOForTransition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__FINISHVICTORYKOFORTRANSITION_OFFSET))(this);
		}

		::System::Void _OnStartExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__ONSTARTEXIT_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask _DisposeAsync()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__DISPOSEASYNC_OFFSET))(this);
		}

		::System::Void _TryCreateSession()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__TRYCREATESESSION_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask _TryStartSession()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__TRYSTARTSESSION_OFFSET))(this);
		}

		static ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* _GetCurrentGameInstance()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__GETCURRENTGAMEINSTANCE_OFFSET))();
		}

		::RPG::Client::DiceyDungeon::LuaControllerHandle* _GetBridgeHandle()
		{
			return ((::RPG::Client::DiceyDungeon::LuaControllerHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE__GETBRIDGEHANDLE_OFFSET))(this);
		}

		::System::Void __TryCreateSession_b__149_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE___TRYCREATESESSION_B__149_0_OFFSET))(this);
		}

	};
}
