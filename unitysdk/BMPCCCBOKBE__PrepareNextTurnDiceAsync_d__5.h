#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BMPCCCBOKBE;
class IDPDJMONKNO;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BMPCCCBOKBE__PREPARENEXTTURNDICEASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2C7C0)
#define BMPCCCBOKBE__PREPARENEXTTURNDICEASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int BMPCCCBOKBE__PrepareNextTurnDiceAsync_d__5_TypeDefinitionIndex = 81046;

	struct alignas(8) BMPCCCBOKBE__PrepareNextTurnDiceAsync_d__5
	{
		::IDPDJMONKNO* _table_5__4; // 0x10
		::BMPCCCBOKBE* __4__this; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* _customDiceFaces_5__2; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::System::Object* __u__2; // 0x30
		::System::Byte _padding0[0x8];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x40
		::System::Byte _padding1[0x10];
		::System::Object* __u__1; // 0x58
		::System::Byte _padding2[0x8];
		::System::Int32 _diceCount_5__3; // 0x68
		::System::Int32 _created_5__5; // 0x6C
		::System::Int32 __1__state; // 0x70
		::System::Int32 _index_5__6; // 0x74
		::System::Int32 ownerRuntimeID; // 0x78
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPCCCBOKBE__PREPARENEXTTURNDICEASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMPCCCBOKBE__PREPARENEXTTURNDICEASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
