#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KFELGAIGHAP;
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define BPDHKJMAPHD_CTOR_OFFSET UNITYSDK_OFFSET(0xD158F70)

inline static constexpr unsigned int BPDHKJMAPHD_TypeDefinitionIndex = 59751;

	class BPDHKJMAPHD : public ::System::Object
	{
	public:
		::KFELGAIGHAP* BOFJEGFODBF; // 0x10
		::UnityEngine::Collider* BKNFNKPDNPP; // 0x18
		::UnityEngine::Transform* PDIMNOGOPKJ; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPDHKJMAPHD_CTOR_OFFSET))(this);
		}

	};
