#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class OFEFHJFDLLE;
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C4FD0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5C4390)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL__BINDITEMS_OFFSET UNITYSDK_OFFSET(0xD5C4D40)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL__BINDPANEL_OFFSET UNITYSDK_OFFSET(0xD5C43F0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooComListPanelControl_TypeDefinitionIndex = 88261;

	class BangbooComListPanelControl
	{
	public:
		::UnityEngine::Transform* _countPanel; // 0x60
		::RPG::Client::LocalizedText* _currentCountText; // 0x68
		::RPG::Client::LocalizedText* _maxCountText; // 0x70
		::RPG::Client::ListView* _listView; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindPanel(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL__BINDPANEL_OFFSET))(this, a1);
		}

		::System::Void _BindItems(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCOMLISTPANELCONTROL__BINDITEMS_OFFSET))(this, a1);
		}

	};
}
