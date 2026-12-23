#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define DNLNBCBJNDP_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0x13E85D70)
#define DNLNBCBJNDP_CTOR_OFFSET UNITYSDK_OFFSET(0x13E85E80)
#define DNLNBCBJNDP_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0x13E85E20)

inline static constexpr unsigned int DNLNBCBJNDP_TypeDefinitionIndex = 81138;

	class DNLNBCBJNDP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLNBCBJNDP_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DNLNBCBJNDP_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLNBCBJNDP_IOJCDIKIMLH_OFFSET))(this);
		}

	};
