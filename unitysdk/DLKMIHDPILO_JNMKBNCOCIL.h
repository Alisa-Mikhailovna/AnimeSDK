#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define DLKMIHDPILO_JNMKBNCOCIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1167A200)

inline static constexpr unsigned int DLKMIHDPILO_JNMKBNCOCIL_TypeDefinitionIndex = 80387;

	class DLKMIHDPILO_JNMKBNCOCIL : public ::System::Object
	{
	public:
		::UnityEngine::Quaternion MECHOCFGMKF; // 0x10
		::UnityEngine::Vector3 NCLKEBCHNOG; // 0x20
		::System::Boolean OEKKHDBJHCO; // 0x2C
		::System::Boolean NPHBBCAGDLL; // 0x2D
		::System::Byte _padding0[0x2];
		::UnityEngine::Quaternion DDJBFFBNIGI; // 0x30
		::UnityEngine::Vector3 PECGKNAAKOO; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKMIHDPILO_JNMKBNCOCIL_CTOR_OFFSET))(this);
		}

	};
