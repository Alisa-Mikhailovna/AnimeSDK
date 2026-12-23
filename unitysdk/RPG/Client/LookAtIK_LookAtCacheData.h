#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LookAtTargetData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class LookAtIK; }
namespace RPG::Client { class LookAtTargetConstraint; }
namespace System { class String; }
namespace UnityEngine { class MonoBehaviour; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_COPYTO_OFFSET UNITYSDK_OFFSET(0xE8EAF00)
#define RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE8E0FD0)
#define RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE8EB240)

namespace RPG::Client
{
	inline static constexpr unsigned int LookAtIK_LookAtCacheData_TypeDefinitionIndex = 71618;

	class LookAtIK_LookAtCacheData : public ::System::Object
	{
	public:
		::RPG::Client::LookAtTargetData LookAtData; // 0x10
		::System::String* _SolverUniqueName; // 0x98
		::UnityEngine::Transform* LookAtTarget; // 0xA0
		::RPG::Client::LookAtTargetConstraint* LookAtConstraint; // 0xA8
		::System::Single LookAtToTargetSpeed; // 0xB0
		::System::Single OverrideLookAtFadeOutTime; // 0xB4
		::System::Single LeftRightFilterIntensity; // 0xB8
		::System::Single OverrideLookAtSpeed; // 0xBC
		::UnityEngine::Vector3 PrevTracePos; // 0xC0
		::System::Single UpDownFilterIntensity; // 0xCC
		::System::Single FadeOutTime; // 0xD0
		::System::Single OverrideLookAtFadeInTime; // 0xD4
		::System::Single StopSpeed; // 0xD8
		::System::Single Speed; // 0xDC
		::System::Single FadeInTime; // 0xE0
		::System::Void _ctor(::RPG::Client::LookAtIK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LookAtIK*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_CTOR_OFFSET))(this, a1);
		}

		::System::Void CopyTo(::UnityEngine::MonoBehaviour* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_COPYTO_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_DISPOSE_OFFSET))(this);
		}

	};
}
