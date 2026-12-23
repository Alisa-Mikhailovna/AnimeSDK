#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNDJBGAGHLD.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::GameCore { class LittleGameEvent; }

#define CEAHIKEPLBP_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA31680)
#define CEAHIKEPLBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA316F0)

inline static constexpr unsigned int CEAHIKEPLBP_TypeDefinitionIndex = 45186;

	class CEAHIKEPLBP : public ::NNDJBGAGHLD
	{
	public:
		::RPG::GameCore::LittleGameEvent* BHDGCIJPCFN; // 0x10
		::System::Single GCJMFBKLGHI; // 0x18
		::System::Single IDKONBFPBLH; // 0x1C
		::System::UInt32 CEIFACBCNKE; // 0x20
		::UnityEngine::Vector3 AJHKIJLGLOH; // 0x24
		::System::Single MLKDPKEGIML; // 0x30
		::System::Boolean ICEIIAHGPFJ; // 0x34
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 HOHFMIBLDJJ; // 0x38
		::System::Single DPKMOFJOHKB; // 0x44
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEAHIKEPLBP_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEAHIKEPLBP_CLEAR_OFFSET))(this);
		}

	};
