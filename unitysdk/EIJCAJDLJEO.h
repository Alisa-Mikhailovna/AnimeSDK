#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define EIJCAJDLJEO_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0x16EC5880)
#define EIJCAJDLJEO_CTOR_OFFSET UNITYSDK_OFFSET(0x16EC59A0)
#define EIJCAJDLJEO_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0x16EC5940)

inline static constexpr unsigned int EIJCAJDLJEO_TypeDefinitionIndex = 81158;

	class EIJCAJDLJEO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIJCAJDLJEO_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + EIJCAJDLJEO_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIJCAJDLJEO_IOJCDIKIMLH_OFFSET))(this);
		}

	};
