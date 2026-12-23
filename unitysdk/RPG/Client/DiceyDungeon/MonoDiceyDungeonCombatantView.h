#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonDamageType.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Nullable_1.h"
class CBMMPGOFJCJ;
class CCPMBMBJFIB;
class DIPDHFPMIJG;
class HMCPDGCDAPJ;
class JOALPINKAEF;
class MAFLALFABEB;
class NHLNHCDKLFM;
class OIGNBOFHIMM;
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCombatant; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_COMPLETEHEALTHPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFA0470)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFA21A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_FINISHHITJUMPTEXTASYNC_OFFSET UNITYSDK_OFFSET(0xDF9F640)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HANDLEBUFFDETAILBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xDFA0750)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HIDECOMBO_OFFSET UNITYSDK_OFFSET(0xDF9FE50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HIDEHITJUMPTEXT_OFFSET UNITYSDK_OFFSET(0xDF9FAB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYBUFFPURIFYASYNC_OFFSET UNITYSDK_OFFSET(0xDF9E690)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYBUFFREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDFA07C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYDAMAGEASYNC_OFFSET UNITYSDK_OFFSET(0xDF9E870)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYDEFEATEDASYNC_OFFSET UNITYSDK_OFFSET(0xDF9EB20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYHEALASYNC_OFFSET UNITYSDK_OFFSET(0xDF9E9D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYHITJUMPTEXTASYNC_OFFSET UNITYSDK_OFFSET(0xDF9F220)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYPURIFYASYNC_OFFSET UNITYSDK_OFFSET(0xDF9EA90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHBUFFS_OFFSET UNITYSDK_OFFSET(0xDFA0030)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHCHALLENGESTARPROGRESS_OFFSET UNITYSDK_OFFSET(0xDF9DE20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHCOMBATANT_OFFSET UNITYSDK_OFFSET(0xDF9DCE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHDAMAGEPREVIEW_OFFSET UNITYSDK_OFFSET(0xDF9E7D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHHITJUMPTEXT_OFFSET UNITYSDK_OFFSET(0xDF9EBD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHSHIELDSTACK_OFFSET UNITYSDK_OFFSET(0xDF9E620)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_RESTOREHEALTHIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xDF9E750)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFA0420)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFA00A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETBATTLEVIEW_OFFSET UNITYSDK_OFFSET(0xDF9E980)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETCOMMANDSERVICE_OFFSET UNITYSDK_OFFSET(0xDF9E930)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFA04E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SHOWCOMBO_OFFSET UNITYSDK_OFFSET(0xDF9FCE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__CREATEJUMPTEXTITEMS_OFFSET UNITYSDK_OFFSET(0xDFA0DD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__GETACCUMULATEDDAMAGE_OFFSET UNITYSDK_OFFSET(0xDF9EE50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__GETCOMBATANT_OFFSET UNITYSDK_OFFSET(0xDF9DD50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__GETJUMPTEXTITEMS_OFFSET UNITYSDK_OFFSET(0xDF9EDF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__ISPLAYERVICTORYPENDING_OFFSET UNITYSDK_OFFSET(0xDFA1F50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFA1CD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__ONENEMYJUMPTEXTANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xDFA1D60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFA0860)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__REFRESHCHALLENGESTARPROGRESS_OFFSET UNITYSDK_OFFSET(0xDF9DE70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__SETENEMYJUMPTEXTTRIGGERLISTENING_OFFSET UNITYSDK_OFFSET(0xDFA19C0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCombatantView_TypeDefinitionIndex = 86246;

	class MonoDiceyDungeonCombatantView : public ::Sofa::BaseSofaControl
	{
	public:
		::System::Threading::CancellationTokenSource* _DestroyCancellation; // 0x40
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant* _Player; // 0x48
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant* _Enemy; // 0x50
		::UnityEngine::Transform* _ChallengeStarRoot; // 0x58
		::Il2CppArray<::RPG::Client::UIStateCtrl*>* _ChallengeStars; // 0x60
		::System::Collections::Generic::Dictionary_2<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>* _PlayerJumpTextItems; // 0x68
		::System::Collections::Generic::Dictionary_2<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>* _EnemyJumpTextItems; // 0x70
		::CBMMPGOFJCJ* _CommandService; // 0x78
		::JOALPINKAEF* _BattleView; // 0x80
		::System::Boolean _FinishBattleStarted; // 0x88
		// static const ::System::String* _FinishToastPath; // 0x0
		// static const ::System::String* _PlayKOEventName; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_CTOR_OFFSET))(this);
		}

		::System::Void RefreshCombatant(::DIPDHFPMIJG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIPDHFPMIJG*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHCOMBATANT_OFFSET))(this, a1);
		}

		::System::Void RefreshChallengeStarProgress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHCHALLENGESTARPROGRESS_OFFSET))(this);
		}

		::System::Void RefreshShieldStack(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHSHIELDSTACK_OFFSET))(this, a1, a2);
		}

		::System::Void _RefreshChallengeStarProgress(::System::Nullable_1<::System::Int32> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__REFRESHCHALLENGESTARPROGRESS_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask PlayBuffPurifyAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* a2, ::System::Threading::CancellationToken a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYBUFFPURIFYASYNC_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void RestoreHealthImmediately(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_RESTOREHEALTHIMMEDIATELY_OFFSET))(this, a1, a2, a3);
		}

		::System::Void RefreshDamagePreview(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Nullable_1<::System::Int32> a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHDAMAGEPREVIEW_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::Cysharp::Threading::Tasks::UniTask PlayDamageAsync(::HMCPDGCDAPJ* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::HMCPDGCDAPJ*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYDAMAGEASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void SetCommandService(::CBMMPGOFJCJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CBMMPGOFJCJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETCOMMANDSERVICE_OFFSET))(this, a1);
		}

		::System::Void SetBattleView(::JOALPINKAEF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JOALPINKAEF*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETBATTLEVIEW_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask PlayHealAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYHEALASYNC_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask PlayPurifyAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYPURIFYASYNC_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask PlayDefeatedAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYDEFEATEDASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void RefreshHitJumpText(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::OIGNBOFHIMM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::OIGNBOFHIMM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHHITJUMPTEXT_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask PlayHitJumpTextAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::OIGNBOFHIMM* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::OIGNBOFHIMM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYHITJUMPTEXTASYNC_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask FinishHitJumpTextAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_FINISHHITJUMPTEXTASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void HideHitJumpText(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HIDEHITJUMPTEXT_OFFSET))(this, a1);
		}

		::System::Void ShowCombo(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SHOWCOMBO_OFFSET))(this, a1, a2);
		}

		::System::Void HideCombo(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HIDECOMBO_OFFSET))(this, a1);
		}

		::System::Void RefreshBuffs(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Collections::Generic::IReadOnlyList_1<::MAFLALFABEB*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Collections::Generic::IReadOnlyList_1<::MAFLALFABEB*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_REFRESHBUFFS_OFFSET))(this, a1, a2);
		}

		::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETASSIGNMENTPRESENTATION_OFFSET))(this, a1);
		}

		::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET))(this);
		}

		::System::Void CompleteHealthPresentation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_COMPLETEHEALTHPRESENTATION_OFFSET))(this);
		}

		::System::Void SetInputEnabled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_SETINPUTENABLED_OFFSET))(this, a1);
		}

		::System::Boolean HandleBuffDetailBackPressed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_HANDLEBUFFDETAILBACKPRESSED_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayBuffRemovingAsync(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW_PLAYBUFFREMOVINGASYNC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__ONDESTROY_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>* _GetJumpTextItems(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__GETJUMPTEXTITEMS_OFFSET))(this, a1);
		}

		static ::System::Int32 _GetAccumulatedDamage(::OIGNBOFHIMM* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType a2)
		{
			return ((::System::Int32(*)(::OIGNBOFHIMM*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__GETACCUMULATEDDAMAGE_OFFSET))(a1, a2);
		}

		::System::Collections::Generic::Dictionary_2<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>* _CreateJumpTextItems(::System::String* a1)
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::NHLNHCDKLFM*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__CREATEJUMPTEXTITEMS_OFFSET))(this, a1);
		}

		::System::Void _SetEnemyJumpTextTriggerListening(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__SETENEMYJUMPTEXTTRIGGERLISTENING_OFFSET))(this, a1);
		}

		::System::Void _OnEnemyJumpTextAnimationEvent(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__ONENEMYJUMPTEXTANIMATIONEVENT_OFFSET))(this, a1);
		}

		static ::System::Boolean _IsPlayerVictoryPending()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__ISPLAYERVICTORYPENDING_OFFSET))();
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant* _GetCombatant(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANTVIEW__GETCOMBATANT_OFFSET))(this, a1);
		}

	};
}
