#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMDAMDMLEJD;
class KLGHLPLDDCD;
namespace System { class Action; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BMDAMDMLEJD___ROUTEAFTERFINISHASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x279A0)
#define BMDAMDMLEJD___ROUTEAFTERFINISHASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BMDAMDMLEJD___RouteAfterFinishAsync_d__7_TypeDefinitionIndex = 86054;

	struct alignas(8) BMDAMDMLEJD___RouteAfterFinishAsync_d__7
	{
		::System::Action* finishBattle; // 0x10
		::BMDAMDMLEJD* __4__this; // 0x18
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> __t__builder; // 0x28
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__2; // 0x40
		::System::Object* __u__1; // 0x50
		::System::Byte _padding1[0x8];
		::KLGHLPLDDCD* settlement; // 0x60
		::System::Boolean _opened_5__2; // 0x68
		::System::Byte _padding2[0x3];
		::System::Int32 __1__state; // 0x6C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDAMDMLEJD___ROUTEAFTERFINISHASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMDAMDMLEJD___ROUTEAFTERFINISHASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
