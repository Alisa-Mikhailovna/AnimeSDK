#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/FDHNDGJCOAC.h"
#include "unitysdk/OGIFJNCAHJK.h"
class DMHBBCKDLKA;
class ECJCDMMAKAK;
class MPAJNPPLKMP;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMHBBCKDLKA___SETTLEASYNC_D__81_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E70)
#define DMHBBCKDLKA___SETTLEASYNC_D__81_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DMHBBCKDLKA___SettleAsync_d__81_TypeDefinitionIndex = 87756;

	struct alignas(8) DMHBBCKDLKA___SettleAsync_d__81
	{
		::ECJCDMMAKAK* finalStatistics; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::OGIFJNCAHJK>* settlementStatistics; // 0x28
		::MPAJNPPLKMP* statistics; // 0x30
		::DMHBBCKDLKA* __4__this; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding0[0x10];
		::System::String* gameTransNo; // 0x58
		::System::Boolean isInfinity; // 0x60
		::System::Boolean skipSettlementPresentation; // 0x61
		::System::Byte _padding1[0x2];
		::System::Int32 __1__state; // 0x64
		::System::UInt32 levelID; // 0x68
		::System::UInt32 generation; // 0x6C
		::System::UInt32 currentWave; // 0x70
		::FDHNDGJCOAC reason; // 0x74
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___SETTLEASYNC_D__81_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMHBBCKDLKA___SETTLEASYNC_D__81_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
