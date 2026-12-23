#pragma once
#include "unitysdk/unitysdk.h"
class AOEEFDOPLIA;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIFollowWorldPosition; }
namespace RPG::Client { class UIStateCtrl; }
namespace UnityEngine { class Animation; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD58D340)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD58C070)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL__BINDPOSITION_OFFSET UNITYSDK_OFFSET(0xD58C0D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL__BINDTEXT_OFFSET UNITYSDK_OFFSET(0xD58C5A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD58CA60)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleEffectHintControl_TypeDefinitionIndex = 88196;

	class BangbooBattleEffectHintControl
	{
	public:
		::RPG::Client::UIFollowWorldPosition* _Follow; // 0x60
		::RPG::Client::UIStateCtrl* _Mode; // 0x68
		::RPG::Client::UIStateCtrl* _Color; // 0x70
		::RPG::Client::LocalizedText* _NormalText; // 0x78
		::RPG::Client::LocalizedText* _SkillText; // 0x80
		::UnityEngine::Animation* _Animation; // 0x88
		// static const ::System::String* _FadeInClip; // 0x0
		// static const ::System::String* _FadeOutClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindPosition(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL__BINDPOSITION_OFFSET))(this, a1);
		}

		::System::Void _BindText(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL__BINDTEXT_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEEFFECTHINTCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
