#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define JNDILCLFOAD___C__DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1966A0)
#define JNDILCLFOAD___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xC1966B0)
#define JNDILCLFOAD___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__1_OFFSET UNITYSDK_OFFSET(0xC1966E0)
#define JNDILCLFOAD___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__2_OFFSET UNITYSDK_OFFSET(0xC196710)

inline static constexpr unsigned int JNDILCLFOAD___c__DisplayClass0_0_TypeDefinitionIndex = 85188;

	class JNDILCLFOAD___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Boolean>* completion; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDILCLFOAD___C__DISPLAYCLASS0_0_CTOR_OFFSET))(this);
		}

		::System::Void _ConfirmAsync_b__0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JNDILCLFOAD___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__0_OFFSET))(this, a1);
		}

		::System::Void _ConfirmAsync_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDILCLFOAD___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__1_OFFSET))(this);
		}

		::System::Void _ConfirmAsync_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDILCLFOAD___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__2_OFFSET))(this);
		}

	};
