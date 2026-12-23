#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define EMLFDKPGNEK_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0x16F665C0)
#define EMLFDKPGNEK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F666F0)
#define EMLFDKPGNEK_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0x16F66690)

inline static constexpr unsigned int EMLFDKPGNEK_TypeDefinitionIndex = 81151;

	class EMLFDKPGNEK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLFDKPGNEK_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + EMLFDKPGNEK_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLFDKPGNEK_IOJCDIKIMLH_OFFSET))(this);
		}

	};
