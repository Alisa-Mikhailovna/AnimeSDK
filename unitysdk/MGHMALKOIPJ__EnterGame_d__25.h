#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/LittleGameSandboxCompletionResult.h"
class DPKGIFLKKJM;
class MGHMALKOIPJ;
namespace RPG::GameCore { class BangbooVsChenlingLevelConfig; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MGHMALKOIPJ__ENTERGAME_D__25_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x24A90)
#define MGHMALKOIPJ__ENTERGAME_D__25_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int MGHMALKOIPJ__EnterGame_d__25_TypeDefinitionIndex = 87739;

	struct alignas(8) MGHMALKOIPJ__EnterGame_d__25
	{
		::DPKGIFLKKJM* _gameInstance_5__2; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::LittleGameSandboxCompletionResult> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x8];
		::RPG::GameCore::BangbooVsChenlingLevelConfig* levelConfig; // 0x40
		::System::Object* __u__2; // 0x48
		::System::Byte _padding2[0x8];
		::MGHMALKOIPJ* __4__this; // 0x58
		::System::Int32 initialWave; // 0x60
		::System::Int32 __1__state; // 0x64
		::System::Boolean enableAutoSettle; // 0x68
		::System::Boolean combineUnlocked; // 0x69
		::System::Boolean skipPreviewEntities; // 0x6A
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHMALKOIPJ__ENTERGAME_D__25_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MGHMALKOIPJ__ENTERGAME_D__25_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
