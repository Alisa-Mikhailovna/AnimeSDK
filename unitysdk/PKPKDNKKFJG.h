#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKAKKMMLOPA.h"
namespace UnityEngine { class Renderer; }

#define PKPKDNKKFJG_CTOR_OFFSET UNITYSDK_OFFSET(0xD440D10)
#define PKPKDNKKFJG_DBEFEPBMBAK_OFFSET UNITYSDK_OFFSET(0xD440C70)

inline static constexpr unsigned int PKPKDNKKFJG_TypeDefinitionIndex = 49322;

	class PKPKDNKKFJG : public ::NKAKKMMLOPA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPKDNKKFJG_CTOR_OFFSET))(this);
		}

		::System::Void DBEFEPBMBAK(::UnityEngine::Renderer* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + PKPKDNKKFJG_DBEFEPBMBAK_OFFSET))(this, a1);
		}

	};
