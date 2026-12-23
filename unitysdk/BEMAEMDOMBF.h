#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define BEMAEMDOMBF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8874E0)

inline static constexpr unsigned int BEMAEMDOMBF_TypeDefinitionIndex = 45470;

	class BEMAEMDOMBF : public ::System::Object
	{
	public:
		::System::Action* EMLJHOCGNCC; // 0x10
		::UnityEngine::Transform* FAHLGFCIDMN; // 0x18
		::UnityEngine::AnimationCurve* ANLGGOHJFMK; // 0x20
		::UnityEngine::AnimationCurve* KFCELIGJDAD; // 0x28
		::System::String* BDACPPLKLGL; // 0x30
		::System::Single MCEAIMBIHGH; // 0x38
		::UnityEngine::Quaternion BMDHDNGHOFA; // 0x3C
		::UnityEngine::Vector3 FPINAFPKKOM; // 0x4C
		::UnityEngine::Vector3 DNOBGFPPFLI; // 0x58
		::System::Single IEHPFADHJFD; // 0x64
		::System::Single PMHMEGEJDGP; // 0x68
		::UnityEngine::Quaternion JMODBAACABL; // 0x6C
		::UnityEngine::Vector3 FJBPOFJPFNP; // 0x7C
		::UnityEngine::Vector3 KLDJPNDKLMI; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEMAEMDOMBF_CTOR_OFFSET))(this);
		}

	};
