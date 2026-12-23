#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperationResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMDAMDMLEJD;
class JDNPGMPPNLM;
class KLGHLPLDDCD;
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BMDAMDMLEJD__FINISHNODEASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27940)
#define BMDAMDMLEJD__FINISHNODEASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BMDAMDMLEJD__FinishNodeAsync_d__4_TypeDefinitionIndex = 86048;

	struct alignas(8) BMDAMDMLEJD__FinishNodeAsync_d__4
	{
		::System::Object* __u__2; // 0x10
		::System::Byte _padding0[0x8];
		::System::Action* finishBattle; // 0x20
		::System::Object* __u__1; // 0x28
		::System::Byte _padding1[0x8];
		::JDNPGMPPNLM* _levelResult_5__2; // 0x38
		::KLGHLPLDDCD* settlement; // 0x40
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::BMDAMDMLEJD* __4__this; // 0x50
		::System::Object* __8__1; // 0x58
		::System::Action_1<::System::Action*>* registerCloseBattle; // 0x60
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperationResult> __t__builder; // 0x68
		::System::Byte _padding2[0x10];
		::System::Int32 __1__state; // 0x80
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDAMDMLEJD__FINISHNODEASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMDAMDMLEJD__FINISHNODEASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
