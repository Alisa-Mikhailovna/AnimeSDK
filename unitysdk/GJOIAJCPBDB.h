#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class APGANJFJAGL;
class IMPIEEHBDPL;
class OKIBCDEFAAM;

#define GJOIAJCPBDB_CMJAHAPNMFM_OFFSET UNITYSDK_OFFSET(0x175162E0)
#define GJOIAJCPBDB_LAPJMFFJAMI_OFFSET UNITYSDK_OFFSET(0x175163C0)
#define GJOIAJCPBDB_OKBJOJAJOOM_OFFSET UNITYSDK_OFFSET(0x17516890)
#define GJOIAJCPBDB_PPNDNNDCOAC_OFFSET UNITYSDK_OFFSET(0x17516A10)

inline static constexpr unsigned int GJOIAJCPBDB_TypeDefinitionIndex = 81004;

	class GJOIAJCPBDB : public ::System::Object
	{
	public:
		static ::Cysharp::Threading::Tasks::UniTask CMJAHAPNMFM(::APGANJFJAGL* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::APGANJFJAGL*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GJOIAJCPBDB_CMJAHAPNMFM_OFFSET))(a1, a2);
		}

		static ::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> LAPJMFFJAMI(::APGANJFJAGL* a1, ::OKIBCDEFAAM* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::APGANJFJAGL*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GJOIAJCPBDB_LAPJMFFJAMI_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean OKBJOJAJOOM(::APGANJFJAGL* a1, ::OKIBCDEFAAM* a2)
		{
			return ((::System::Boolean(*)(::APGANJFJAGL*, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + GJOIAJCPBDB_OKBJOJAJOOM_OFFSET))(a1, a2);
		}

		static ::Cysharp::Threading::Tasks::UniTask PPNDNNDCOAC(::APGANJFJAGL* a1, ::IMPIEEHBDPL* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::APGANJFJAGL*, ::IMPIEEHBDPL*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GJOIAJCPBDB_PPNDNNDCOAC_OFFSET))(a1, a2, a3);
		}

	};
