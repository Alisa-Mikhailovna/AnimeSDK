#pragma once
#include "unitysdk/unitysdk.h"
class HEGCCFIEBEH;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class UIFollowWorldPosition; }
namespace UnityEngine { class Animation; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E5AA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5E5080)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5E5880)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooTalkBubbleControl_TypeDefinitionIndex = 88299;

	class BangbooTalkBubbleControl
	{
	public:
		::UnityEngine::Animation* _Animation; // 0x60
		::RPG::Client::UIFollowWorldPosition* _Follow; // 0x68
		::RPG::Client::AnimatorButton* _Button; // 0x70
		// static const ::System::String* FadeInClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTALKBUBBLECONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
