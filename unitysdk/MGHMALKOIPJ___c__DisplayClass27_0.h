#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGameSandboxCompletionResult.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define MGHMALKOIPJ___C__DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC958460)
#define MGHMALKOIPJ___C__DISPLAYCLASS27_0___AWAITSANDBOXGAMEINITFINISH_B__0_OFFSET UNITYSDK_OFFSET(0xC959740)

inline static constexpr unsigned int MGHMALKOIPJ___c__DisplayClass27_0_TypeDefinitionIndex = 87737;

	class MGHMALKOIPJ___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::RPG::Client::LittleGameSandboxCompletionResult>* completion; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHMALKOIPJ___C__DISPLAYCLASS27_0_CTOR_OFFSET))(this);
		}

		::System::Void __AwaitSandboxGameInitFinish_b__0(::RPG::Client::LittleGameSandboxCompletionResult a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGameSandboxCompletionResult))((::PBYTE)hIl2Cpp + MGHMALKOIPJ___C__DISPLAYCLASS27_0___AWAITSANDBOXGAMEINITFINISH_B__0_OFFSET))(this, a1);
		}

	};
