#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class Action; }

#define CEDOCEHLDLF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA31700)

inline static constexpr unsigned int CEDOCEHLDLF_TypeDefinitionIndex = 44836;

	class CEDOCEHLDLF : public ::System::Object
	{
	public:
		::System::Action* DPANHIICMLD; // 0x10
		::System::Single IEHPFADHJFD; // 0x18
		::UnityEngine::Vector3 DNFLHFPODGF; // 0x1C
		::UnityEngine::Vector3 ILPMEGCIAOA; // 0x28
		::System::Boolean ELLNLDDDJLO; // 0x34
		::System::Byte _padding0[0x3];
		::System::Single BJMAMHMCOEL; // 0x38
		::UnityEngine::Quaternion LMHMOCNANAE; // 0x3C
		::UnityEngine::Quaternion PHKKNFLLCFF; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDOCEHLDLF_CTOR_OFFSET))(this);
		}

	};
