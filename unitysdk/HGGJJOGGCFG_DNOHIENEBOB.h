#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class LAJCPEFEOPN;

#define HGGJJOGGCFG_DNOHIENEBOB_CTOR_OFFSET UNITYSDK_OFFSET(0x1775CC40)

inline static constexpr unsigned int HGGJJOGGCFG_DNOHIENEBOB_TypeDefinitionIndex = 72497;

	class HGGJJOGGCFG_DNOHIENEBOB : public ::System::Object
	{
	public:
		::LAJCPEFEOPN* IGPNICLDPOM; // 0x10
		::System::Single DJIMDMILKHB; // 0x18
		::UnityEngine::Vector3 PGJJCGGBCKK; // 0x1C
		::UnityEngine::Vector3 DLKMKNFJLIK; // 0x28
		::System::Single HLNAPBECHME; // 0x34
		::System::Void _ctor(::LAJCPEFEOPN* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::LAJCPEFEOPN*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HGGJJOGGCFG_DNOHIENEBOB_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

	};
