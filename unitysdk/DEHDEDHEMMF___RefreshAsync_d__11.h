#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class DEHDEDHEMMF;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DEHDEDHEMMF___REFRESHASYNC_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x109360)
#define DEHDEDHEMMF___REFRESHASYNC_D__11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int DEHDEDHEMMF___RefreshAsync_d__11_TypeDefinitionIndex = 86199;

	struct alignas(8) DEHDEDHEMMF___RefreshAsync_d__11
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::DEHDEDHEMMF* __4__this; // 0x28
		::System::Object* __u__1; // 0x30
		::System::Byte _padding0[0x10];
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterCamp; // 0x48
		::System::Int32 __1__state; // 0x4C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHDEDHEMMF___REFRESHASYNC_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DEHDEDHEMMF___REFRESHASYNC_D__11_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
