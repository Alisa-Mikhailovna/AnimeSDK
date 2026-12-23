#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AxisType.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace UnityEngine { class CapsuleCollider; }

#define CFGLBPHCFGG_AHPPCNGIJPK_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F80)
#define CFGLBPHCFGG_AHPPCNGIJPK_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xF5FD0)

inline static constexpr unsigned int CFGLBPHCFGG_AHPPCNGIJPK_TypeDefinitionIndex = 72436;

	struct alignas(4) CFGLBPHCFGG_AHPPCNGIJPK
	{
		::RPG::GameCore::AxisType AFMHBENIEPG; // 0x10
		::UnityEngine::Vector3 CLIFHNODGEH; // 0x14
		::UnityEngine::Vector3 EDGNGCFCNID; // 0x20
		::System::Void _ctor(::RPG::GameCore::AxisType a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AxisType, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CFGLBPHCFGG_AHPPCNGIJPK_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PKADDEPKJFN(::UnityEngine::CapsuleCollider* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::CapsuleCollider*))((::PBYTE)hIl2Cpp + CFGLBPHCFGG_AHPPCNGIJPK_PKADDEPKJFN_OFFSET))(this, a1);
		}

	};
