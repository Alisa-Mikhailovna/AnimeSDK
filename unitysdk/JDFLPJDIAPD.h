#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class JEHEMLENCIE;
class LEEEMFAEDLN;
class ODCELNBAEIB;
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define JDFLPJDIAPD_CTOR_OFFSET UNITYSDK_OFFSET(0xBFE8D80)
#define JDFLPJDIAPD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBFE92E0)
#define JDFLPJDIAPD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBFE9110)
#define JDFLPJDIAPD_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0xBFE9200)
#define JDFLPJDIAPD_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xBFE8DC0)

inline static constexpr unsigned int JDFLPJDIAPD_TypeDefinitionIndex = 83772;

	class JDFLPJDIAPD : public ::System::Object
	{
	public:
		::UnityEngine::Transform* GKNBCPMJHMN; // 0x10
		::JEHEMLENCIE* OLNEEDIAGBF; // 0x18
		::LEEEMFAEDLN* EPKIDMNCGAA; // 0x20
		::UnityEngine::GameObject* LBNBPMIFDHI; // 0x28
		::System::String* OINCGJJMAEF; // 0x30
		::System::Single HBDJCFFDGDD; // 0x38
		::UnityEngine::Vector3 BNMMHILFJDD; // 0x3C
		::UnityEngine::Vector3 AOBKAEDDOBC; // 0x48
		::System::Void _ctor(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::UnityEngine::Transform* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JDFLPJDIAPD_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void NPAFMEBNFOB(::ODCELNBAEIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ODCELNBAEIB*))((::PBYTE)hIl2Cpp + JDFLPJDIAPD_NPAFMEBNFOB_OFFSET))(this, a1);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JDFLPJDIAPD_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Boolean KAGICIAJEEA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFLPJDIAPD_KAGICIAJEEA_OFFSET))(this);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFLPJDIAPD_HADOHLNHHGB_OFFSET))(this);
		}

	};
