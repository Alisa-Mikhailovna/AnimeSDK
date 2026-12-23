#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define HICKBAOKIEL___C__DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177A3140)
#define HICKBAOKIEL___C__DISPLAYCLASS0_0__WAITASYNC_B__0_OFFSET UNITYSDK_OFFSET(0x177A3150)
#define HICKBAOKIEL___C__DISPLAYCLASS0_0__WAITASYNC_B__1_OFFSET UNITYSDK_OFFSET(0x177A3180)

inline static constexpr unsigned int HICKBAOKIEL___c__DisplayClass0_0_TypeDefinitionIndex = 86378;

	class HICKBAOKIEL___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Boolean>* completion; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HICKBAOKIEL___C__DISPLAYCLASS0_0_CTOR_OFFSET))(this);
		}

		::System::Void _WaitAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HICKBAOKIEL___C__DISPLAYCLASS0_0__WAITASYNC_B__0_OFFSET))(this);
		}

		::System::Void _WaitAsync_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HICKBAOKIEL___C__DISPLAYCLASS0_0__WAITASYNC_B__1_OFFSET))(this);
		}

	};
