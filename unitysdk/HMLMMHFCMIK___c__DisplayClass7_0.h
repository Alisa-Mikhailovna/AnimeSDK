#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HMLMMHFCMIK_MHFHGLMBLIL;
namespace RPG::GameCore { class LittleGameSandboxGroupIsolationConfig; }

#define HMLMMHFCMIK___C__DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17863A80)
#define HMLMMHFCMIK___C__DISPLAYCLASS7_0__ACQUIRE_B__0_OFFSET UNITYSDK_OFFSET(0x17865940)
#define HMLMMHFCMIK___C__DISPLAYCLASS7_0__ACQUIRE_B__1_OFFSET UNITYSDK_OFFSET(0x17865B80)

inline static constexpr unsigned int HMLMMHFCMIK___c__DisplayClass7_0_TypeDefinitionIndex = 63069;

	class HMLMMHFCMIK___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::RPG::GameCore::LittleGameSandboxGroupIsolationConfig* config; // 0x10
		::HMLMMHFCMIK_MHFHGLMBLIL* policy; // 0x18
		::System::Boolean added; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 ownerGroupID; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLMMHFCMIK___C__DISPLAYCLASS7_0_CTOR_OFFSET))(this);
		}

		::System::Void _Acquire_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLMMHFCMIK___C__DISPLAYCLASS7_0__ACQUIRE_B__0_OFFSET))(this);
		}

		::System::Void _Acquire_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLMMHFCMIK___C__DISPLAYCLASS7_0__ACQUIRE_B__1_OFFSET))(this);
		}

	};
