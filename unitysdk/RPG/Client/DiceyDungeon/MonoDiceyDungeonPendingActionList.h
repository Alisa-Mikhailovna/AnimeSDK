#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/UnityEngine/UI/GridLayoutGroup_Axis.h"
#include "unitysdk/UnityEngine/UI/GridLayoutGroup_Constraint.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMMDNDJIFNH;
class CCPMBMBJFIB;
class DCHMIMANDOP;
class JPJLBAEHNAM;
class LNAPPMLPEMO;
namespace RPG::Client { class StaticListView; }
namespace RPG::Client { class StaticListViewItem; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonSkillHitArcLayout; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonSkillHitEntranceConfig; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionItem; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class GridLayoutGroup; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CANCELPLAYERENTRY_OFFSET UNITYSDK_OFFSET(0xDFB9000)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CANCELPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFB9B60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0xDFB8030)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFB88C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CTOR_OFFSET UNITYSDK_OFFSET(0xDFBB3D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ENABLEDYNAMICSPACING_OFFSET UNITYSDK_OFFSET(0xDFB85A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ENTERRESOLVINGLAYOUTASYNC_OFFSET UNITYSDK_OFFSET(0xDFB80E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_FREEZE_OFFSET UNITYSDK_OFFSET(0xDFB8500)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GETITEM_OFFSET UNITYSDK_OFFSET(0xDFB85F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GET_ACTIONS_OFFSET UNITYSDK_OFFSET(0xDFB8C50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GET_LISTRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xDFB8C10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_HIDEPREPAREENTRANCEITEMS_OFFSET UNITYSDK_OFFSET(0xDFB95C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ISITEMVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFB8CC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYBATTLEENTRANCEASYNC_OFFSET UNITYSDK_OFFSET(0xDFB94E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYPLAYERENTRYASYNC_OFFSET UNITYSDK_OFFSET(0xDFB8E30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYPREPAREENTRANCEASYNC_OFFSET UNITYSDK_OFFSET(0xDFB9D90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PREPAREENTRYITEMS_OFFSET UNITYSDK_OFFSET(0xDFB9700)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PREPAREPLAYERENTRY_OFFSET UNITYSDK_OFFSET(0xDFB8DB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_QUEUEENEMYENTRY_OFFSET UNITYSDK_OFFSET(0xDFB90A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_REFRESH_OFFSET UNITYSDK_OFFSET(0xDFB7810)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_RESTOREPREVIEWLAYOUT_OFFSET UNITYSDK_OFFSET(0xDFB8190)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFB86A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_SETITEMVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFB8D10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_UNFREEZE_OFFSET UNITYSDK_OFFSET(0xDFB8550)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__APPLYARCLAYOUT_OFFSET UNITYSDK_OFFSET(0xDFBA8F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ENTERARCLAYOUT_OFFSET UNITYSDK_OFFSET(0xDFBB140)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ISITEMVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFB8B40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFB9F90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFBA050)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ONGETITEM_OFFSET UNITYSDK_OFFSET(0xDFBA160)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFB9E40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__PLAYENEMYENTRYASYNC_OFFSET UNITYSDK_OFFSET(0xDFB9380)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__PLAYQUEUEDENEMYENTRYASYNC_OFFSET UNITYSDK_OFFSET(0xDFB92B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__REBUILD_OFFSET UNITYSDK_OFFSET(0xDFB78C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__RESTOREPREVIEWLAYOUTINTERNAL_OFFSET UNITYSDK_OFFSET(0xDFB81E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__SETITEMPOSITIONS_OFFSET UNITYSDK_OFFSET(0xDFBAE00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__UPDATEDYNAMICSPACING_OFFSET UNITYSDK_OFFSET(0xDFBA6C0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonPendingActionList_TypeDefinitionIndex = 86350;

	class MonoDiceyDungeonPendingActionList : public ::Sofa::BaseSofaControl
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem*>* _Items; // 0x40
		::LNAPPMLPEMO* _State; // 0x48
		::System::Collections::Generic::HashSet_1<::System::Int32>* _PendingEntryItemIDs; // 0x50
		::RPG::Client::StaticListView* _List; // 0x58
		::UnityEngine::RectTransform* _ListRectTransform; // 0x60
		::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitArcLayout* _ArcLayout; // 0x68
		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* _ArcRectsBuffer; // 0x70
		::System::Int32 _ArcLayoutCount; // 0x78
		::System::Single _ArcStep; // 0x7C
		::UnityEngine::UI::GridLayoutGroup* _GridLayout; // 0x80
		::UnityEngine::UI::GridLayoutGroup_Axis _PreviewStartAxis; // 0x88
		::UnityEngine::UI::GridLayoutGroup_Constraint _PreviewConstraint; // 0x8C
		::System::Int32 _PreviewConstraintCount; // 0x90
		::System::Boolean _PreviewLayoutEnabled; // 0x94
		::System::Boolean _ResolvingLayout; // 0x95
		::System::Byte _padding0[0x2];
		::System::Int32 _PrepareGeneration; // 0x98
		::System::Int32 _EntryGeneration; // 0x9C
		::CCPMBMBJFIB* _AssignmentPresentation; // 0xA0
		::System::Int32 _DynamicSpacingMaxCount; // 0xA8
		::UnityEngine::Vector2 _PresetSpacing; // 0xAC
		// static const ::System::Object ResolvingLayoutDuration; // 0x0
		// static const ::System::Object MaxBattleEntranceClipFraction; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CTOR_OFFSET))(this);
		}

		::System::Void Refresh(::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_REFRESH_OFFSET))(this, a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CLEAR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask EnterResolvingLayoutAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ENTERRESOLVINGLAYOUTASYNC_OFFSET))(this, a1);
		}

		::System::Void RestorePreviewLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_RESTOREPREVIEWLAYOUT_OFFSET))(this);
		}

		::System::Void Freeze()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_FREEZE_OFFSET))(this);
		}

		::System::Void Unfreeze()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_UNFREEZE_OFFSET))(this);
		}

		::System::Void EnableDynamicSpacing(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ENABLEDYNAMICSPACING_OFFSET))(this, a1);
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* GetItem(::System::Int32 a1)
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GETITEM_OFFSET))(this, a1);
		}

		::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_SETASSIGNMENTPRESENTATION_OFFSET))(this, a1);
		}

		::System::Void CompletePresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_COMPLETEPRESENTATION_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_ListRectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GET_LISTRECTTRANSFORM_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* get_Actions()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GET_ACTIONS_OFFSET))(this);
		}

		::System::Boolean IsItemVisible(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ISITEMVISIBLE_OFFSET))(this, a1);
		}

		::System::Void SetItemVisible(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_SETITEMVISIBLE_OFFSET))(this, a1, a2);
		}

		::System::Void PreparePlayerEntry(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PREPAREPLAYERENTRY_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask PlayPlayerEntryAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYPLAYERENTRYASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void CancelPlayerEntry(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CANCELPLAYERENTRY_OFFSET))(this, a1);
		}

		::System::Void QueueEnemyEntry(::JPJLBAEHNAM* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::System::Void(*)(::PVOID, ::JPJLBAEHNAM*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_QUEUEENEMYENTRY_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayQueuedEnemyEntryAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, ::DCHMIMANDOP* a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken, ::DCHMIMANDOP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__PLAYQUEUEDENEMYENTRYASYNC_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask _PlayEnemyEntryAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__PLAYENEMYENTRYASYNC_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask PlayBattleEntranceAsync(::System::Boolean a1, ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Boolean, ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYBATTLEENTRANCEASYNC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HidePrepareEntranceItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_HIDEPREPAREENTRANCEITEMS_OFFSET))(this);
		}

		::System::Void PrepareEntryItems(::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PREPAREENTRYITEMS_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask PlayPrepareEntranceAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYPREPAREENTRANCEASYNC_OFFSET))(this, a1);
		}

		::System::Void CancelPrepareEntrance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CANCELPREPAREENTRANCE_OFFSET))(this);
		}

		::System::Boolean _IsItemVisible(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ISITEMVISIBLE_OFFSET))(this, a1);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnBindViewModel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ONBINDVIEWMODEL_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ONDESTROY_OFFSET))(this);
		}

		::RPG::Client::StaticListViewItem* _OnGetItem(::System::Int32 a1)
		{
			return ((::RPG::Client::StaticListViewItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ONGETITEM_OFFSET))(this, a1);
		}

		::System::Void _Rebuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__REBUILD_OFFSET))(this);
		}

		::System::Void _UpdateDynamicSpacing(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__UPDATEDYNAMICSPACING_OFFSET))(this, a1);
		}

		::System::Void _SetItemPositions(::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector2>* a1, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector2>* a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector2>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector2>*, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__SETITEMPOSITIONS_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _EnterArcLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__ENTERARCLAYOUT_OFFSET))(this);
		}

		::System::Void _ApplyArcLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__APPLYARCLAYOUT_OFFSET))(this);
		}

		::System::Void _RestorePreviewLayoutInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST__RESTOREPREVIEWLAYOUTINTERNAL_OFFSET))(this);
		}

	};
}
