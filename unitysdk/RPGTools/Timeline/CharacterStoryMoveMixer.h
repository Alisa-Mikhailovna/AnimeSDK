#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPGTools/Timeline/OverrideTransformMixer.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
namespace RPGTools::Timeline { class CharacterStoryMoveTrack; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_BGEGCBDOBHN_OFFSET UNITYSDK_OFFSET(0xFD7FDE0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD80210)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_EKHKDJGLBOD_OFFSET UNITYSDK_OFFSET(0xFD7F0A0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_HCDGIKLOCME_OFFSET UNITYSDK_OFFSET(0xFD7FE50)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_MABBFKNNMMO_OFFSET UNITYSDK_OFFSET(0xFD7EC70)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_NDCOHIJLDAO_OFFSET UNITYSDK_OFFSET(0xFD7F020)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFD80190)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD7F5B0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFD7FF80)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xFD80080)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFD7F710)

namespace RPGTools::Timeline
{
	inline static constexpr unsigned int CharacterStoryMoveMixer_TypeDefinitionIndex = 49889;

	class CharacterStoryMoveMixer : public ::RPGTools::Timeline::OverrideTransformMixer
	{
	public:
		::System::String* CharacterUniqueName; // 0x30
		::Il2CppArray<::UnityEngine::Timeline::TimelineClip*>* _FootstepClips; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* _FootstepCommands; // 0x40
		::System::Double _FootstepTrackEnd; // 0x48
		::UnityEngine::GameObject* _FootstepGameObject; // 0x50
		::System::Single _FootstepInitialValue; // 0x58
		::System::Single _FootstepBlendStartValue; // 0x5C
		::System::Single _FootstepLastValue; // 0x60
		::System::Int32 _FootstepCommandIndex; // 0x64
		// static const ::System::String* _FootstepRTPCName; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_CTOR_OFFSET))(this);
		}

		::System::Void MABBFKNNMMO(::RPGTools::Timeline::CharacterStoryMoveTrack* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPGTools::Timeline::CharacterStoryMoveTrack*))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_MABBFKNNMMO_OFFSET))(this, a1);
		}

		::System::Void EKHKDJGLBOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_EKHKDJGLBOD_OFFSET))(this);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONBEHAVIOURPLAY_OFFSET))(this, a1, a2);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::System::Object* a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_PROCESSFRAME_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Double NDCOHIJLDAO(::System::Double a1)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_NDCOHIJLDAO_OFFSET))(a1);
		}

		::System::Single HCDGIKLOCME(::System::Double a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_HCDGIKLOCME_OFFSET))(this, a1);
		}

		::System::Void BGEGCBDOBHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_BGEGCBDOBHN_OFFSET))(this);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONGRAPHSTOP_OFFSET))(this, a1);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONPLAYABLEDESTROY_OFFSET))(this, a1);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER_ONBEHAVIOURPAUSE_OFFSET))(this, a1, a2);
		}

	};
}
