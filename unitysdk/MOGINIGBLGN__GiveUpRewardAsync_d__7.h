#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardServiceResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class MOGINIGBLGN;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOGINIGBLGN__GIVEUPREWARDASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x26980)
#define MOGINIGBLGN__GIVEUPREWARDASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int MOGINIGBLGN__GiveUpRewardAsync_d__7_TypeDefinitionIndex = 86105;

	struct alignas(8) MOGINIGBLGN__GiveUpRewardAsync_d__7
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult> __t__builder; // 0x28
		::System::Byte _padding1[0x10];
		::MOGINIGBLGN* __4__this; // 0x40
		::RPG::Client::DiceyDungeon::DiceyDungeonRewardType rewardType; // 0x48
		::System::Int32 __1__state; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGINIGBLGN__GIVEUPREWARDASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOGINIGBLGN__GIVEUPREWARDASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
