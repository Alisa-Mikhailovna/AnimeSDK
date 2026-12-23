#pragma once
#include "unitysdk/unitysdk.h"
class GMGIECGCODO;
class HIKAAGHELPH;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIScrollIntoViewTarget; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYCARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D4F60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYCARDITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5D3F70)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooLevelEnemyCardItemControl_TypeDefinitionIndex = 88281;

	class BangbooLevelEnemyCardItemControl
	{
	public:
		::RPG::Client::AnimatorButton* _cardButton; // 0x60
		::RPG::UINavigation::UINavigationButton* _CardNavigation; // 0x68
		::UnityEngine::UI::Image* _imgAvatar; // 0x70
		::RPG::Client::LocalizedText* _nameText; // 0x78
		::UnityEngine::Transform* _newTag; // 0x80
		::RPG::Client::UIScrollIntoViewTarget* _ScrollIntoViewTarget; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYCARDITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYCARDITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
