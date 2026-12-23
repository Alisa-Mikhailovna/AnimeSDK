#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class LNGKFJLKJAJ;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class TabView; }
namespace RPG::Client::ResBar { class TopBarControl; }

#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BF720)
#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xF8BDBA0)

namespace RPG::Client::Ui::Samples
{
	inline static constexpr unsigned int FriendChatPageSampleControl_TypeDefinitionIndex = 76793;

	class FriendChatPageSampleControl
	{
	public:
		::RPG::Client::TabView* _TabView; // 0x60
		::RPG::Client::ListView* _ListView; // 0x68
		::RPG::Client::LocalizedText* _Title; // 0x70
		::RPG::Client::AnimatorButton* _RenameFirstContactButton; // 0x78
		::RPG::Client::AnimatorButton* _AddContactButton; // 0x80
		::RPG::Client::AnimatorButton* _RemoveLastContactButton; // 0x88
		::RPG::Client::AnimatorButton* _ScrollToLastContactButton; // 0x90
		::System::Single _ScrollToItemDuration; // 0x98
		::System::Byte _padding0[0x4];
		::RPG::Client::AnimatorButton* _PreviousTabButton; // 0xA0
		::RPG::Client::AnimatorButton* _NextTabButton; // 0xA8
		::RPG::Client::ResBar::TopBarControl* _TopBarControl; // 0xB0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLECONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
