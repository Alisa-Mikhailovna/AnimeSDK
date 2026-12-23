#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define DAJNFLAKEHB_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xF5B03C0)
#define DAJNFLAKEHB_CTOR_OFFSET UNITYSDK_OFFSET(0xF5B0500)
#define DAJNFLAKEHB_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xF5B04A0)

inline static constexpr unsigned int DAJNFLAKEHB_TypeDefinitionIndex = 81130;

	class DAJNFLAKEHB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAJNFLAKEHB_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DAJNFLAKEHB_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAJNFLAKEHB_IOJCDIKIMLH_OFFSET))(this);
		}

	};
