#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OKIBCDEFAAM;
namespace System { class Type; }

#define MHMGMNNCDJP_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xC9849B0)
#define MHMGMNNCDJP_CTOR_OFFSET UNITYSDK_OFFSET(0xC984AC0)
#define MHMGMNNCDJP_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xC984A60)

inline static constexpr unsigned int MHMGMNNCDJP_TypeDefinitionIndex = 81124;

	class MHMGMNNCDJP : public ::System::Object
	{
	public:
		// static const ::System::Object BPFLBDCGOKF; // 0x0
		// static const ::System::Object ILLLNKKBHKD; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMGMNNCDJP_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MHMGMNNCDJP_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

		::System::Type* IOJCDIKIMLH()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMGMNNCDJP_IOJCDIKIMLH_OFFSET))(this);
		}

	};
