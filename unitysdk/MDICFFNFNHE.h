#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGameSandboxCompletionResult.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
class FFAIADMGHHJ;
class KEOMPOEIELK;
namespace System { class IDisposable; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDICFFNFNHE_BIOIJEMBJND_OFFSET UNITYSDK_OFFSET(0xC8DBE80)
#define MDICFFNFNHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DBBE0)
#define MDICFFNFNHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8DC390)
#define MDICFFNFNHE_GLCBMGMGGDL_OFFSET UNITYSDK_OFFSET(0xC8DBCA0)
#define MDICFFNFNHE_IIGGDELDPMK_OFFSET UNITYSDK_OFFSET(0xC8DC3F0)

inline static constexpr unsigned int MDICFFNFNHE_TypeDefinitionIndex = 63050;

	class MDICFFNFNHE : public ::System::Object
	{
	public:
		::System::Func_1<::System::IDisposable*>* AILEEAPENIA; // 0x10
		::System::Func_1<::System::Boolean>* FICPPEEBOGD; // 0x18
		::System::IDisposable* OLOAJINFPNF; // 0x20
		::System::Collections::Generic::List_1<::FFAIADMGHHJ*>* CINPBPLPCAD; // 0x28
		::KEOMPOEIELK* GLBFOBHBNLC; // 0x30
		::System::Nullable_1<::RPG::Client::LittleGameSandboxCompletionResult> DGKJKMDKCBO; // 0x38
		::System::Boolean EADADHGPPEH; // 0x40
		::System::Byte _padding0[0x3];
		::System::Nullable_1<::RPG::Client::LittleGameSandboxCompletionResult> BAKFLEHHJOI; // 0x44
		::System::Void _ctor(::KEOMPOEIELK* a1, ::System::Func_1<::System::IDisposable*>* a2, ::System::Func_1<::System::Boolean>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::KEOMPOEIELK*, ::System::Func_1<::System::IDisposable*>*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MDICFFNFNHE_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean GLCBMGMGGDL(::RPG::Client::LittleGameSandboxCompletionResult a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::LittleGameSandboxCompletionResult))((::PBYTE)hIl2Cpp + MDICFFNFNHE_GLCBMGMGGDL_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDICFFNFNHE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean IIGGDELDPMK(::RPG::Client::LittleGameSandboxCompletionResult a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::LittleGameSandboxCompletionResult))((::PBYTE)hIl2Cpp + MDICFFNFNHE_IIGGDELDPMK_OFFSET))(this, a1);
		}

		::System::Boolean BIOIJEMBJND(::System::Boolean a1, ::RPG::Client::LittleGameSandboxCompletionResult a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::RPG::Client::LittleGameSandboxCompletionResult))((::PBYTE)hIl2Cpp + MDICFFNFNHE_BIOIJEMBJND_OFFSET))(this, a1, a2);
		}

	};
