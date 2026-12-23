#pragma once
#include "unitysdk/unitysdk.h"
class KJPCJOLABDP;
namespace UnityEngine { class Object; }

#define KJPCJOLABDP_GMHDKPPMNME_CTOR_OFFSET UNITYSDK_OFFSET(0x1C830)

inline static constexpr unsigned int KJPCJOLABDP_GMHDKPPMNME_TypeDefinitionIndex = 52125;

	struct alignas(8) KJPCJOLABDP_GMHDKPPMNME
	{
		::KJPCJOLABDP* NDJKPABPJHO; // 0x10
		::System::Int32 GMDBHJKEAEI; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Object* CDANMPGNPHN; // 0x20
		::System::Void _ctor(::KJPCJOLABDP* a1, ::System::Int32 a2, ::UnityEngine::Object* a3)
		{
			return ((::System::Void(*)(::PVOID, ::KJPCJOLABDP*, ::System::Int32, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + KJPCJOLABDP_GMHDKPPMNME_CTOR_OFFSET))(this, a1, a2, a3);
		}

	};
