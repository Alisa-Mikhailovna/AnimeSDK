#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonRewardServiceResult.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class MOGINIGBLGN;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOGINIGBLGN___REPLACESKILLASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x269A0)
#define MOGINIGBLGN___REPLACESKILLASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int MOGINIGBLGN___ReplaceSkillAsync_d__8_TypeDefinitionIndex = 86107;

	struct alignas(8) MOGINIGBLGN___ReplaceSkillAsync_d__8
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::DiceyDungeon::DiceyDungeonRewardServiceResult> __t__builder; // 0x28
		::System::Byte _padding1[0x10];
		::MOGINIGBLGN* __4__this; // 0x40
		::System::UInt32 newSkillID; // 0x48
		::System::UInt32 oldSkillID; // 0x4C
		::System::Int32 __1__state; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGINIGBLGN___REPLACESKILLASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOGINIGBLGN___REPLACESKILLASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
