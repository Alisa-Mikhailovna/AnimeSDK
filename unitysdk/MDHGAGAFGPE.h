#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define MDHGAGAFGPE_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xC8D6130)
#define MDHGAGAFGPE_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D6270)
#define MDHGAGAFGPE_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xC8D6210)

inline static constexpr unsigned int MDHGAGAFGPE_TypeDefinitionIndex = 81134;

	class MDHGAGAFGPE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAGAFGPE_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MDHGAGAFGPE_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAGAFGPE_IOJCDIKIMLH_OFFSET))(this);
		}

	};
