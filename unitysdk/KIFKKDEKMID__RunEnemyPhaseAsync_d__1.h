#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IDIOHPHCEGC;
class KIFKKDEKMID;
namespace RPG { template <typename T> class PoolList_1; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KIFKKDEKMID__RUNENEMYPHASEASYNC_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1C210)
#define KIFKKDEKMID__RUNENEMYPHASEASYNC_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KIFKKDEKMID__RunEnemyPhaseAsync_d__1_TypeDefinitionIndex = 81049;

	struct alignas(8) KIFKKDEKMID__RunEnemyPhaseAsync_d__1
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::IDIOHPHCEGC* _context_5__2; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::KIFKKDEKMID* __4__this; // 0x40
		::System::Object* __u__2; // 0x48
		::System::Byte _padding1[0x10];
		::RPG::PoolList_1<::System::Int32>* _enemySkills_5__3; // 0x60
		::System::Int32 _index_5__4; // 0x68
		::System::Int32 __1__state; // 0x6C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFKKDEKMID__RUNENEMYPHASEASYNC_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KIFKKDEKMID__RUNENEMYPHASEASYNC_D__1_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
