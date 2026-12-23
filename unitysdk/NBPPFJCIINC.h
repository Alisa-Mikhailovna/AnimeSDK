#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define NBPPFJCIINC_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xCB619B0)
#define NBPPFJCIINC_CTOR_OFFSET UNITYSDK_OFFSET(0xCB62160)
#define NBPPFJCIINC_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xCB62100)

inline static constexpr unsigned int NBPPFJCIINC_TypeDefinitionIndex = 81126;

	class NBPPFJCIINC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPPFJCIINC_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NBPPFJCIINC_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPPFJCIINC_IOJCDIKIMLH_OFFSET))(this);
		}

	};
