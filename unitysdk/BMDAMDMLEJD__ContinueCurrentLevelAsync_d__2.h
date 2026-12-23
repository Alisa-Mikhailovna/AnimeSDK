#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMDAMDMLEJD;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BMDAMDMLEJD__CONTINUECURRENTLEVELASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27920)
#define BMDAMDMLEJD__CONTINUECURRENTLEVELASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BMDAMDMLEJD__ContinueCurrentLevelAsync_d__2_TypeDefinitionIndex = 86046;

	struct alignas(8) BMDAMDMLEJD__ContinueCurrentLevelAsync_d__2
	{
		::BMDAMDMLEJD* __4__this; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::UInt32 levelID; // 0x48
		::System::Int32 __1__state; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDAMDMLEJD__CONTINUECURRENTLEVELASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMDAMDMLEJD__CONTINUECURRENTLEVELASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
