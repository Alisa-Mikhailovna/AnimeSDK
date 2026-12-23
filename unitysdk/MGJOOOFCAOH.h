#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define MGJOOOFCAOH_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xC95FAE0)
#define MGJOOOFCAOH_CTOR_OFFSET UNITYSDK_OFFSET(0xC95FC10)
#define MGJOOOFCAOH_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xC95FBB0)

inline static constexpr unsigned int MGJOOOFCAOH_TypeDefinitionIndex = 81153;

	class MGJOOOFCAOH : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJOOOFCAOH_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MGJOOOFCAOH_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJOOOFCAOH_IOJCDIKIMLH_OFFSET))(this);
		}

	};
