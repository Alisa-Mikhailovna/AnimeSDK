#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
namespace RPG::Client { class MonoFullBodyIK; }
namespace RPGTools::Timeline::BattlePerform { class BPCharacterFullBodyChainData; }
namespace RPGTools::Timeline::BattlePerform { class BPCharacterFullBodyClip; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD653E0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_DCBHFMPFOMH_OFFSET UNITYSDK_OFFSET(0xFD65090)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_DNIHFNGCPMH_OFFSET UNITYSDK_OFFSET(0xFD64AC0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD64660)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GMANNLOIAML_OFFSET UNITYSDK_OFFSET(0xFD65200)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GPHGCBMKEPD_OFFSET UNITYSDK_OFFSET(0xFD64E80)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_NLCNPLKLNEO_OFFSET UNITYSDK_OFFSET(0xFD64EF0)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD64680)
#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD64670)

namespace RPGTools::Timeline::BattlePerform
{
	inline static constexpr unsigned int BPCharacterFullBodyBehaviour_TypeDefinitionIndex = 50712;

	class BPCharacterFullBodyBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyClip* _Clip_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_CTOR_OFFSET))(this);
		}

		::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyClip* get_Clip()
		{
			return ((::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GET_CLIP_OFFSET))(this);
		}

		::System::Void set_Clip(::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyClip* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyClip*))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_SET_CLIP_OFFSET))(this, a1);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, a1, a2);
		}

		static ::System::Void GPHGCBMKEPD(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::MonoFullBodyIK* a3, ::Il2CppArray<::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*>* a4)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::MonoFullBodyIK*, ::Il2CppArray<::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*>*))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GPHGCBMKEPD_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void DNIHFNGCPMH(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::MonoFullBodyIK* a3, ::Il2CppArray<::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*>* a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::MonoFullBodyIK*, ::Il2CppArray<::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_DNIHFNGCPMH_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::UnityEngine::AnimationCurve* DCBHFMPFOMH(::System::String* a1, ::System::Boolean a2)
		{
			return ((::UnityEngine::AnimationCurve*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_DCBHFMPFOMH_OFFSET))(a1, a2);
		}

		static ::UnityEngine::Transform* GMANNLOIAML(::UnityEngine::GameObject* a1, ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData* a2)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::GameObject*, ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_GMANNLOIAML_OFFSET))(a1, a2);
		}

		static ::UnityEngine::Transform* NLCNPLKLNEO(::UnityEngine::GameObject* a1, ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData* a2)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::GameObject*, ::RPGTools::Timeline::BattlePerform::BPCharacterFullBodyChainData*))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYBEHAVIOUR_NLCNPLKLNEO_OFFSET))(a1, a2);
		}

	};
}
