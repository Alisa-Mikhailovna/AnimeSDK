#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class IOLPDGPKDCE;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define IOLPDGPKDCE_CGEAGCGHDBA_OFFSET UNITYSDK_OFFSET(0xBED71D0)
#define IOLPDGPKDCE_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xBED7100)
#define IOLPDGPKDCE_CTOR_OFFSET UNITYSDK_OFFSET(0xBED70B0)
#define IOLPDGPKDCE_GBMHOGNNJHP_OFFSET UNITYSDK_OFFSET(0xBED7000)
#define IOLPDGPKDCE_GPCEKNFDKHA_OFFSET UNITYSDK_OFFSET(0xBED7250)
#define IOLPDGPKDCE_OPMAANFKJOE_OFFSET UNITYSDK_OFFSET(0xBED7170)

inline static constexpr unsigned int IOLPDGPKDCE_TypeDefinitionIndex = 86288;

	class IOLPDGPKDCE : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* LEBFMENFGEB; // 0x10
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* CFICHJGFPMM; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLPDGPKDCE_CTOR_OFFSET))(this);
		}

		static ::IOLPDGPKDCE* GBMHOGNNJHP()
		{
			return ((::IOLPDGPKDCE*(*)())((::PBYTE)hIl2Cpp + IOLPDGPKDCE_GBMHOGNNJHP_OFFSET))();
		}

		::System::Void OPMAANFKJOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLPDGPKDCE_OPMAANFKJOE_OFFSET))(this);
		}

		::System::Void CIHFGJDCHIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLPDGPKDCE_CIHFGJDCHIA_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask CGEAGCGHDBA()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLPDGPKDCE_CGEAGCGHDBA_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask GPCEKNFDKHA()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLPDGPKDCE_GPCEKNFDKHA_OFFSET))(this);
		}

	};
