#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/Network/DiceyDungeonNodeEntryApplyResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DALGALNGMDM;
class LCBFIHEMOOC;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LCBFIHEMOOC__ENTERNODEASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F1F0)
#define LCBFIHEMOOC__ENTERNODEASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LCBFIHEMOOC__EnterNodeAsync_d__2_TypeDefinitionIndex = 86675;

	struct alignas(8) LCBFIHEMOOC__EnterNodeAsync_d__2
	{
		::LCBFIHEMOOC* __4__this; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::DALGALNGMDM* data; // 0x20
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonNodeEntryApplyResult> __t__builder; // 0x40
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCBFIHEMOOC__ENTERNODEASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LCBFIHEMOOC__ENTERNODEASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
