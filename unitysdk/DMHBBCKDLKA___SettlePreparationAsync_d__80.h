#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooGameStartResult.h"
class DMHBBCKDLKA;
class ECJCDMMAKAK;
class MAOBJJGOCJB;
class MPDCILLJHAG;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMHBBCKDLKA___SETTLEPREPARATIONASYNC_D__80_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E80)
#define DMHBBCKDLKA___SETTLEPREPARATIONASYNC_D__80_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMHBBCKDLKA___SettlePreparationAsync_d__80_TypeDefinitionIndex = 87757;

	struct alignas(8) DMHBBCKDLKA___SettlePreparationAsync_d__80
	{
		::Cysharp::Threading::Tasks::UniTask_Awaiter __u__1; // 0x10
		::MAOBJJGOCJB* prepare; // 0x20
		::ECJCDMMAKAK* _record_5__4; // 0x28
		::DMHBBCKDLKA* __4__this; // 0x30
		::System::Object* __u__2; // 0x38
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::ActivityBangboo::BangbooGameStartResult> __t__builder; // 0x50
		::System::Byte _padding1[0x10];
		::MPDCILLJHAG* _hole_5__2; // 0x68
		::System::UInt32 _completedWaves_5__3; // 0x70
		::System::UInt32 generation; // 0x74
		::System::Int32 __1__state; // 0x78
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___SETTLEPREPARATIONASYNC_D__80_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___SETTLEPREPARATIONASYNC_D__80_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
