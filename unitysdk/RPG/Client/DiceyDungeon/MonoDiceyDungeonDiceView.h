#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CCPMBMBJFIB;
class HBEHIOFCFEJ;
class OEILHGDCKFM;
class OGOFAMDCBOC;
class PPCIAAHMFPJ;
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::Client { class UIDraggableManager; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceItem; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceView_DiceAnimationRequest; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_DICEAVAILABILITYCHANGED_OFFSET UNITYSDK_OFFSET(0xDFAE1D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_GAMEPADPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFAE2B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_MOUSEPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFAE3B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_BEGINPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFAB6C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CANCELPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFABD20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDFAB840)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARTUTORIALTARGET_OFFSET UNITYSDK_OFFSET(0xDFAB340)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFAD230)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFAED00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FOCUSDICE_OFFSET UNITYSDK_OFFSET(0xDFAB4A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FOCUSFIRSTAVAILABLEDICE_OFFSET UNITYSDK_OFFSET(0xDFAAC00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_GET_HASUSABLEDICE_OFFSET UNITYSDK_OFFSET(0xDFAE090)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_HIDEDICEFORDRAG_OFFSET UNITYSDK_OFFSET(0xDFADF70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_HIDEPREPAREENTRANCEITEMS_OFFSET UNITYSDK_OFFSET(0xDFABA90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICECONSUMEDASYNC_OFFSET UNITYSDK_OFFSET(0xDFA7C80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICECREATEDASYNC_OFFSET UNITYSDK_OFFSET(0xDFA76F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICEREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDFA7F90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYPREPAREENTRANCEASYNC_OFFSET UNITYSDK_OFFSET(0xDFABC70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHDICE_OFFSET UNITYSDK_OFFSET(0xDFA7AA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHFOCUSEDDICESELECTION_OFFSET UNITYSDK_OFFSET(0xDFAB660)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_DICEAVAILABILITYCHANGED_OFFSET UNITYSDK_OFFSET(0xDFAE240)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_GAMEPADPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFAE330)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_MOUSEPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFAE430)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RESTOREDRAGGEDDICE_OFFSET UNITYSDK_OFFSET(0xDFADFE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFAD1E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFAD040)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDICECAP_OFFSET UNITYSDK_OFFSET(0xDFACE10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDRAGGABLEMANAGER_OFFSET UNITYSDK_OFFSET(0xDFAE640)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDRAGSESSION_OFFSET UNITYSDK_OFFSET(0xDFAE530)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETGAMEPADPICKUPMODE_OFFSET UNITYSDK_OFFSET(0xDFAB450)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFA9AE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETTUTORIALTARGET_OFFSET UNITYSDK_OFFSET(0xDFAB1A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFAE4B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SHOWASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDFAD480)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__APPLYITEMSINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFA9EC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__BEGINDICEANIMATIONREQUEST_OFFSET UNITYSDK_OFFSET(0xDFA7B30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__CLEARDICEFOCUS_OFFSET UNITYSDK_OFFSET(0xDFAA6D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__CLEARREALITEMSHIGHLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xDFAA870)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__FINDDICEDATA_OFFSET UNITYSDK_OFFSET(0xDFACBC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__FINDITEM_OFFSET UNITYSDK_OFFSET(0xDFA9130)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__FINISHCREATED_OFFSET UNITYSDK_OFFSET(0xDFA80F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__FINISHREMOVING_OFFSET UNITYSDK_OFFSET(0xDFA95B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__GETFOCUSEDREALITEM_OFFSET UNITYSDK_OFFSET(0xDFA9C40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__GETORCREATEITEM_OFFSET UNITYSDK_OFFSET(0xDFADB60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__INVALIDATEPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFAB720)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__ISLASTREALDICE_OFFSET UNITYSDK_OFFSET(0xDFA7DF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFAE7B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__ONGAMEPADPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFAEA90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFAE700)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__ONMOUSEPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFAEBD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__PLAYCREATEDASYNC_OFFSET UNITYSDK_OFFSET(0xDFA7BA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__PLAYPREPAREDICEASYNC_OFFSET UNITYSDK_OFFSET(0xDFACD10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__PLAYREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDFA94C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__RECORDDEFERREDDEBUFFENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFAC090)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REFRESHDICEMAXHINT_OFFSET UNITYSDK_OFFSET(0xDFACE70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REFRESHNAVIGATION_OFFSET UNITYSDK_OFFSET(0xDFAA260)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REFRESHPOOL_OFFSET UNITYSDK_OFFSET(0xDFA8550)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REMOVEDICEDATA_OFFSET UNITYSDK_OFFSET(0xDFA8360)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REMOVEDICEITEMASYNC_OFFSET UNITYSDK_OFFSET(0xDFA7EB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REPAIRNAVIGATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xDFAAFF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REPLACEDICE_OFFSET UNITYSDK_OFFSET(0xDFACF70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__RESETCOMPLETEDDICEQUEUE_OFFSET UNITYSDK_OFFSET(0xDFA9310)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__RESTOREPREPAREDICE_OFFSET UNITYSDK_OFFSET(0xDFABDA0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonDiceView_TypeDefinitionIndex = 86272;

	class MonoDiceyDungeonDiceView : public ::Sofa::BaseSofaControl
	{
	public:
		::System::Boolean _DiceQueueCompleted; // 0x40
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::HashSet_1<::System::Int32>* _RemovingItemIDs; // 0x48
		::System::Collections::Generic::HashSet_1<::System::Int32>* _PendingCreatedItemIDs; // 0x50
		::OGOFAMDCBOC* _DiceTableAnimations; // 0x58
		::System::Boolean _InputEnabled; // 0x60
		::System::Boolean _FocusPending; // 0x61
		::System::Boolean _GamepadPickupMode; // 0x62
		::System::Byte _padding1[0x5];
		::OEILHGDCKFM* _TutorialTarget; // 0x68
		::System::Collections::Generic::HashSet_1<::System::Int32>* _PrepareEntranceItemIDs; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::HBEHIOFCFEJ*>* _PendingDebuffEntranceDice; // 0x78
		::System::Threading::CancellationTokenSource* _PrepareEntranceCancellation; // 0x80
		::System::Int32 _PrepareEntranceGeneration; // 0x88
		::System::Boolean _PrepareEntranceDeferred; // 0x8C
		::System::Byte _padding2[0x3];
		::System::Action* DiceAvailabilityChanged; // 0x90
		::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* GamepadPickupRequested; // 0x98
		::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* MousePickupRequested; // 0xA0
		::CCPMBMBJFIB* _AssignmentPresentation; // 0xA8
		::System::Collections::Generic::List_1<::HBEHIOFCFEJ*>* _Dice; // 0xB0
		::System::Collections::Generic::List_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* _Items; // 0xB8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* _RealItems; // 0xC0
		::System::Collections::Generic::List_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* _PreviewItems; // 0xC8
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* _PreviewReplacement; // 0xD0
		::System::Nullable_1<::System::Int32> _PreviewHandDiceCount; // 0xD8
		::System::Threading::CancellationTokenSource* _AnimationLifetime; // 0xE0
		::UnityEngine::RectTransform* _DiceMaxHint; // 0xE8
		::System::Int32 _DiceCap; // 0xF0
		::System::Boolean _DiceAreaVisible; // 0xF4
		::System::Byte _padding3[0x3];
		::RPG::Client::PrefabLoadMeta* _Loader; // 0xF8
		::PPCIAAHMFPJ* _DragSession; // 0x100
		::RPG::Client::UIDraggableManager* _DraggableManager; // 0x108
		::System::Int32 _DraggingDiceItemID; // 0x110
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayDiceCreatedAsync(::System::Collections::Generic::IReadOnlyList_1<::HBEHIOFCFEJ*>* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::HBEHIOFCFEJ*>*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICECREATEDASYNC_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask PlayDiceConsumedAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICECONSUMEDASYNC_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask PlayDiceRemovingAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYDICEREMOVINGASYNC_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayCreatedAsync(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView_DiceAnimationRequest* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView_DiceAnimationRequest*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__PLAYCREATEDASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void _FinishCreated(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView_DiceAnimationRequest* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView_DiceAnimationRequest*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__FINISHCREATED_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask _RemoveDiceItemAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REMOVEDICEITEMASYNC_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayRemovingAsync(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView_DiceAnimationRequest* a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView_DiceAnimationRequest*, ::System::Threading::CancellationToken, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__PLAYREMOVINGASYNC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _FinishRemoving(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView_DiceAnimationRequest* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView_DiceAnimationRequest*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__FINISHREMOVING_OFFSET))(this, a1);
		}

		::System::Void _BeginDiceAnimationRequest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__BEGINDICEANIMATIONREQUEST_OFFSET))(this);
		}

		::System::Void _ResetCompletedDiceQueue(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView_DiceAnimationRequest* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView_DiceAnimationRequest*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__RESETCOMPLETEDDICEQUEUE_OFFSET))(this, a1);
		}

		::System::Void SetInputEnabled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETINPUTENABLED_OFFSET))(this, a1);
		}

		::System::Void SetTutorialTarget(::OEILHGDCKFM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OEILHGDCKFM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETTUTORIALTARGET_OFFSET))(this, a1);
		}

		::System::Void ClearTutorialTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARTUTORIALTARGET_OFFSET))(this);
		}

		::System::Void FocusFirstAvailableDice()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FOCUSFIRSTAVAILABLEDICE_OFFSET))(this);
		}

		::System::Void SetGamepadPickupMode(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETGAMEPADPICKUPMODE_OFFSET))(this, a1);
		}

		::System::Void FocusDice(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_FOCUSDICE_OFFSET))(this, a1);
		}

		::System::Void RefreshFocusedDiceSelection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHFOCUSEDDICESELECTION_OFFSET))(this);
		}

		::System::Void _RefreshNavigation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REFRESHNAVIGATION_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* _GetFocusedRealItem()
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__GETFOCUSEDREALITEM_OFFSET))(this);
		}

		::System::Void _RepairNavigationFocus(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REPAIRNAVIGATIONFOCUS_OFFSET))(this, a1, a2);
		}

		::System::Void _ClearDiceFocus(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__CLEARDICEFOCUS_OFFSET))(this, a1);
		}

		::System::Void _ApplyItemsInputEnabled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__APPLYITEMSINPUTENABLED_OFFSET))(this, a1);
		}

		::System::Void _ClearRealItemsHighlightState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__CLEARREALITEMSHIGHLIGHTSTATE_OFFSET))(this);
		}

		::System::Void BeginPrepareEntrance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_BEGINPREPAREENTRANCE_OFFSET))(this);
		}

		::System::Void HidePrepareEntranceItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_HIDEPREPAREENTRANCEITEMS_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayPrepareEntranceAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_PLAYPREPAREENTRANCEASYNC_OFFSET))(this, a1);
		}

		::System::Void CancelPrepareEntrance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CANCELPREPAREENTRANCE_OFFSET))(this);
		}

		::System::Void _RecordDeferredDebuffEntrance(::System::Collections::Generic::IReadOnlyList_1<::HBEHIOFCFEJ*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::HBEHIOFCFEJ*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__RECORDDEFERREDDEBUFFENTRANCE_OFFSET))(this, a1);
		}

		::System::Void _InvalidatePrepareEntrance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__INVALIDATEPREPAREENTRANCE_OFFSET))(this);
		}

		::System::Void _RestorePrepareDice()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__RESTOREPREPAREDICE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayPrepareDiceAsync(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__PLAYPREPAREDICEASYNC_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void SetDiceCap(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDICECAP_OFFSET))(this, a1);
		}

		::System::Void RefreshDice(::System::Collections::Generic::IReadOnlyList_1<::HBEHIOFCFEJ*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::HBEHIOFCFEJ*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REFRESHDICE_OFFSET))(this, a1);
		}

		::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETASSIGNMENTPRESENTATION_OFFSET))(this, a1);
		}

		::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET))(this);
		}

		::System::Void CompletePresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_COMPLETEPRESENTATION_OFFSET))(this);
		}

		::System::Void ShowAssignPreview(::System::Collections::Generic::IReadOnlyList_1<::HBEHIOFCFEJ*>* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::HBEHIOFCFEJ*>*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SHOWASSIGNPREVIEW_OFFSET))(this, a1, a2);
		}

		::System::Void ClearAssignPreview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_CLEARASSIGNPREVIEW_OFFSET))(this);
		}

		::System::Void HideDiceForDrag(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_HIDEDICEFORDRAG_OFFSET))(this, a1);
		}

		::System::Void RestoreDraggedDice(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_RESTOREDRAGGEDDICE_OFFSET))(this, a1);
		}

		::System::Boolean get_HasUsableDice()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_GET_HASUSABLEDICE_OFFSET))(this);
		}

		::System::Void add_DiceAvailabilityChanged(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_DICEAVAILABILITYCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_DiceAvailabilityChanged(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_DICEAVAILABILITYCHANGED_OFFSET))(this, a1);
		}

		::System::Void add_GamepadPickupRequested(::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_GAMEPADPICKUPREQUESTED_OFFSET))(this, a1);
		}

		::System::Void remove_GamepadPickupRequested(::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_GAMEPADPICKUPREQUESTED_OFFSET))(this, a1);
		}

		::System::Void add_MousePickupRequested(::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_ADD_MOUSEPICKUPREQUESTED_OFFSET))(this, a1);
		}

		::System::Void remove_MousePickupRequested(::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_REMOVE_MOUSEPICKUPREQUESTED_OFFSET))(this, a1);
		}

		::System::Void SetVisible(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETVISIBLE_OFFSET))(this, a1);
		}

		::System::Void SetDragSession(::PPCIAAHMFPJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PPCIAAHMFPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDRAGSESSION_OFFSET))(this, a1);
		}

		::System::Void SetDraggableManager(::RPG::Client::UIDraggableManager* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDraggableManager*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_SETDRAGGABLEMANAGER_OFFSET))(this, a1);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__ONDESTROY_OFFSET))(this);
		}

		::System::Void _OnGamepadPickupRequested(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__ONGAMEPADPICKUPREQUESTED_OFFSET))(this, a1);
		}

		::System::Void _OnMousePickupRequested(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__ONMOUSEPICKUPREQUESTED_OFFSET))(this, a1);
		}

		::HBEHIOFCFEJ* _FindDiceData(::System::Int32 a1)
		{
			return ((::HBEHIOFCFEJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__FINDDICEDATA_OFFSET))(this, a1);
		}

		::System::Boolean _IsLastRealDice(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__ISLASTREALDICE_OFFSET))(this, a1);
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* _FindItem(::System::Int32 a1)
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__FINDITEM_OFFSET))(this, a1);
		}

		::System::Void _RefreshDiceMaxHint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REFRESHDICEMAXHINT_OFFSET))(this);
		}

		::System::Void _ReplaceDice(::System::Collections::Generic::IReadOnlyList_1<::HBEHIOFCFEJ*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::HBEHIOFCFEJ*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REPLACEDICE_OFFSET))(this, a1);
		}

		::System::Void _RemoveDiceData(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REMOVEDICEDATA_OFFSET))(this, a1);
		}

		::System::Void _RefreshPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__REFRESHPOOL_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* _GetOrCreateItem()
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW__GETORCREATEITEM_OFFSET))(this);
		}

	};
}
