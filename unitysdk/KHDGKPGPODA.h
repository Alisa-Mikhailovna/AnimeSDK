#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class String; }

#define KHDGKPGPODA_CTOR_OFFSET UNITYSDK_OFFSET(0x1B8A0)
#define KHDGKPGPODA_GET_EFFECTPATH_OFFSET UNITYSDK_OFFSET(0x1D30)
#define KHDGKPGPODA_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x1B890)
#define KHDGKPGPODA_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x1B860)
#define KHDGKPGPODA_GET_WORLDROTATION_OFFSET UNITYSDK_OFFSET(0x1B880)

inline static constexpr unsigned int KHDGKPGPODA_TypeDefinitionIndex = 82812;

	struct alignas(8) KHDGKPGPODA
	{
		::System::String* _EffectPath_k__BackingField; // 0x10
		::UnityEngine::Vector3 _WorldPosition_k__BackingField; // 0x18
		::UnityEngine::Quaternion _WorldRotation_k__BackingField; // 0x24
		::System::Single _Scale_k__BackingField; // 0x34
		::System::Void _ctor(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + KHDGKPGPODA_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::String* get_EffectPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHDGKPGPODA_GET_EFFECTPATH_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_WorldPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KHDGKPGPODA_GET_WORLDPOSITION_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_WorldRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + KHDGKPGPODA_GET_WORLDROTATION_OFFSET))(this);
		}

		::System::Single get_Scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KHDGKPGPODA_GET_SCALE_OFFSET))(this);
		}

	};
