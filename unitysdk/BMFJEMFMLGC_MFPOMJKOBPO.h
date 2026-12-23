#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace UnityEngine { class Light; }

#define BMFJEMFMLGC_MFPOMJKOBPO_BMEJBIMKILN_1_OFFSET UNITYSDK_OFFSET(0x2C670)
#define BMFJEMFMLGC_MFPOMJKOBPO_BMEJBIMKILN_OFFSET UNITYSDK_OFFSET(0x2C660)

inline static constexpr unsigned int BMFJEMFMLGC_MFPOMJKOBPO_TypeDefinitionIndex = 72949;

	struct alignas(4) BMFJEMFMLGC_MFPOMJKOBPO
	{
		::UnityEngine::Vector3 NPHAFNPMMDF; // 0x10
		::UnityEngine::Color MMMKLCAPCMF; // 0x1C
		::System::Single NCAGHJPIMHO; // 0x2C
		::System::Boolean BMEJBIMKILN(::UnityEngine::Light* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Light*))((::PBYTE)hIl2Cpp + BMFJEMFMLGC_MFPOMJKOBPO_BMEJBIMKILN_OFFSET))(this, a1);
		}

		/*
		::System::Boolean BMEJBIMKILN_1(::BMFJEMFMLGC_MFPOMJKOBPO a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BMFJEMFMLGC_MFPOMJKOBPO))((::PBYTE)hIl2Cpp + BMFJEMFMLGC_MFPOMJKOBPO_BMEJBIMKILN_1_OFFSET))(this, a1);
		}
		*/

	};
