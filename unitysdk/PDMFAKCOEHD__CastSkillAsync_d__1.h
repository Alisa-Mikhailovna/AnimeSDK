#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCastOutcome.h"
#include "unitysdk/RPG/GameCore/DiceyDungeonSkillEffectType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Nullable_1.h"
class AMAFPDALDHA;
class BLGLCHAIDCK;
class MEFFJMIJPCG;
class NAPMNOHFIME;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PDMFAKCOEHD__CASTSKILLASYNC_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x31DA0)
#define PDMFAKCOEHD__CASTSKILLASYNC_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int PDMFAKCOEHD__CastSkillAsync_d__1_TypeDefinitionIndex = 80971;

	struct alignas(8) PDMFAKCOEHD__CastSkillAsync_d__1
	{
		::NAPMNOHFIME* skillEffect; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::BLGLCHAIDCK*>* _actions_5__5; // 0x18
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x20
		::AMAFPDALDHA* _dispatcher_5__2; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome> __t__builder; // 0x38
		::System::Byte _padding0[0x10];
		::Il2CppArray<::RPG::GameCore::FixPoint>* skillEffectParamList; // 0x50
		::OKIBCDEFAAM* _actionEntity_5__7; // 0x58
		::System::Threading::CancellationToken cancellationToken; // 0x60
		::MEFFJMIJPCG* castContainer; // 0x68
		::OKIBCDEFAAM* parentCastEntity; // 0x70
		::System::Func_3<::OKIBCDEFAAM*, ::System::Object*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome>* prepareCast; // 0x78
		::OKIBCDEFAAM* sourceSkillEffect; // 0x80
		::System::Object* prepareState; // 0x88
		::OKIBCDEFAAM* _castEntity_5__3; // 0x90
		::System::Int32 casterRuntimeID; // 0x98
		::System::Boolean sourceSkillBoardIsRepeatTrigger; // 0x9C
		::System::Byte _padding1[0x3];
		::System::Int32 __1__state; // 0xA0
		::System::Int32 sourceSkillBoardRuntimeID; // 0xA4
		::System::Int32 _actionRuntimeID_5__8; // 0xA8
		::System::Int32 _castRuntimeID_5__4; // 0xAC
		::RPG::GameCore::DiceyDungeonSkillEffectType skillEffectType; // 0xB0
		::System::Nullable_1<::System::Int32> sourceSkillBoardAccumulatedPoints; // 0xB4
		::System::Int32 _actionIndex_5__6; // 0xBC
		::System::Nullable_1<::System::Int32> sourceSkillBoardConsumedDiceValue; // 0xC0
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMFAKCOEHD__CASTSKILLASYNC_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PDMFAKCOEHD__CASTSKILLASYNC_D__1_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
