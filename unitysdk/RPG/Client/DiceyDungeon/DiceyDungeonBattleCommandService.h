#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NOMNCJNIHEH.h"
class CCPMBMBJFIB;
class CMKMOLLHDCH;
class DLNJIEKDFFA;
class FHNCFLJJCAA;
class FMLNOJNCHOE;
class IMPIEEHBDPL;
class JFGLAMDBCCH;
namespace RPG::Client::DiceyDungeon { class DiceyDungeonBattleCommandService; }
namespace RPG::Client::LittleGame::DiceyDungeon { class DiceyDungeonGameInstance; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ASSIGNDICEASYNC_OFFSET UNITYSDK_OFFSET(0xDF31DD0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CANASSIGNDICE_OFFSET UNITYSDK_OFFSET(0xDF31890)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_COMPUTEASSIGNDICEPREVIEWASYNC_OFFSET UNITYSDK_OFFSET(0xDF31EF0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CREATE_OFFSET UNITYSDK_OFFSET(0xDF312F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xDF317B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDF325D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ENDPLAYERTURNASYNC_OFFSET UNITYSDK_OFFSET(0xDF32070)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_GET_ASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF328F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_HASASSIGNABLEDICE_OFFSET UNITYSDK_OFFSET(0xDF31C70)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ISPLAYERQUEUELETHALASYNC_OFFSET UNITYSDK_OFFSET(0xDF31FB0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_SETTLEBATTLEANDEXIT_OFFSET UNITYSDK_OFFSET(0xDF32160)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_SUSPENDBATTLEANDEXIT_OFFSET UNITYSDK_OFFSET(0xDF324E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__MAPRESULT_OFFSET UNITYSDK_OFFSET(0xDF32770)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__REQUIRESERVICES_OFFSET UNITYSDK_OFFSET(0xDF31690)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__THROWIFUNAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDF31B90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__TRYTRIGGERNOUSABLESKILLCUSTOMSTRING_OFFSET UNITYSDK_OFFSET(0xDF32610)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonBattleCommandService_TypeDefinitionIndex = 86225;

	class DiceyDungeonBattleCommandService : public ::System::Object
	{
	public:
		::DLNJIEKDFFA* _BattleFlowService; // 0x10
		::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>>* _EndPlayerTurn; // 0x18
		::System::Action* _FinishBattle; // 0x20
		::IMPIEEHBDPL* _Services; // 0x28
		::System::Func_3<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::CMKMOLLHDCH*>>* _ComputeSkillHitPreview; // 0x30
		::CCPMBMBJFIB* _AssignmentPresentation_k__BackingField; // 0x38
		::System::Func_4<::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::FHNCFLJJCAA*>>* _ComputeAssignPreview; // 0x40
		::System::Func_4<::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask_1<::FMLNOJNCHOE*>>* _AssignDice; // 0x48
		::System::UInt32 _LevelID; // 0x50
		::System::UInt32 _NodeID; // 0x54
		::System::Boolean _Disposed; // 0x58
		::System::Boolean _ShouldSubmitSettlement; // 0x59
		::System::Void _ctor(::NOMNCJNIHEH a1)
		{
			return ((::System::Void(*)(::PVOID, ::NOMNCJNIHEH))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CTOR_OFFSET))(this, a1);
		}

		static ::RPG::Client::DiceyDungeon::DiceyDungeonBattleCommandService* Create(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* a1, ::DLNJIEKDFFA* a2)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonBattleCommandService*(*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*, ::DLNJIEKDFFA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CREATE_OFFSET))(a1, a2);
		}

		::System::Boolean CanAssignDice(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_CANASSIGNDICE_OFFSET))(this, a1, a2);
		}

		::System::Boolean HasAssignableDice(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_HASASSIGNABLEDICE_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::JFGLAMDBCCH*> AssignDiceAsync(::System::Int32 a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::JFGLAMDBCCH*>(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ASSIGNDICEASYNC_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::FHNCFLJJCAA*> ComputeAssignDicePreviewAsync(::System::Int32 a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::FHNCFLJJCAA*>(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_COMPUTEASSIGNDICEPREVIEWASYNC_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> IsPlayerQueueLethalAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ISPLAYERQUEUELETHALASYNC_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::JFGLAMDBCCH*> EndPlayerTurnAsync(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::JFGLAMDBCCH*>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_ENDPLAYERTURNASYNC_OFFSET))(this, a1);
		}

		::System::Void SettleBattleAndExit(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_SETTLEBATTLEANDEXIT_OFFSET))(this, a1);
		}

		::System::Void SuspendBattleAndExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_SUSPENDBATTLEANDEXIT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_DISPOSE_OFFSET))(this);
		}

		::System::Void _TryTriggerNoUsableSkillCustomString()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__TRYTRIGGERNOUSABLESKILLCUSTOMSTRING_OFFSET))(this);
		}

		static ::JFGLAMDBCCH* _MapResult(::FMLNOJNCHOE* a1)
		{
			return ((::JFGLAMDBCCH*(*)(::FMLNOJNCHOE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__MAPRESULT_OFFSET))(a1);
		}

		::System::Void _ThrowIfUnavailable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__THROWIFUNAVAILABLE_OFFSET))(this);
		}

		static ::IMPIEEHBDPL* _RequireServices(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* a1)
		{
			return ((::IMPIEEHBDPL*(*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE__REQUIRESERVICES_OFFSET))(a1);
		}

		::CCPMBMBJFIB* get_AssignmentPresentation()
		{
			return ((::CCPMBMBJFIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLECOMMANDSERVICE_GET_ASSIGNMENTPRESENTATION_OFFSET))(this);
		}

	};
}
