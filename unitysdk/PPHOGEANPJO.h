#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;

#define PPHOGEANPJO_CMJAHAPNMFM_OFFSET UNITYSDK_OFFSET(0xD4EA4F0)
#define PPHOGEANPJO_CTOR_OFFSET UNITYSDK_OFFSET(0xD4EA5D0)

inline static constexpr unsigned int PPHOGEANPJO_TypeDefinitionIndex = 81167;

	class PPHOGEANPJO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHOGEANPJO_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask CMJAHAPNMFM(::OKIBCDEFAAM* a1, ::MENGLBIJAFM a2, ::OKIBCDEFAAM* a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::MENGLBIJAFM, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + PPHOGEANPJO_CMJAHAPNMFM_OFFSET))(this, a1, a2, a3, a4);
		}

	};
