#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonCardPreviewRole.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/AGNDOBLEOLK.h"
class CCPMBMBJFIB;
class FHNCFLJJCAA;
class HIBIKELKJGH;
class PPCIAAHMFPJ;
namespace RPG::Client { class StaticListView; }
namespace RPG::Client { class StaticListViewItem; }
namespace RPG::Client { class UIDraggableManager; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCardItem; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ADD_GLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFC47B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_CLEARASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDFC5E90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_COLLECTGLOSSARYIDS_OFFSET UNITYSDK_OFFSET(0xDFC4870)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFC66E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC7B80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_GETGLOSSARYID_OFFSET UNITYSDK_OFFSET(0xDFC4B80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_REFRESHSKILLBOARDS_OFFSET UNITYSDK_OFFSET(0xDFC4CA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFC4810)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_RESETPRESENTATIONS_OFFSET UNITYSDK_OFFSET(0xDFC6B00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFC6690)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFC64A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETDRAGGABLEMANAGER_OFFSET UNITYSDK_OFFSET(0xDFC70F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETDRAGSESSION_OFFSET UNITYSDK_OFFSET(0xDFC6ED0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFC6910)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFC6D10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SHOWASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDFC5B50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_UPDATESKILLBOARDDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDFC60B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_WAITTRIGGERHINTASYNC_OFFSET UNITYSDK_OFFSET(0xDFC61C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__CONTAINSSKILL_OFFSET UNITYSDK_OFFSET(0xDFC6220)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__ISSTRUCTURECHANGED_OFFSET UNITYSDK_OFFSET(0xDFC5230)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFC7360)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__ONCARDGLOSSARYCLICKED_OFFSET UNITYSDK_OFFSET(0xDFC7760)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFC7420)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__ONGETITEM_OFFSET UNITYSDK_OFFSET(0xDFC77E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFC72E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__REFRESHSINGLEITEM_OFFSET UNITYSDK_OFFSET(0xDFC5400)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__RESOLVEPREVIEWROLE_OFFSET UNITYSDK_OFFSET(0xDFC5E20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__SHOULDANIMATESLOT_OFFSET UNITYSDK_OFFSET(0xDFC58B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonSkillBoardView_TypeDefinitionIndex = 86326;

	class MonoDiceyDungeonSkillBoardView : public ::Sofa::BaseSofaControl
	{
	public:
		::System::Action_1<::System::Int32>* GlossaryRequested; // 0x40
		::System::Collections::Generic::List_1<::HIBIKELKJGH*>* _SkillBoards; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*>* _Items; // 0x50
		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* _ChangedDiceBoardItemIDs; // 0x58
		::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTask>* _PendingAnimationTasks; // 0x60
		::System::Threading::CancellationToken _AnimationCancellationToken; // 0x68
		::System::Nullable_1<::System::Int32> _BuildTriggerBoardItemID; // 0x70
		::Cysharp::Threading::Tasks::UniTask _TriggerHintTask; // 0x78
		::RPG::Client::StaticListView* _List; // 0x88
		::PPCIAAHMFPJ* _DragSession; // 0x90
		::RPG::Client::UIDraggableManager* _DraggableManager; // 0x98
		::System::Boolean _InputEnabled; // 0xA0
		::System::Byte _padding0[0x7];
		::CCPMBMBJFIB* _AssignmentPresentation; // 0xA8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_CTOR_OFFSET))(this);
		}

		::System::Void add_GlossaryRequested(::System::Action_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ADD_GLOSSARYREQUESTED_OFFSET))(this, a1);
		}

		::System::Void remove_GlossaryRequested(::System::Action_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET))(this, a1);
		}

		::System::Void CollectGlossaryIDs(::System::Collections::Generic::List_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_COLLECTGLOSSARYIDS_OFFSET))(this, a1);
		}

		::System::UInt32 GetGlossaryID(::System::Int32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_GETGLOSSARYID_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask RefreshSkillBoards(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Collections::Generic::IReadOnlyList_1<::HIBIKELKJGH*>* a2, ::System::Threading::CancellationToken a3, ::System::Nullable_1<::System::Int32> a4, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* a5)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Collections::Generic::IReadOnlyList_1<::HIBIKELKJGH*>*, ::System::Threading::CancellationToken, ::System::Nullable_1<::System::Int32>, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_REFRESHSKILLBOARDS_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean _IsStructureChanged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__ISSTRUCTURECHANGED_OFFSET))(this);
		}

		::System::Void _RefreshSingleItem(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* a1, ::HIBIKELKJGH* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*, ::HIBIKELKJGH*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__REFRESHSINGLEITEM_OFFSET))(this, a1, a2, a3);
		}

		::System::Void ShowAssignPreview(::FHNCFLJJCAA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FHNCFLJJCAA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SHOWASSIGNPREVIEW_OFFSET))(this, a1);
		}

		::System::Void ClearAssignPreview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_CLEARASSIGNPREVIEW_OFFSET))(this);
		}

		::System::Void UpdateSkillBoardDescription(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::AGNDOBLEOLK a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::AGNDOBLEOLK))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_UPDATESKILLBOARDDESCRIPTION_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask WaitTriggerHintAsync()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_WAITTRIGGERHINTASYNC_OFFSET))(this);
		}

		static ::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole _ResolvePreviewRole(::FHNCFLJJCAA* a1, ::System::UInt32 a2)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole(*)(::FHNCFLJJCAA*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__RESOLVEPREVIEWROLE_OFFSET))(a1, a2);
		}

		static ::System::Boolean _ContainsSkill(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__CONTAINSSKILL_OFFSET))(a1, a2);
		}

		::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETASSIGNMENTPRESENTATION_OFFSET))(this, a1);
		}

		::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET))(this);
		}

		::System::Void CompletePresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_COMPLETEPRESENTATION_OFFSET))(this);
		}

		::System::Void SetInputEnabled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETINPUTENABLED_OFFSET))(this, a1);
		}

		::System::Void ResetPresentations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_RESETPRESENTATIONS_OFFSET))(this);
		}

		::System::Void SetVisible(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETVISIBLE_OFFSET))(this, a1);
		}

		::System::Void SetDragSession(::PPCIAAHMFPJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PPCIAAHMFPJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETDRAGSESSION_OFFSET))(this, a1);
		}

		::System::Void SetDraggableManager(::RPG::Client::UIDraggableManager* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDraggableManager*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETDRAGGABLEMANAGER_OFFSET))(this, a1);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnBindViewModel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__ONBINDVIEWMODEL_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__ONDESTROY_OFFSET))(this);
		}

		::System::Void _OnCardGlossaryClicked(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__ONCARDGLOSSARYCLICKED_OFFSET))(this, a1);
		}

		::RPG::Client::StaticListViewItem* _OnGetItem(::System::Int32 a1)
		{
			return ((::RPG::Client::StaticListViewItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__ONGETITEM_OFFSET))(this, a1);
		}

		::System::Boolean _ShouldAnimateSlot(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW__SHOULDANIMATESLOT_OFFSET))(this, a1);
		}

	};
}
