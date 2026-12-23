#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/MVector2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define KDIJJFMOHEC_DCIABNMBAAA_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D1C10)
#define KDIJJFMOHEC_DCIABNMBAAA_FGNDNBIAOIH_OFFSET UNITYSDK_OFFSET(0xC2D2410)
#define KDIJJFMOHEC_DCIABNMBAAA_JHJPDHCEBDD_OFFSET UNITYSDK_OFFSET(0xC2D1090)

inline static constexpr unsigned int KDIJJFMOHEC_DCIABNMBAAA_TypeDefinitionIndex = 79140;

	class KDIJJFMOHEC_DCIABNMBAAA : public ::System::Object
	{
	public:
		::RPG::MVector2 JEOJCFJAKJK; // 0x10
		::System::Single KBNEOKCKFKP; // 0x18
		::System::Single JCFFEEABHCN; // 0x1C
		::UnityEngine::Vector3 BJNKIKNBFOJ; // 0x20
		::RPG::MVector2 GEKAGOAFNLN; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_DCIABNMBAAA_CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 FGNDNBIAOIH(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_DCIABNMBAAA_FGNDNBIAOIH_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 JHJPDHCEBDD(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_DCIABNMBAAA_JHJPDHCEBDD_OFFSET))(this, a1);
		}

	};
