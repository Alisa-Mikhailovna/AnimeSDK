#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define DIKPENHJEKG_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0x109ECF10)
#define DIKPENHJEKG_CTOR_OFFSET UNITYSDK_OFFSET(0x109ED040)
#define DIKPENHJEKG_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0x109ECFE0)

inline static constexpr unsigned int DIKPENHJEKG_TypeDefinitionIndex = 81156;

	class DIKPENHJEKG : public ::System::Object
	{
	public:
		// static const ::System::Object BCDJOEFBIMO; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIKPENHJEKG_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DIKPENHJEKG_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIKPENHJEKG_IOJCDIKIMLH_OFFSET))(this);
		}

	};
