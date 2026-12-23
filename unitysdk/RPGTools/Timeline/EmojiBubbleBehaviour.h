#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
namespace RPG::GameCore { class GameEntity; }
namespace RPGTools::Timeline { class EmojiBubbleClip; }
namespace UnityEngine { class Transform; }

#define RPGTOOLS_TIMELINE_EMOJIBUBBLEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD93AE0)
#define RPGTOOLS_TIMELINE_EMOJIBUBBLEBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD93230)
#define RPGTOOLS_TIMELINE_EMOJIBUBBLEBEHAVIOUR_LGAEBMDADEN_OFFSET UNITYSDK_OFFSET(0xFD93760)
#define RPGTOOLS_TIMELINE_EMOJIBUBBLEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD93250)
#define RPGTOOLS_TIMELINE_EMOJIBUBBLEBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD93240)

namespace RPGTools::Timeline
{
	inline static constexpr unsigned int EmojiBubbleBehaviour_TypeDefinitionIndex = 49981;

	class EmojiBubbleBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::RPGTools::Timeline::EmojiBubbleClip* _Clip_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_EMOJIBUBBLEBEHAVIOUR_CTOR_OFFSET))(this);
		}

		::RPGTools::Timeline::EmojiBubbleClip* get_Clip()
		{
			return ((::RPGTools::Timeline::EmojiBubbleClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_EMOJIBUBBLEBEHAVIOUR_GET_CLIP_OFFSET))(this);
		}

		::System::Void set_Clip(::RPGTools::Timeline::EmojiBubbleClip* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPGTools::Timeline::EmojiBubbleClip*))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_EMOJIBUBBLEBEHAVIOUR_SET_CLIP_OFFSET))(this, a1);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_EMOJIBUBBLEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, a1, a2);
		}

		::UnityEngine::Transform* LGAEBMDADEN(::RPG::GameCore::GameEntity* a1, ::RPGTools::Timeline::EmojiBubbleClip* a2)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPGTools::Timeline::EmojiBubbleClip*))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_EMOJIBUBBLEBEHAVIOUR_LGAEBMDADEN_OFFSET))(this, a1, a2);
		}

	};
}
