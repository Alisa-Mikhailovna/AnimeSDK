#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace Cinemachine { class CinemachineTransposer; }

#define RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CMOOKCDKGJE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD554D0)

namespace RPGTools::RoadGenerator
{
	inline static constexpr unsigned int FollowRoadMovement_CMOOKCDKGJE_TypeDefinitionIndex = 50780;

	class FollowRoadMovement_CMOOKCDKGJE : public ::System::Object
	{
	public:
		::Cinemachine::CinemachineTransposer* ENDNGFJNBHN; // 0x10
		::System::Single IEHPFADHJFD; // 0x18
		::UnityEngine::Vector3 HPNHODGPGLI; // 0x1C
		::System::Boolean IOBJFEJFLJP; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single PMHMEGEJDGP; // 0x2C
		::UnityEngine::Vector3 NHFOKNJCFEG; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_ROADGENERATOR_FOLLOWROADMOVEMENT_CMOOKCDKGJE_CTOR_OFFSET))(this);
		}

	};
}
