#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
class JHOCADLMHCA;
namespace System { class Object; }
namespace System { class String; }
namespace System::Net::Http { class HttpClient; }
namespace System::Net::Http { class HttpRequestMessage; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JHOCADLMHCA__GETSHEETVALUESV2RAW_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x171B0)
#define JHOCADLMHCA__GETSHEETVALUESV2RAW_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x171C0)

inline static constexpr unsigned int JHOCADLMHCA__GetSheetValuesV2Raw_d__9_TypeDefinitionIndex = 52167;

	struct alignas(8) JHOCADLMHCA__GetSheetValuesV2Raw_d__9
	{
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::String*> __u__1; // 0x10
		::System::String* rangeAddress; // 0x18
		::System::Net::Http::HttpRequestMessage* _request_5__2; // 0x20
		::JHOCADLMHCA* __4__this; // 0x28
		::System::Object* __u__3; // 0x30
		::System::Byte _padding0[0x8];
		::System::Object* __u__2; // 0x40
		::System::Byte _padding1[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> __t__builder; // 0x50
		::System::Byte _padding2[0x10];
		::System::String* sheetID; // 0x68
		::System::String* docID; // 0x70
		::System::Net::Http::HttpClient* _client_5__3; // 0x78
		::System::Int32 __1__state; // 0x80
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHOCADLMHCA__GETSHEETVALUESV2RAW_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JHOCADLMHCA__GETSHEETVALUESV2RAW_D__9_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
