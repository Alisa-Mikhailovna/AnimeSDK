#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OABONKPCGKA;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DIKPENHJEKG__EXECUTEASYNC_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7472D0)
#define DIKPENHJEKG__EXECUTEASYNC_D__1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DIKPENHJEKG__ExecuteAsync_d__1_TypeDefinitionIndex = 81157;

	struct alignas(8) DIKPENHJEKG__ExecuteAsync_d__1
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::OABONKPCGKA* _character_5__2; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::OKIBCDEFAAM* actionEntity; // 0x30
		::Il2CppArray<::System::Int32>* _faces_5__4; // 0x38
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x40
		::System::Int32 _diceCount_5__3; // 0x50
		::System::Boolean _isFaceValueRandom_5__5; // 0x54
		::System::Byte _padding1[0x3];
		::System::Int32 __1__state; // 0x58
		::System::Int32 _index_5__6; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIKPENHJEKG__EXECUTEASYNC_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DIKPENHJEKG__EXECUTEASYNC_D__1_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
