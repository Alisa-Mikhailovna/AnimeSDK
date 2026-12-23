#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
namespace RPGTools::Timeline { class LockPropStencilClip; }

#define FFFMDHIODJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1717B380)
#define FFFMDHIODJG_GET_CLIP_OFFSET UNITYSDK_OFFSET(0x1717AD70)
#define FFFMDHIODJG_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x1717B060)
#define FFFMDHIODJG_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1717AD90)
#define FFFMDHIODJG_SET_CLIP_OFFSET UNITYSDK_OFFSET(0x1717AD80)

inline static constexpr unsigned int FFFMDHIODJG_TypeDefinitionIndex = 50082;

	class FFFMDHIODJG : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::RPGTools::Timeline::LockPropStencilClip* _Clip_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFMDHIODJG_CTOR_OFFSET))(this);
		}

		::RPGTools::Timeline::LockPropStencilClip* get_Clip()
		{
			return ((::RPGTools::Timeline::LockPropStencilClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFMDHIODJG_GET_CLIP_OFFSET))(this);
		}

		::System::Void set_Clip(::RPGTools::Timeline::LockPropStencilClip* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPGTools::Timeline::LockPropStencilClip*))((::PBYTE)hIl2Cpp + FFFMDHIODJG_SET_CLIP_OFFSET))(this, a1);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + FFFMDHIODJG_ONBEHAVIOURPLAY_OFFSET))(this, a1, a2);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + FFFMDHIODJG_ONBEHAVIOURPAUSE_OFFSET))(this, a1, a2);
		}

	};
