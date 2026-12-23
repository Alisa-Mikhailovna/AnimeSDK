#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define JCFPBDDPHPO_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xBFA9640)
#define JCFPBDDPHPO_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA9E00)
#define JCFPBDDPHPO_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xBFA9DA0)

inline static constexpr unsigned int JCFPBDDPHPO_TypeDefinitionIndex = 81150;

	class JCFPBDDPHPO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCFPBDDPHPO_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + JCFPBDDPHPO_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCFPBDDPHPO_IOJCDIKIMLH_OFFSET))(this);
		}

	};
