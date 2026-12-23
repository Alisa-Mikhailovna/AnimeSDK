#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardServiceResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class MOGINIGBLGN;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOGINIGBLGN__CONFIRMREWARDASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x26970)
#define MOGINIGBLGN__CONFIRMREWARDASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int MOGINIGBLGN__ConfirmRewardAsync_d__5_TypeDefinitionIndex = 86104;

	struct alignas(8) MOGINIGBLGN__ConfirmRewardAsync_d__5
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x28
		::System::Byte _padding1[0x10];
		::System::Object* __u__2; // 0x40
		::System::Byte _padding2[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::MOGINIGBLGN* __4__this; // 0x58
		::RPG::Client::DiceyDungeon::DiceyDungeonRewardType rewardType; // 0x60
		::System::UInt32 rewardID; // 0x64
		::System::Int32 __1__state; // 0x68
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGINIGBLGN__CONFIRMREWARDASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOGINIGBLGN__CONFIRMREWARDASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
