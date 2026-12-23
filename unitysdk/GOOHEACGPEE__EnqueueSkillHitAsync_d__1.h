#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillHitEffectType.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class GOOHEACGPEE;
class OKIBCDEFAAM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GOOHEACGPEE__ENQUEUESKILLHITASYNC_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307BEE0)
#define GOOHEACGPEE__ENQUEUESKILLHITASYNC_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int GOOHEACGPEE__EnqueueSkillHitAsync_d__1_TypeDefinitionIndex = 81066;

	struct alignas(8) GOOHEACGPEE__EnqueueSkillHitAsync_d__1
	{
		::GOOHEACGPEE* __4__this; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::OKIBCDEFAAM* _hit_5__2; // 0x28
		::OKIBCDEFAAM* _sourceHit_5__3; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::OKIBCDEFAAM*> __t__builder; // 0x38
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::System::Int32 __1__state; // 0x58
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType effectType; // 0x5C
		::System::UInt32 sourceBuffConfigID; // 0x60
		::System::Int32 casterRuntimeID; // 0x64
		::System::UInt32 buffConfigID; // 0x68
		::System::UInt32 sourceSkillEffectID; // 0x6C
		::System::UInt32 actionIndex; // 0x70
		::System::Int32 sourceSkillBoardRuntimeID; // 0x74
		::System::Int32 targetRuntimeID; // 0x78
		::System::UInt32 sourceSkillConfigID; // 0x7C
		::System::Int32 effectValue; // 0x80
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE__ENQUEUESKILLHITASYNC_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GOOHEACGPEE__ENQUEUESKILLHITASYNC_D__1_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
