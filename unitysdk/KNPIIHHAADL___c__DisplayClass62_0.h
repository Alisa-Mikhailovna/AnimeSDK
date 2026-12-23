#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class KNPIIHHAADL;

#define KNPIIHHAADL___C__DISPLAYCLASS62_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4EE210)
#define KNPIIHHAADL___C__DISPLAYCLASS62_0___RESETASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xC4EE220)

inline static constexpr unsigned int KNPIIHHAADL___c__DisplayClass62_0_TypeDefinitionIndex = 86651;

	class KNPIIHHAADL___c__DisplayClass62_0 : public ::System::Object
	{
	public:
		::KNPIIHHAADL* __4__this; // 0x10
		::System::Boolean rerolled; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPIIHHAADL___C__DISPLAYCLASS62_0_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> __ResetAsync_b__0(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KNPIIHHAADL___C__DISPLAYCLASS62_0___RESETASYNC_B__0_OFFSET))(this, a1);
		}

	};
