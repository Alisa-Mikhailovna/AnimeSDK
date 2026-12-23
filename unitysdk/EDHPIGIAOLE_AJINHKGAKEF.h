#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class CHALEFNMKHD;
class JLMHPEHICNM;
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define EDHPIGIAOLE_AJINHKGAKEF_CLEAR_OFFSET UNITYSDK_OFFSET(0x15D06EF0)
#define EDHPIGIAOLE_AJINHKGAKEF_CTOR_OFFSET UNITYSDK_OFFSET(0x15D06F90)

inline static constexpr unsigned int EDHPIGIAOLE_AJINHKGAKEF_TypeDefinitionIndex = 59765;

	class EDHPIGIAOLE_AJINHKGAKEF : public ::System::Object
	{
	public:
		::UnityEngine::Transform* MCLLALGABAB; // 0x10
		::UnityEngine::AnimationCurve* ADIKANHDFGG; // 0x18
		::JLMHPEHICNM* BGODALLNIAK; // 0x20
		::CHALEFNMKHD* AJGHKBPIEKC; // 0x28
		::UnityEngine::Quaternion KHOPAMJJINE; // 0x30
		::System::Boolean DPJCMAKDGCF; // 0x40
		::System::Byte _padding0[0x3];
		::System::Single IEHPFADHJFD; // 0x44
		::System::Single LCEMECHAMCM; // 0x48
		::UnityEngine::Quaternion HIINJOIAHIM; // 0x4C
		::UnityEngine::Vector3 LDDBFJDDNJO; // 0x5C
		::UnityEngine::Vector3 PLLGEEEBHPO; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_AJINHKGAKEF_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_AJINHKGAKEF_CLEAR_OFFSET))(this);
		}

	};
