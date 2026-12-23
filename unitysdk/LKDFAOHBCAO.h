#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define LKDFAOHBCAO_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xC72DA50)
#define LKDFAOHBCAO_CTOR_OFFSET UNITYSDK_OFFSET(0xC72DB70)
#define LKDFAOHBCAO_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xC72DB10)

inline static constexpr unsigned int LKDFAOHBCAO_TypeDefinitionIndex = 81160;

	class LKDFAOHBCAO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDFAOHBCAO_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LKDFAOHBCAO_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDFAOHBCAO_IOJCDIKIMLH_OFFSET))(this);
		}

	};
