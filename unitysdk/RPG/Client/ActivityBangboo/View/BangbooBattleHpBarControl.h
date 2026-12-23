#pragma once
#include "unitysdk/unitysdk.h"
class EECPJLOBBFI;
class HIKAAGHELPH;
namespace RPG::Client { class ListView; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Slider; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5943A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5939B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL__BINDSEGMENTS_OFFSET UNITYSDK_OFFSET(0xD593ED0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL__BINDSLIDER_OFFSET UNITYSDK_OFFSET(0xD593A10)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleHpBarControl_TypeDefinitionIndex = 88207;

	class BangbooBattleHpBarControl
	{
	public:
		::UnityEngine::Transform* _sliderRoot; // 0x60
		::UnityEngine::UI::Slider* _slider; // 0x68
		::UnityEngine::Transform* _countRoot; // 0x70
		::RPG::Client::ListView* _countList; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindSlider(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL__BINDSLIDER_OFFSET))(this, a1);
		}

		::System::Void _BindSegments(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHPBARCONTROL__BINDSEGMENTS_OFFSET))(this, a1);
		}

	};
}
