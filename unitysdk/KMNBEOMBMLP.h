#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class FDEMIEJIALL;
class OKIBCDEFAAM;

#define KMNBEOMBMLP_CMJAHAPNMFM_OFFSET UNITYSDK_OFFSET(0xC4B9E10)
#define KMNBEOMBMLP_CTOR_OFFSET UNITYSDK_OFFSET(0xC4B9F00)

inline static constexpr unsigned int KMNBEOMBMLP_TypeDefinitionIndex = 81164;

	class KMNBEOMBMLP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNBEOMBMLP_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask CMJAHAPNMFM(::OKIBCDEFAAM* a1, ::MENGLBIJAFM a2, ::FDEMIEJIALL* a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::MENGLBIJAFM, ::FDEMIEJIALL*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KMNBEOMBMLP_CMJAHAPNMFM_OFFSET))(this, a1, a2, a3, a4);
		}

	};
