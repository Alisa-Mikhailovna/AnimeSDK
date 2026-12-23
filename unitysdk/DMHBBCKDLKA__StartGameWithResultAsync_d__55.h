#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooGameStartResult.h"
class DMHBBCKDLKA;
class HNLDEPMOCKE;
class LDBHNMCGCHE;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMHBBCKDLKA__STARTGAMEWITHRESULTASYNC_D__55_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065DF0)
#define DMHBBCKDLKA__STARTGAMEWITHRESULTASYNC_D__55_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMHBBCKDLKA__StartGameWithResultAsync_d__55_TypeDefinitionIndex = 87748;

	struct alignas(8) DMHBBCKDLKA__StartGameWithResultAsync_d__55
	{
		::System::Object* __u__2; // 0x10
		::System::Byte _padding0[0x8];
		::DMHBBCKDLKA* __4__this; // 0x20
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::ActivityBangboo::BangbooGameStartResult> __t__builder; // 0x28
		::System::Byte _padding1[0x10];
		::System::Object* __u__1; // 0x40
		::System::Byte _padding2[0x8];
		::HNLDEPMOCKE* __7__wrap3; // 0x50
		::LDBHNMCGCHE* _entryLoadingSession_5__3; // 0x58
		::HNLDEPMOCKE* _context_5__2; // 0x60
		::System::UInt32 levelID; // 0x68
		::System::Int32 __1__state; // 0x6C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA__STARTGAMEWITHRESULTASYNC_D__55_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA__STARTGAMEWITHRESULTASYNC_D__55_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
