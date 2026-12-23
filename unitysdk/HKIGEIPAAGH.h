#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGEAIPLAPKC.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace UnityEngine { class Object; }

#define HKIGEIPAAGH_CTOR_OFFSET UNITYSDK_OFFSET(0x17817C40)
#define HKIGEIPAAGH_GIOLCLMABMB_OFFSET UNITYSDK_OFFSET(0x17817CC0)
#define HKIGEIPAAGH_NKOEOJHPKCI_OFFSET UNITYSDK_OFFSET(0x17817D40)

inline static constexpr unsigned int HKIGEIPAAGH_TypeDefinitionIndex = 52085;

	class HKIGEIPAAGH : public ::BGEAIPLAPKC
	{
	public:
		::UnityEngine::Object* HENEPDNFNCN; // 0x30
		::System::Void _ctor(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + HKIGEIPAAGH_CTOR_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask GIOLCLMABMB(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HKIGEIPAAGH_GIOLCLMABMB_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::UnityEngine::Object*> NKOEOJHPKCI(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::UnityEngine::Object*>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HKIGEIPAAGH_NKOEOJHPKCI_OFFSET))(this, a1);
		}

	};
