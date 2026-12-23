#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define FDIEMKDFMNE_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0x17118F60)
#define FDIEMKDFMNE_CTOR_OFFSET UNITYSDK_OFFSET(0x17119080)
#define FDIEMKDFMNE_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0x17119020)

inline static constexpr unsigned int FDIEMKDFMNE_TypeDefinitionIndex = 81120;

	class FDIEMKDFMNE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDIEMKDFMNE_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + FDIEMKDFMNE_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDIEMKDFMNE_IOJCDIKIMLH_OFFSET))(this);
		}

	};
