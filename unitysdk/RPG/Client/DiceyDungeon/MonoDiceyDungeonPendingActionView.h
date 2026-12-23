#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMMDNDJIFNH;
class CCPMBMBJFIB;
class DCHMIMANDOP;
class JPJLBAEHNAM;
class KPDJMIAELEB;
class LCADBHAAKCI;
class OGOFAMDCBOC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonSkillHitEntranceConfig; }
namespace RPG::Client::DiceyDungeon { class LuaControllerHandle; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionList; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ADD_GLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFBD980)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_BEGINPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFBE550)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_BINDGLOSSARYBUTTONS_OFFSET UNITYSDK_OFFSET(0xDFBDA80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CANCELPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFBE600)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CLEARASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDFBE7C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COLLECTGLOSSARYIDS_OFFSET UNITYSDK_OFFSET(0xDFBDD60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFBE390)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COMPLETERESOLVEDSKILLHITS_OFFSET UNITYSDK_OFFSET(0xDFBF3A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC02A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ENTERRESOLVINGLAYOUTASYNC_OFFSET UNITYSDK_OFFSET(0xDFBEF80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_GET_BATTLEENTRANCECONFIG_OFFSET UNITYSDK_OFFSET(0xDFBEF60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_HIDEPREVIEWITEMBYSOURCESKILLEFFECTID_OFFSET UNITYSDK_OFFSET(0xDFBE840)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYPREPAREENTRANCEASYNC_OFFSET UNITYSDK_OFFSET(0xDFBE690)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDFBF270)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYRESOLVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDFBF140)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYSKILLHITQUEUEDASYNC_OFFSET UNITYSDK_OFFSET(0xDFBE900)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_REFRESHPENDINGACTIONS_OFFSET UNITYSDK_OFFSET(0xDFBE420)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFBDA00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RESETRESOLVINGSTATE_OFFSET UNITYSDK_OFFSET(0xDFBF410)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RESTOREPREVIEWLAYOUT_OFFSET UNITYSDK_OFFSET(0xDFBF0C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFBE340)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFBE250)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SETGLOSSARYINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFBDBA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SET_BATTLEENTRANCECONFIG_OFFSET UNITYSDK_OFFSET(0xDFBEF70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SHOWASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDFBE740)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SWEEPREMAININGPREVIEWITEMS_OFFSET UNITYSDK_OFFSET(0xDFBE8A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__CANREQUESTGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDFBFD50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__FINDPLAYERENTRYLIST_OFFSET UNITYSDK_OFFSET(0xDFBFA90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__HASVISIBLEGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDFBFEA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__INITIALIZELISTS_OFFSET UNITYSDK_OFFSET(0xDFBF5B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__INITIALIZERESOLVING_OFFSET UNITYSDK_OFFSET(0xDFBF7F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFBF9C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__ONENEMYPANELCLICKED_OFFSET UNITYSDK_OFFSET(0xDFBFDD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFBF470)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__ONPLAYERPANELCLICKED_OFFSET UNITYSDK_OFFSET(0xDFBFC80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__PLAYPLAYERENTRYASYNC_OFFSET UNITYSDK_OFFSET(0xDFBFB90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__QUEUEENEMYENTRY_OFFSET UNITYSDK_OFFSET(0xDFBEEA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__QUEUEPLAYERENTRY_OFFSET UNITYSDK_OFFSET(0xDFBEA90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__REFRESHGLOSSARYINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xDFBDC00)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonPendingActionView_TypeDefinitionIndex = 86356;

	class MonoDiceyDungeonPendingActionView : public ::Sofa::BaseSofaControl
	{
	public:
		::System::Action_1<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp>* GlossaryRequested; // 0x40
		::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* _BattleEntranceConfig_k__BackingField; // 0x48
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* _Player; // 0x50
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* _Enemy; // 0x58
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* _PlayerReady; // 0x60
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* _EnemyReady; // 0x68
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* _PreviewList; // 0x70
		::RPG::Client::AnimatorButton* _PlayerPanelButton; // 0x78
		::RPG::Client::AnimatorButton* _EnemyPanelButton; // 0x80
		::KPDJMIAELEB* _Preview; // 0x88
		::LCADBHAAKCI* _Resolving; // 0x90
		::JPJLBAEHNAM* _EnemyEntry; // 0x98
		::OGOFAMDCBOC* _PlayerEntry; // 0xA0
		::CCPMBMBJFIB* _AssignmentPresentation; // 0xA8
		::System::Collections::Generic::List_1<::BMMDNDJIFNH*>* _PrepareActions; // 0xB0
		::System::Boolean _PrepareDeferred; // 0xB8
		::System::Boolean _GlossaryInputEnabled; // 0xB9
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CTOR_OFFSET))(this);
		}

		::System::Void add_GlossaryRequested(::System::Action_1<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ADD_GLOSSARYREQUESTED_OFFSET))(this, a1);
		}

		::System::Void remove_GlossaryRequested(::System::Action_1<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET))(this, a1);
		}

		::System::Void BindGlossaryButtons(::RPG::Client::DiceyDungeon::LuaControllerHandle* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::LuaControllerHandle*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_BINDGLOSSARYBUTTONS_OFFSET))(this, a1);
		}

		::System::Void SetGlossaryInputEnabled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SETGLOSSARYINPUTENABLED_OFFSET))(this, a1);
		}

		::System::Void CollectGlossaryIDs(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Collections::Generic::List_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COLLECTGLOSSARYIDS_OFFSET))(this, a1, a2);
		}

		::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SETASSIGNMENTPRESENTATION_OFFSET))(this, a1);
		}

		::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET))(this);
		}

		::System::Void CompletePresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COMPLETEPRESENTATION_OFFSET))(this);
		}

		::System::Void RefreshPendingActions(::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_REFRESHPENDINGACTIONS_OFFSET))(this, a1);
		}

		::System::Void BeginPrepareEntrance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_BEGINPREPAREENTRANCE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayPrepareEntranceAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYPREPAREENTRANCEASYNC_OFFSET))(this, a1);
		}

		::System::Void CancelPrepareEntrance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CANCELPREPAREENTRANCE_OFFSET))(this);
		}

		::System::Void ShowAssignPreview(::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SHOWASSIGNPREVIEW_OFFSET))(this, a1);
		}

		::System::Void ClearAssignPreview(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_CLEARASSIGNPREVIEW_OFFSET))(this, a1);
		}

		::System::Void HidePreviewItemBySourceSkillEffectID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_HIDEPREVIEWITEMBYSOURCESKILLEFFECTID_OFFSET))(this, a1);
		}

		::System::Void SweepRemainingPreviewItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SWEEPREMAININGPREVIEWITEMS_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlaySkillHitQueuedAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYSKILLHITQUEUEDASYNC_OFFSET))(this, a1, a2);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* get_BattleEntranceConfig()
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_GET_BATTLEENTRANCECONFIG_OFFSET))(this);
		}

		::System::Void set_BattleEntranceConfig(::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_SET_BATTLEENTRANCECONFIG_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask EnterResolvingLayoutAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_ENTERRESOLVINGLAYOUTASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void RestorePreviewLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RESTOREPREVIEWLAYOUT_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayResolvingAsync(::BMMDNDJIFNH* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::BMMDNDJIFNH*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYRESOLVINGASYNC_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask PlayRemovingAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_PLAYREMOVINGASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void CompleteResolvedSkillHits(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_COMPLETERESOLVEDSKILLHITS_OFFSET))(this, a1);
		}

		::System::Void ResetResolvingState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_RESETRESOLVINGSTATE_OFFSET))(this);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__ONDESTROY_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask _QueuePlayerEntry(::System::Int32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__QUEUEPLAYERENTRY_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayPlayerEntryAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, ::DCHMIMANDOP* a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken, ::DCHMIMANDOP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__PLAYPLAYERENTRYASYNC_OFFSET))(this, a1, a2, a3);
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* _FindPlayerEntryList(::System::Int32 a1)
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__FINDPLAYERENTRYLIST_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask _QueueEnemyEntry(::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__QUEUEENEMYENTRY_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _InitializeLists()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__INITIALIZELISTS_OFFSET))(this);
		}

		::System::Void _OnPlayerPanelClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__ONPLAYERPANELCLICKED_OFFSET))(this);
		}

		::System::Void _OnEnemyPanelClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__ONENEMYPANELCLICKED_OFFSET))(this);
		}

		::System::Void _RefreshGlossaryInteractable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__REFRESHGLOSSARYINTERACTABLE_OFFSET))(this);
		}

		::System::Boolean _CanRequestGlossary(::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__CANREQUESTGLOSSARY_OFFSET))(this, a1);
		}

		static ::System::Boolean _HasVisibleGlossary(::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* a1)
		{
			return ((::System::Boolean(*)(::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__HASVISIBLEGLOSSARY_OFFSET))(a1);
		}

		::System::Void _InitializeResolving()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW__INITIALIZERESOLVING_OFFSET))(this);
		}

	};
}
