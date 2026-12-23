#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
class JHOCADLMHCA;
namespace System { class Object; }
namespace System { class String; }
namespace System::Net::Http { class HttpClient; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JHOCADLMHCA___GETACCESSTOKEN_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17200)
#define JHOCADLMHCA___GETACCESSTOKEN_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x17210)

inline static constexpr unsigned int JHOCADLMHCA___GetAccessToken_d__12_TypeDefinitionIndex = 52170;

	struct alignas(8) JHOCADLMHCA___GetAccessToken_d__12
	{
		::System::Object* __u__2; // 0x10
		::System::Byte _padding0[0x8];
		::System::Object* __u__1; // 0x20
		::System::Byte _padding1[0x8];
		::System::Net::Http::HttpClient* _client_5__2; // 0x30
		::JHOCADLMHCA* __4__this; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> __t__builder; // 0x40
		::System::Byte _padding2[0x10];
		::System::Int32 __1__state; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHOCADLMHCA___GETACCESSTOKEN_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JHOCADLMHCA___GETACCESSTOKEN_D__12_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
