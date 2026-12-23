#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define PAGMMHFCAJJ___C__DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D9D10)
#define PAGMMHFCAJJ___C__DISPLAYCLASS14_0___WAITFORSTREAMINGASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xD0D9D20)

inline static constexpr unsigned int PAGMMHFCAJJ___c__DisplayClass14_0_TypeDefinitionIndex = 87792;

	class PAGMMHFCAJJ___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* completion; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ___C__DISPLAYCLASS14_0_CTOR_OFFSET))(this);
		}

		::System::Void __WaitForStreamingAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGMMHFCAJJ___C__DISPLAYCLASS14_0___WAITFORSTREAMINGASYNC_B__0_OFFSET))(this);
		}

	};
