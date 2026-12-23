#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
namespace System { class String; }

#define DKFHFDCEEOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1104F550)
#define DKFHFDCEEOJ_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1104F440)

inline static constexpr unsigned int DKFHFDCEEOJ_TypeDefinitionIndex = 50157;

	class DKFHFDCEEOJ : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::String* PODFJDMHFMK; // 0x10
		::System::String* BJCBMNHOAGO; // 0x18
		::System::Single JIHLNPHKEEP; // 0x20
		::System::Int32 BIKLAFLEIOC; // 0x24
		::System::Boolean BMANOLMNHBK; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single CCAOGMEFNLB; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKFHFDCEEOJ_CTOR_OFFSET))(this);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + DKFHFDCEEOJ_ONBEHAVIOURPLAY_OFFSET))(this, a1, a2);
		}

	};
