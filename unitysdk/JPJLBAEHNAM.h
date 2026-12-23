#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JPJLBAEHNAM_ADHPBPBMJPK_OFFSET UNITYSDK_OFFSET(0xC1E2640)
#define JPJLBAEHNAM_BEMDNIPJHAG_OFFSET UNITYSDK_OFFSET(0xC1E2420)
#define JPJLBAEHNAM_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E2950)
#define JPJLBAEHNAM_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xC1E2740)
#define JPJLBAEHNAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1E2900)

inline static constexpr unsigned int JPJLBAEHNAM_TypeDefinitionIndex = 86327;

	class JPJLBAEHNAM : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTask PINIHADMBAE; // 0x10
		::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTaskCompletionSource*>* MOFMOGGCHHJ; // 0x20
		::System::Int32 OBHGCAFALCJ; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJLBAEHNAM_CTOR_OFFSET))(this);
		}

		::System::Void BEMDNIPJHAG(::System::Func_1<::Cysharp::Threading::Tasks::UniTask>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::Cysharp::Threading::Tasks::UniTask>*))((::PBYTE)hIl2Cpp + JPJLBAEHNAM_BEMDNIPJHAG_OFFSET))(this, a1);
		}

		::System::Void DDKJIMBJBMH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJLBAEHNAM_DDKJIMBJBMH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJLBAEHNAM_DISPOSE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask ADHPBPBMJPK(::System::Func_1<::Cysharp::Threading::Tasks::UniTask>* a1, ::Cysharp::Threading::Tasks::UniTask a2, ::Cysharp::Threading::Tasks::UniTaskCompletionSource* a3, ::System::Int32 a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Func_1<::Cysharp::Threading::Tasks::UniTask>*, ::Cysharp::Threading::Tasks::UniTask, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::System::Int32))((::PBYTE)hIl2Cpp + JPJLBAEHNAM_ADHPBPBMJPK_OFFSET))(this, a1, a2, a3, a4);
		}

	};
