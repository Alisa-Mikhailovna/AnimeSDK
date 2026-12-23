#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define PFLANKNDLME_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xD3493F0)
#define PFLANKNDLME_CTOR_OFFSET UNITYSDK_OFFSET(0xD349530)
#define PFLANKNDLME_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xD3494D0)

inline static constexpr unsigned int PFLANKNDLME_TypeDefinitionIndex = 81132;

	class PFLANKNDLME : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLANKNDLME_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + PFLANKNDLME_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLANKNDLME_IOJCDIKIMLH_OFFSET))(this);
		}

	};
