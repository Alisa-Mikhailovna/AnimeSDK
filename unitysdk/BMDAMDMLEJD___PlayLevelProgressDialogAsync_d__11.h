#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonLevelProgressDisplayResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMDAMDMLEJD;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BMDAMDMLEJD___PLAYLEVELPROGRESSDIALOGASYNC_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27980)
#define BMDAMDMLEJD___PLAYLEVELPROGRESSDIALOGASYNC_D__11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BMDAMDMLEJD___PlayLevelProgressDialogAsync_d__11_TypeDefinitionIndex = 86052;

	struct alignas(8) BMDAMDMLEJD___PlayLevelProgressDialogAsync_d__11
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressDisplayResult> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__2; // 0x30
		::BMDAMDMLEJD* __4__this; // 0x40
		::System::Object* __u__1; // 0x48
		::System::Byte _padding1[0x8];
		::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressDisplayResult _result_5__2; // 0x58
		::System::UInt32 levelID; // 0x5C
		::System::Int32 __1__state; // 0x60
		::System::UInt32 currentNodeID; // 0x64
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDAMDMLEJD___PLAYLEVELPROGRESSDIALOGASYNC_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMDAMDMLEJD___PLAYLEVELPROGRESSDIALOGASYNC_D__11_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
