#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define JAEMDKAPIFB_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xBF4DD10)
#define JAEMDKAPIFB_CTOR_OFFSET UNITYSDK_OFFSET(0xBF4DE20)
#define JAEMDKAPIFB_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xBF4DDC0)

inline static constexpr unsigned int JAEMDKAPIFB_TypeDefinitionIndex = 81148;

	class JAEMDKAPIFB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAEMDKAPIFB_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + JAEMDKAPIFB_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAEMDKAPIFB_IOJCDIKIMLH_OFFSET))(this);
		}

	};
