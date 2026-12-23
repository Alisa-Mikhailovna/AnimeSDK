#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace Cinemachine { class CinemachineTransposer; }

#define IIMEBHGNNKP_LIMGOPOHDAE_CTOR_OFFSET UNITYSDK_OFFSET(0xBDDE6A0)

inline static constexpr unsigned int IIMEBHGNNKP_LIMGOPOHDAE_TypeDefinitionIndex = 83447;

	class IIMEBHGNNKP_LIMGOPOHDAE : public ::System::Object
	{
	public:
		::Cinemachine::CinemachineTransposer* ENDNGFJNBHN; // 0x10
		::System::Single IEHPFADHJFD; // 0x18
		::System::Boolean IOBJFEJFLJP; // 0x1C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 NHFOKNJCFEG; // 0x20
		::UnityEngine::Vector3 HPNHODGPGLI; // 0x2C
		::System::Single PMHMEGEJDGP; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMEBHGNNKP_LIMGOPOHDAE_CTOR_OFFSET))(this);
		}

	};
