#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
class PPGKFABJGDB;
namespace System { class Type; }

#define FMKJKNHIHHA_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0x172C79E0)
#define FMKJKNHIHHA_CTOR_OFFSET UNITYSDK_OFFSET(0x172C7BF0)
#define FMKJKNHIHHA_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0x172C7B90)
#define FMKJKNHIHHA_LAPMHNEJIEF_OFFSET UNITYSDK_OFFSET(0x172C7AB0)

inline static constexpr unsigned int FMKJKNHIHHA_TypeDefinitionIndex = 81127;

	class FMKJKNHIHHA : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKJKNHIHHA_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + FMKJKNHIHHA_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		static ::Cysharp::Threading::Tasks::UniTask LAPMHNEJIEF(::OKIBCDEFAAM* a1, ::PPGKFABJGDB* a2, ::OKIBCDEFAAM* a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::OKIBCDEFAAM*, ::PPGKFABJGDB*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + FMKJKNHIHHA_LAPMHNEJIEF_OFFSET))(a1, a2, a3, a4);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKJKNHIHHA_IOJCDIKIMLH_OFFSET))(this);
		}

	};
