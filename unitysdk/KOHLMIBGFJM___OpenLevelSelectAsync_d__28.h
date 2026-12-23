#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
class KOHLMIBGFJM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KOHLMIBGFJM___OPENLEVELSELECTASYNC_D__28_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1D940)
#define KOHLMIBGFJM___OPENLEVELSELECTASYNC_D__28_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int KOHLMIBGFJM___OpenLevelSelectAsync_d__28_TypeDefinitionIndex = 86073;

	struct alignas(8) KOHLMIBGFJM___OpenLevelSelectAsync_d__28
	{
		::KOHLMIBGFJM* __4__this; // 0x10
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x18
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x8];
		::System::Int32 __1__state; // 0x38
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___OPENLEVELSELECTASYNC_D__28_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KOHLMIBGFJM___OPENLEVELSELECTASYNC_D__28_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
