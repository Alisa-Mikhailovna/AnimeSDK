#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KOHLMIBGFJM___C__DISPLAYCLASS24_0___EXITRESULTASYNC_B__0_D_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1D920)
#define KOHLMIBGFJM___C__DISPLAYCLASS24_0___EXITRESULTASYNC_B__0_D_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KOHLMIBGFJM___c__DisplayClass24_0___ExitResultAsync_b__0_d_TypeDefinitionIndex = 86069;

	struct alignas(8) KOHLMIBGFJM___c__DisplayClass24_0___ExitResultAsync_b__0_d
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::System::Object* __4__this; // 0x28
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> __t__builder; // 0x30
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x48
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS24_0___EXITRESULTASYNC_B__0_D_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___C__DISPLAYCLASS24_0___EXITRESULTASYNC_B__0_D_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
