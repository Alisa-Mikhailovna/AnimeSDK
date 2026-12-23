#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonDamageType.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IDIOHPHCEGC;
class IMPIEEHBDPL;
class OABONKPCGKA;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NCDCKLHLECC__PUBLISHDAMAGEFEEDBACKASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27F90)
#define NCDCKLHLECC__PUBLISHDAMAGEFEEDBACKASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NCDCKLHLECC__PublishDamageFeedbackAsync_d__3_TypeDefinitionIndex = 80978;

	struct alignas(8) NCDCKLHLECC__PublishDamageFeedbackAsync_d__3
	{
		::IDIOHPHCEGC* _context_5__3; // 0x10
		::OABONKPCGKA* component; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x28
		::IMPIEEHBDPL* _services_5__2; // 0x38
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x40
		::System::Int32 rawDamage; // 0x50
		::System::Int32 skillHitRuntimeID; // 0x54
		::System::Int32 appliedDamage; // 0x58
		::System::Int32 casterRuntimeID; // 0x5C
		::System::Int32 _characterRuntimeID_5__4; // 0x60
		::System::Int32 __1__state; // 0x64
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType damageType; // 0x68
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDCKLHLECC__PUBLISHDAMAGEFEEDBACKASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NCDCKLHLECC__PUBLISHDAMAGEFEEDBACKASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
