#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class GJDPEGIFLGB;

#define BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD9060)
#define BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCAD8AE0)
#define BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCAD8FD0)
#define BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0xCAD8B90)
#define BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_OGPHPDBCHJA_OFFSET UNITYSDK_OFFSET(0xCAD8A00)

inline static constexpr unsigned int BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_TypeDefinitionIndex = 54513;

	class BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 LDGKLOMDNDK; // 0x10
		::System::Single HPCHCEFOKJB; // 0x1C
		::UnityEngine::Vector3 HELPHCKJKJF; // 0x20
		::UnityEngine::Vector3 BEDPGAOCOHG; // 0x2C
		::System::Single BPFAGEDKECH; // 0x38
		::System::Single NCKJGJHOOCF; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::UnityEngine::Vector3 a1, ::GJDPEGIFLGB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::GJDPEGIFLGB*))((::PBYTE)hIl2Cpp + BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Void OGPHPDBCHJA(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_OGPHPDBCHJA_OFFSET))(this, a1);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 NINDHOGICJD()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_NINDHOGICJD_OFFSET))(this);
		}

	};
