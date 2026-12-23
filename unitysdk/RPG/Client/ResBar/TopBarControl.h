#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class OBOLGLHJLBP;
namespace RPG::Client { class ListView; }
namespace RPG::Client { class NavigationEntryShortcut; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_RESBAR_TOPBARCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E14D0)
#define RPG_CLIENT_RESBAR_TOPBARCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xF2E0A00)

namespace RPG::Client::ResBar
{
	inline static constexpr unsigned int TopBarControl_TypeDefinitionIndex = 83827;

	class TopBarControl
	{
	public:
		::RPG::Client::ListView* _ResourcesListView; // 0x60
		::RPG::Client::ListView* _FunctionButtonsListView; // 0x68
		::RPG::Client::NavigationEntryShortcut* _NavigationEntryShortcut; // 0x70
		::UnityEngine::Transform* _ShortcutNode; // 0x78
		::RPG::UINavigation::UINavigationZone* _NavigationZone; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESBAR_TOPBARCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_RESBAR_TOPBARCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
