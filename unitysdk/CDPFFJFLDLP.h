#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define CDPFFJFLDLP_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xDB00960)
#define CDPFFJFLDLP_CTOR_OFFSET UNITYSDK_OFFSET(0xDB00A70)
#define CDPFFJFLDLP_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xDB00A10)

inline static constexpr unsigned int CDPFFJFLDLP_TypeDefinitionIndex = 81136;

	class CDPFFJFLDLP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPFFJFLDLP_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CDPFFJFLDLP_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPFFJFLDLP_IOJCDIKIMLH_OFFSET))(this);
		}

	};
