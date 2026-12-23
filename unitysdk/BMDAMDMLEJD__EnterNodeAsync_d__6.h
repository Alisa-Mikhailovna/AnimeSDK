#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMDAMDMLEJD;
class DALGALNGMDM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BMDAMDMLEJD__ENTERNODEASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27930)
#define BMDAMDMLEJD__ENTERNODEASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BMDAMDMLEJD__EnterNodeAsync_d__6_TypeDefinitionIndex = 86047;

	struct alignas(8) BMDAMDMLEJD__EnterNodeAsync_d__6
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::DALGALNGMDM* entryData; // 0x18
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::BMDAMDMLEJD* __4__this; // 0x30
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDAMDMLEJD__ENTERNODEASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMDAMDMLEJD__ENTERNODEASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
