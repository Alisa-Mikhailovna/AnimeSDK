#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CGLNLALCNLM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA388F0)

inline static constexpr unsigned int CGLNLALCNLM_TypeDefinitionIndex = 45592;

	class CGLNLALCNLM : public ::System::Object
	{
	public:
		::System::Single IEHPFADHJFD; // 0x10
		::System::Single LDDFFGJMJLH; // 0x14
		::System::Single BMADCDDCFDN; // 0x18
		::UnityEngine::Vector3 DAAFIEEFPDH; // 0x1C
		::UnityEngine::Vector3 MOJBOFMNEOL; // 0x28
		::System::Single PMHMEGEJDGP; // 0x34
		::System::Int32 KAPFPAKBGOK; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLNLALCNLM_CTOR_OFFSET))(this);
		}

	};
