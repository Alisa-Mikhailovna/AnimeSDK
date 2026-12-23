#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class NIFDKOKEMGA;
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NIFDKOKEMGA__EXITRESULTASYNC_D__21_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2A680)
#define NIFDKOKEMGA__EXITRESULTASYNC_D__21_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int NIFDKOKEMGA__ExitResultAsync_d__21_TypeDefinitionIndex = 86075;

	struct alignas(8) NIFDKOKEMGA__ExitResultAsync_d__21
	{
		::System::Action* onStoryModeAllCleared; // 0x10
		::NIFDKOKEMGA* __4__this; // 0x18
		::System::Action* closeResultWindow; // 0x20
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::Func_1<::System::Boolean>* isCurrentResultOperation; // 0x40
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> __t__builder; // 0x48
		::System::Byte _padding0[0x10];
		::System::Int32 __1__state; // 0x60
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFDKOKEMGA__EXITRESULTASYNC_D__21_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NIFDKOKEMGA__EXITRESULTASYNC_D__21_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
