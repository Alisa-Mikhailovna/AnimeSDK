#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define BOJPIOJDBAP_HAHMHHGAEOL_FKKNPACOCEF_OFFSET UNITYSDK_OFFSET(0x318B0)

inline static constexpr unsigned int BOJPIOJDBAP_HAHMHHGAEOL_TypeDefinitionIndex = 72760;

	struct alignas(4) BOJPIOJDBAP_HAHMHHGAEOL
	{
		::UnityEngine::Vector3 PECPBEOHOJC; // 0x10
		::UnityEngine::Quaternion IFJHHDGEKGO; // 0x1C
		::System::Single DKMJCCCAHDJ; // 0x2C
		::System::Single MOLIKLCAILM; // 0x30
		::UnityEngine::Vector3 FKKNPACOCEF()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJPIOJDBAP_HAHMHHGAEOL_FKKNPACOCEF_OFFSET))(this);
		}

	};
