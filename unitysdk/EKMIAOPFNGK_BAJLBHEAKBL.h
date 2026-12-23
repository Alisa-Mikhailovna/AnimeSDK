#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace UnityEngine { class Transform; }

#define EKMIAOPFNGK_BAJLBHEAKBL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F18F40)

inline static constexpr unsigned int EKMIAOPFNGK_BAJLBHEAKBL_TypeDefinitionIndex = 71598;

	class EKMIAOPFNGK_BAJLBHEAKBL : public ::System::Object
	{
	public:
		::UnityEngine::Transform* EEHPALPMDPG; // 0x10
		::System::Single NDJMDMNILJH; // 0x18
		::UnityEngine::Vector3 POFBMMIJEEL; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKMIAOPFNGK_BAJLBHEAKBL_CTOR_OFFSET))(this);
		}

	};
