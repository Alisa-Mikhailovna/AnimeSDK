#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/GCGNNKIOAOM.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class GOOHEACGPEE;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GOOHEACGPEE___RESOLVEPENDINGHITSASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307BEF0)
#define GOOHEACGPEE___RESOLVEPENDINGHITSASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int GOOHEACGPEE___ResolvePendingHitsAsync_d__5_TypeDefinitionIndex = 81067;

	struct alignas(8) GOOHEACGPEE___ResolvePendingHitsAsync_d__5
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x18
		::System::Object* __7__wrap4; // 0x28
		::OKIBCDEFAAM* _battleScene_5__2; // 0x30
		::GOOHEACGPEE* __4__this; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::GCGNNKIOAOM> __t__builder; // 0x40
		::System::Byte _padding0[0x10];
		::System::Object* __u__2; // 0x58
		::System::Byte _padding1[0x8];
		::System::Int32 __1__state; // 0x68
		::System::UInt32 _resolvedCount_5__9; // 0x6C
		::GCGNNKIOAOM __7__wrap6; // 0x70
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _casterSide_5__8; // 0x78
		::System::Int32 __7__wrap5; // 0x7C
		::System::Boolean _restoreFlowBusy_5__3; // 0x80
		::System::Boolean enemyOnly; // 0x81
		::System::Boolean _wasResolvingHits_5__4; // 0x82
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOHEACGPEE___RESOLVEPENDINGHITSASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GOOHEACGPEE___RESOLVEPENDINGHITSASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
