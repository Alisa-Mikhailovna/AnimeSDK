#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
namespace RPGTools::Timeline { class TalkImageV2ShowClip; }
namespace RPGTools::Timeline { class TalkImageV2TransformData; }
namespace System { class Object; }

#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3D930)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFE3D500)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_JFHJJOJEEHH_OFFSET UNITYSDK_OFFSET(0xFE3D780)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_MAPAKOMMCEF_OFFSET UNITYSDK_OFFSET(0xFE3D880)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFE3D520)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFE3D6E0)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFE3D510)

namespace RPGTools::Timeline
{
	inline static constexpr unsigned int TalkImageV2ShowBehaviour_TypeDefinitionIndex = 50297;

	class TalkImageV2ShowBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Boolean EnableTransform; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 Position; // 0x14
		::UnityEngine::Vector3 Rotation; // 0x20
		::UnityEngine::Vector3 Scale; // 0x2C
		::RPGTools::Timeline::TalkImageV2ShowClip* _Clip_k__BackingField; // 0x38
		::RPGTools::Timeline::TalkImageV2TransformData* _Data; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_CTOR_OFFSET))(this);
		}

		::RPGTools::Timeline::TalkImageV2ShowClip* get_Clip()
		{
			return ((::RPGTools::Timeline::TalkImageV2ShowClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_GET_CLIP_OFFSET))(this);
		}

		::System::Void set_Clip(::RPGTools::Timeline::TalkImageV2ShowClip* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPGTools::Timeline::TalkImageV2ShowClip*))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_SET_CLIP_OFFSET))(this, a1);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, a1, a2);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::System::Object* a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_PROCESSFRAME_OFFSET))(this, a1, a2, a3);
		}

		::System::Void JFHJJOJEEHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_JFHJJOJEEHH_OFFSET))(this);
		}

		::System::Void MAPAKOMMCEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_TALKIMAGEV2SHOWBEHAVIOUR_MAPAKOMMCEF_OFFSET))(this);
		}

	};
}
