#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define ENDNLDBJHEM_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0x16F7D460)
#define ENDNLDBJHEM_CTOR_OFFSET UNITYSDK_OFFSET(0x16F7D580)
#define ENDNLDBJHEM_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0x16F7D520)

inline static constexpr unsigned int ENDNLDBJHEM_TypeDefinitionIndex = 81144;

	class ENDNLDBJHEM : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDNLDBJHEM_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + ENDNLDBJHEM_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDNLDBJHEM_IOJCDIKIMLH_OFFSET))(this);
		}

	};
