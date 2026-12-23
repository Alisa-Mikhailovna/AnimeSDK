#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/Network/DiceyDungeonRewardApplyResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class KPNDLNCAECC;
class LCBFIHEMOOC;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LCBFIHEMOOC___SENDSELECTREWARDASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F230)
#define LCBFIHEMOOC___SENDSELECTREWARDASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LCBFIHEMOOC___SendSelectRewardAsync_d__8_TypeDefinitionIndex = 86679;

	struct alignas(8) LCBFIHEMOOC___SendSelectRewardAsync_d__8
	{
		::KPNDLNCAECC* request; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::LCBFIHEMOOC* __4__this; // 0x20
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult> __t__builder; // 0x40
		::System::Byte _padding1[0x10];
		::RPG::Client::DiceyDungeon::DiceyDungeonRewardType rewardType; // 0x58
		::System::Int32 __1__state; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCBFIHEMOOC___SENDSELECTREWARDASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LCBFIHEMOOC___SENDSELECTREWARDASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
