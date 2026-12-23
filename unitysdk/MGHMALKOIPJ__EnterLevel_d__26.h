#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPreparationKind.h"
#include "unitysdk/RPG/Client/LittleGameSandboxCompletionResult.h"
class AMKNOKFMPKG;
class EAEAHAEBJCH;
class MGHMALKOIPJ;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MGHMALKOIPJ__ENTERLEVEL_D__26_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x24AA0)
#define MGHMALKOIPJ__ENTERLEVEL_D__26_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int MGHMALKOIPJ__EnterLevel_d__26_TypeDefinitionIndex = 87740;

	struct alignas(8) MGHMALKOIPJ__EnterLevel_d__26
	{
		::AMKNOKFMPKG* levelService; // 0x10
		::EAEAHAEBJCH* level; // 0x18
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::RPG::Client::LittleGameSandboxCompletionResult> __t__builder; // 0x20
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x38
		::System::Byte _padding1[0x8];
		::MGHMALKOIPJ* __4__this; // 0x48
		::System::UInt32 levelID; // 0x50
		::RPG::Client::ActivityBangboo::BangbooPreparationKind preparationKind; // 0x54
		::System::Boolean enableAutoSettle; // 0x58
		::System::Boolean skipPreviewEntities; // 0x59
		::System::Byte _padding2[0x2];
		::System::Int32 __1__state; // 0x5C
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHMALKOIPJ__ENTERLEVEL_D__26_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MGHMALKOIPJ__ENTERLEVEL_D__26_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
