#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

#define BKDEDNJCIMG_IPLOLODKAKK_COMPARE_OFFSET UNITYSDK_OFFSET(0xC8159F0)
#define BKDEDNJCIMG_IPLOLODKAKK_CTOR_OFFSET UNITYSDK_OFFSET(0xC8159E0)

inline static constexpr unsigned int BKDEDNJCIMG_IPLOLODKAKK_TypeDefinitionIndex = 81349;

	class BKDEDNJCIMG_IPLOLODKAKK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKDEDNJCIMG_IPLOLODKAKK_CTOR_OFFSET))(this);
		}

		::System::Int32 Compare(::UnityEngine::RaycastHit a1, ::UnityEngine::RaycastHit a2)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + BKDEDNJCIMG_IPLOLODKAKK_COMPARE_OFFSET))(this, a1, a2);
		}

	};
