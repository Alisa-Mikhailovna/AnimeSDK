#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class LittleGameSandboxGroupIsolationConfig; }

#define HMLMMHFCMIK_MHFHGLMBLIL_CTOR_OFFSET UNITYSDK_OFFSET(0x17863B50)

inline static constexpr unsigned int HMLMMHFCMIK_MHFHGLMBLIL_TypeDefinitionIndex = 63066;

	class HMLMMHFCMIK_MHFHGLMBLIL : public ::System::Object
	{
	public:
		::RPG::GameCore::LittleGameSandboxGroupIsolationConfig* EABKOHGCHFP; // 0x10
		::System::UInt32 AJKMAOLMGDM; // 0x18
		::System::Int32 MBCACNKDMFG; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLMMHFCMIK_MHFHGLMBLIL_CTOR_OFFSET))(this);
		}

	};
