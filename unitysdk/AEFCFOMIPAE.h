#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define AEFCFOMIPAE_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xDA84940)
#define AEFCFOMIPAE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA84A50)
#define AEFCFOMIPAE_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xDA849F0)

inline static constexpr unsigned int AEFCFOMIPAE_TypeDefinitionIndex = 81122;

	class AEFCFOMIPAE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFCFOMIPAE_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AEFCFOMIPAE_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFCFOMIPAE_IOJCDIKIMLH_OFFSET))(this);
		}

	};
