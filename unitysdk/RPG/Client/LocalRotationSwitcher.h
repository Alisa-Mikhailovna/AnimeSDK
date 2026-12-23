#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace UnityEngine { class AnimationCurve; }

#define RPG_CLIENT_LOCALROTATIONSWITCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8C4FB0)
#define RPG_CLIENT_LOCALROTATIONSWITCHER_ROTATETO_OFFSET UNITYSDK_OFFSET(0xE8C4D60)
#define RPG_CLIENT_LOCALROTATIONSWITCHER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8C4E60)

namespace RPG::Client
{
	inline static constexpr unsigned int LocalRotationSwitcher_TypeDefinitionIndex = 72111;

	class LocalRotationSwitcher : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::Vector3>* _PoseEulerAngles; // 0x18
		::UnityEngine::AnimationCurve* _Curve; // 0x20
		::System::Single _Duration; // 0x28
		::UnityEngine::Quaternion HKJLKMCDMGB; // 0x2C
		::UnityEngine::Quaternion IBLBKLNHKLL; // 0x3C
		::System::Single LKBKDNAMNEG; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LOCALROTATIONSWITCHER_CTOR_OFFSET))(this);
		}

		::System::Void RotateTo(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_LOCALROTATIONSWITCHER_ROTATETO_OFFSET))(this, a1);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LOCALROTATIONSWITCHER_UPDATE_OFFSET))(this);
		}

	};
}
