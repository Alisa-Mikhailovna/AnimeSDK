#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/Network/DiceyDungeonNodeFinishApplyResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class LCBFIHEMOOC;
class OMDAIEBIDMP;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LCBFIHEMOOC__FINISHNODEASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F200)
#define LCBFIHEMOOC__FINISHNODEASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LCBFIHEMOOC__FinishNodeAsync_d__3_TypeDefinitionIndex = 86676;

	struct alignas(8) LCBFIHEMOOC__FinishNodeAsync_d__3
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonNodeFinishApplyResult> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x28
		::System::Byte _padding1[0x10];
		::LCBFIHEMOOC* __4__this; // 0x40
		::OMDAIEBIDMP* data; // 0x48
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCBFIHEMOOC__FINISHNODEASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LCBFIHEMOOC__FINISHNODEASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
