#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooGameStartResult.h"
class DMHBBCKDLKA;
class HNLDEPMOCKE;
class MAOBJJGOCJB;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMHBBCKDLKA___STARTGAMEFLOWASYNC_D__62_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E90)
#define DMHBBCKDLKA___STARTGAMEFLOWASYNC_D__62_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMHBBCKDLKA___StartGameFlowAsync_d__62_TypeDefinitionIndex = 87758;

	struct alignas(8) DMHBBCKDLKA___StartGameFlowAsync_d__62
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::ActivityBangboo::BangbooGameStartResult> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::DMHBBCKDLKA* __4__this; // 0x28
		::MAOBJJGOCJB* _prepare_5__4; // 0x30
		::System::Object* __u__1; // 0x38
		::System::Byte _padding1[0x10];
		::System::Object* __8__1; // 0x50
		::HNLDEPMOCKE* context; // 0x58
		::System::Object* __u__2; // 0x60
		::System::Byte _padding2[0x8];
		::System::Int32 __1__state; // 0x70
		::System::Boolean loadingSucceeded; // 0x74
		::System::Boolean _useSavedBossLineup_5__3; // 0x75
		::System::Byte _padding3[0x2];
		::System::UInt32 _levelID_5__2; // 0x78
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___STARTGAMEFLOWASYNC_D__62_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___STARTGAMEFLOWASYNC_D__62_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
