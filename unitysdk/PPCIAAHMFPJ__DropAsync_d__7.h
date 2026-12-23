#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
class JFGLAMDBCCH;
class PPCIAAHMFPJ;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PPCIAAHMFPJ__DROPASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xEF350)
#define PPCIAAHMFPJ__DROPASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

inline static constexpr unsigned int PPCIAAHMFPJ__DropAsync_d__7_TypeDefinitionIndex = 86264;

	struct alignas(8) PPCIAAHMFPJ__DropAsync_d__7
	{
		::PPCIAAHMFPJ* __4__this; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x10];
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::JFGLAMDBCCH*> __t__builder; // 0x30
		::System::Byte _padding1[0x10];
		::System::UInt32 boardSkillID; // 0x48
		::System::Int32 __1__state; // 0x4C
		::System::Int32 boardItemID; // 0x50
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ__DROPASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ__DROPASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
