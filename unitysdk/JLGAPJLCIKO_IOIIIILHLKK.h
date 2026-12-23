#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define JLGAPJLCIKO_IOIIIILHLKK_CTOR_OFFSET UNITYSDK_OFFSET(0x15A0)

inline static constexpr unsigned int JLGAPJLCIKO_IOIIIILHLKK_TypeDefinitionIndex = 73872;

	struct alignas(4) JLGAPJLCIKO_IOIIIILHLKK
	{
		::UnityEngine::Vector3 JJCBICIJEIM; // 0x10
		::UnityEngine::Vector3 EHNHNANECFJ; // 0x1C
		::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JLGAPJLCIKO_IOIIIILHLKK_CTOR_OFFSET))(this, a1, a2);
		}

	};
