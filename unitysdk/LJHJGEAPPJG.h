#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define LJHJGEAPPJG_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xC717290)
#define LJHJGEAPPJG_CTOR_OFFSET UNITYSDK_OFFSET(0xC7175B0)
#define LJHJGEAPPJG_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xC717550)
#define LJHJGEAPPJG_OCHMKNLDKBI_OFFSET UNITYSDK_OFFSET(0xC717360)

inline static constexpr unsigned int LJHJGEAPPJG_TypeDefinitionIndex = 81140;

	class LJHJGEAPPJG : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHJGEAPPJG_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LJHJGEAPPJG_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		static ::OKIBCDEFAAM* OCHMKNLDKBI(::OKIBCDEFAAM* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + LJHJGEAPPJG_OCHMKNLDKBI_OFFSET))(a1);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHJGEAPPJG_IOJCDIKIMLH_OFFSET))(this);
		}

	};
