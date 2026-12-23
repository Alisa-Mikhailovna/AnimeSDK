#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DALGALNGMDM;
class KOHLMIBGFJM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KOHLMIBGFJM___RESTARTFROMRESULTASYNC_B__23_0_D_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1D910)
#define KOHLMIBGFJM___RESTARTFROMRESULTASYNC_B__23_0_D_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KOHLMIBGFJM___RestartFromResultAsync_b__23_0_d_TypeDefinitionIndex = 86062;

	struct alignas(8) KOHLMIBGFJM___RestartFromResultAsync_b__23_0_d
	{
		::System::Object* __8__1; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::KOHLMIBGFJM* __4__this; // 0x48
		::DALGALNGMDM* _entryData_5__2; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___RESTARTFROMRESULTASYNC_B__23_0_D_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___RESTARTFROMRESULTASYNC_B__23_0_D_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
