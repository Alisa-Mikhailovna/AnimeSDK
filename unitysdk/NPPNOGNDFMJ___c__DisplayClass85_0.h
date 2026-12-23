#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGameSandboxCompletionResult.h"
#include "unitysdk/System/Object.h"
class KPMAOLIGPAP;
class NPPNOGNDFMJ;
namespace System { class IDisposable; }
namespace System { template <typename T> class Action_1; }

#define NPPNOGNDFMJ___C__DISPLAYCLASS85_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDCF110)
#define NPPNOGNDFMJ___C__DISPLAYCLASS85_0___APPLYEFFECTS_B__0_OFFSET UNITYSDK_OFFSET(0xCDD3A40)
#define NPPNOGNDFMJ___C__DISPLAYCLASS85_0___APPLYEFFECTS_B__1_OFFSET UNITYSDK_OFFSET(0xCDD3D30)
#define NPPNOGNDFMJ___C__DISPLAYCLASS85_0___APPLYEFFECTS_B__2_OFFSET UNITYSDK_OFFSET(0xCDD3C30)

inline static constexpr unsigned int NPPNOGNDFMJ___c__DisplayClass85_0_TypeDefinitionIndex = 63040;

	class NPPNOGNDFMJ___c__DisplayClass85_0 : public ::System::Object
	{
	public:
		::System::IDisposable* exitRegistration; // 0x10
		::System::IDisposable* lease; // 0x18
		::KPMAOLIGPAP* session; // 0x20
		::NPPNOGNDFMJ* __4__this; // 0x28
		::System::Action_1<::RPG::Client::LittleGameSandboxCompletionResult>* __9__2; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS85_0_CTOR_OFFSET))(this);
		}

		::System::Void __ApplyEffects_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS85_0___APPLYEFFECTS_B__0_OFFSET))(this);
		}

		::System::Void __ApplyEffects_b__2(::RPG::Client::LittleGameSandboxCompletionResult a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGameSandboxCompletionResult))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS85_0___APPLYEFFECTS_B__2_OFFSET))(this, a1);
		}

		::System::Void __ApplyEffects_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS85_0___APPLYEFFECTS_B__1_OFFSET))(this);
		}

	};
