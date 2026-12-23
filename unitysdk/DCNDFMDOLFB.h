#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define DCNDFMDOLFB_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xF875A00)
#define DCNDFMDOLFB_CTOR_OFFSET UNITYSDK_OFFSET(0xF875E50)
#define DCNDFMDOLFB_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xF875DF0)

inline static constexpr unsigned int DCNDFMDOLFB_TypeDefinitionIndex = 81155;

	class DCNDFMDOLFB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNDFMDOLFB_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DCNDFMDOLFB_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNDFMDOLFB_IOJCDIKIMLH_OFFSET))(this);
		}

	};
