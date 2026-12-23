#pragma once
#include "unitysdk/unitysdk.h"
class EHALLJJCEJI;
namespace UnityEngine { class Object; }

#define EHALLJJCEJI_ABGIBKPIGAL_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

inline static constexpr unsigned int EHALLJJCEJI_ABGIBKPIGAL_TypeDefinitionIndex = 52133;

	struct alignas(8) EHALLJJCEJI_ABGIBKPIGAL
	{
		::EHALLJJCEJI* NDJKPABPJHO; // 0x10
		::UnityEngine::Object* CDANMPGNPHN; // 0x18
		::System::Void _ctor(::EHALLJJCEJI* a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::EHALLJJCEJI*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + EHALLJJCEJI_ABGIBKPIGAL_CTOR_OFFSET))(this, a1, a2);
		}

	};
