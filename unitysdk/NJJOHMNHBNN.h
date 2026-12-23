#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define NJJOHMNHBNN_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xCCAB5C0)
#define NJJOHMNHBNN_CTOR_OFFSET UNITYSDK_OFFSET(0xCCAB6D0)
#define NJJOHMNHBNN_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xCCAB670)

inline static constexpr unsigned int NJJOHMNHBNN_TypeDefinitionIndex = 81142;

	class NJJOHMNHBNN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJOHMNHBNN_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NJJOHMNHBNN_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJOHMNHBNN_IOJCDIKIMLH_OFFSET))(this);
		}

	};
