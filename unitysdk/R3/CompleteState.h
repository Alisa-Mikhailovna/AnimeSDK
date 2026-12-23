#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/CompleteState_ResultStatus.h"
#include "unitysdk/R3/Result.h"
#include "unitysdk/System/Nullable_1.h"
namespace System { class Exception; }

#define R3_COMPLETESTATE_GETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x3EC3BD0)
#define R3_COMPLETESTATE_GET_ISCOMPLETEDORDISPOSED_OFFSET UNITYSDK_OFFSET(0x3EC3BA0)
#define R3_COMPLETESTATE_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3EC3B30)
#define R3_COMPLETESTATE_THROWOBJECTDIPOSEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E3E9760)
#define R3_COMPLETESTATE_TRYGETRESULT_OFFSET UNITYSDK_OFFSET(0x3EC3BB0)
#define R3_COMPLETESTATE_TRYSETDISPOSED_OFFSET UNITYSDK_OFFSET(0x3EC3B00)
#define R3_COMPLETESTATE_TRYSETRESULT_OFFSET UNITYSDK_OFFSET(0x3EC3A60)

namespace R3
{
	inline static constexpr unsigned int CompleteState_TypeDefinitionIndex = 10459;

	struct alignas(8) CompleteState
	{
		::System::Int32 completeState; // 0x10
		::System::Byte _padding0[0x4];
		::System::Exception* error; // 0x18
		::R3::CompleteState_ResultStatus TrySetResult(::R3::Result a1)
		{
			return ((::R3::CompleteState_ResultStatus(*)(::PVOID, ::R3::Result))((::PBYTE)hIl2Cpp + R3_COMPLETESTATE_TRYSETRESULT_OFFSET))(this, a1);
		}

		::System::Boolean TrySetDisposed(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + R3_COMPLETESTATE_TRYSETDISPOSED_OFFSET))(this, a1);
		}

		::System::Boolean get_IsCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_COMPLETESTATE_GET_ISCOMPLETED_OFFSET))(this);
		}

		::System::Boolean get_IsCompletedOrDisposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_COMPLETESTATE_GET_ISCOMPLETEDORDISPOSED_OFFSET))(this);
		}

		::System::Nullable_1<::R3::Result> TryGetResult()
		{
			return ((::System::Nullable_1<::R3::Result>(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_COMPLETESTATE_TRYGETRESULT_OFFSET))(this);
		}

		::System::Exception* GetException()
		{
			return ((::System::Exception*(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_COMPLETESTATE_GETEXCEPTION_OFFSET))(this);
		}

		static ::System::Void ThrowObjectDiposedException()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + R3_COMPLETESTATE_THROWOBJECTDIPOSEDEXCEPTION_OFFSET))();
		}

	};
}
