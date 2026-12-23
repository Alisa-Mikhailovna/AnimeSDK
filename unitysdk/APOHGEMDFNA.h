#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define APOHGEMDFNA_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0x176A6C90)
#define APOHGEMDFNA_CTOR_OFFSET UNITYSDK_OFFSET(0x176A6DA0)
#define APOHGEMDFNA_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0x176A6D40)

inline static constexpr unsigned int APOHGEMDFNA_TypeDefinitionIndex = 81146;

	class APOHGEMDFNA : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APOHGEMDFNA_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + APOHGEMDFNA_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + APOHGEMDFNA_IOJCDIKIMLH_OFFSET))(this);
		}

	};
