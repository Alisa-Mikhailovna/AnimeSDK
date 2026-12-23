#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class HBEGPBBCBDL;
namespace Entitas { class IContext; }
namespace RPG { template <typename T> class PoolList_1; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ILLGJKLMADF__REMOVEBUFFSBYTAGASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11E50)
#define ILLGJKLMADF__REMOVEBUFFSBYTAGASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int ILLGJKLMADF__RemoveBuffsByTagAsync_d__8_TypeDefinitionIndex = 80962;

	struct alignas(8) ILLGJKLMADF__RemoveBuffsByTagAsync_d__8
	{
		::Entitas::IContext* _context_5__3; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x20
		::HBEGPBBCBDL* component; // 0x30
		::RPG::PoolList_1<::System::Int32>* _buffRuntimeIDs_5__2; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding0[0x8];
		::MENGLBIJAFM buffTag; // 0x50
		::System::Int32 _index_5__4; // 0x54
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLGJKLMADF__REMOVEBUFFSBYTAGASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ILLGJKLMADF__REMOVEBUFFSBYTAGASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
