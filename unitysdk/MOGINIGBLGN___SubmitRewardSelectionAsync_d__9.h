#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardServiceResult.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardType.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class MOGINIGBLGN;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOGINIGBLGN___SUBMITREWARDSELECTIONASYNC_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x269B0)
#define MOGINIGBLGN___SUBMITREWARDSELECTIONASYNC_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int MOGINIGBLGN___SubmitRewardSelectionAsync_d__9_TypeDefinitionIndex = 86108;

	struct alignas(8) MOGINIGBLGN___SubmitRewardSelectionAsync_d__9
	{
		::MOGINIGBLGN* __4__this; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult> __t__builder; // 0x28
		::System::Byte _padding1[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::UInt32 selectedID; // 0x48
		::RPG::Client::DiceyDungeon::DiceyDungeonRewardType rewardType; // 0x4C
		::System::UInt32 upgradeTargetSkillID; // 0x50
		::System::Int32 __1__state; // 0x54
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGINIGBLGN___SUBMITREWARDSELECTIONASYNC_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOGINIGBLGN___SUBMITREWARDSELECTIONASYNC_D__9_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
