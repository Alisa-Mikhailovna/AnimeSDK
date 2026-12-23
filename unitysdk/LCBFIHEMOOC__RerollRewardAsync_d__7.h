#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/Network/DiceyDungeonRewardApplyResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class LCBFIHEMOOC;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LCBFIHEMOOC__REROLLREWARDASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F220)
#define LCBFIHEMOOC__REROLLREWARDASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int LCBFIHEMOOC__RerollRewardAsync_d__7_TypeDefinitionIndex = 86678;

	struct alignas(8) LCBFIHEMOOC__RerollRewardAsync_d__7
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::Network::DiceyDungeonRewardApplyResult> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x28
		::System::Byte _padding1[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::LCBFIHEMOOC* __4__this; // 0x48
		::System::Int32 __1__state; // 0x50
		::RPG::Client::DiceyDungeon::DiceyDungeonRewardType rewardType; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCBFIHEMOOC__REROLLREWARDASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LCBFIHEMOOC__REROLLREWARDASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
