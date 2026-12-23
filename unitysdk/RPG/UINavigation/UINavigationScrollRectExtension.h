#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/UINavigation/UINavigationExtension.h"
#include "unitysdk/RPG/UINavigation/UINavigationScrollEdgeFlags.h"
#include "unitysdk/UnityEngine/Rect.h"
class BFJPOPNHFKF;
namespace RPG::UINavigation { class UINavigation; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class ScrollRect; }

#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_CEIIALJAABH_OFFSET UNITYSDK_OFFSET(0xFD34910)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0xFD35050)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_FGGMHHBKOMB_OFFSET UNITYSDK_OFFSET(0xFD33F50)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_GET_SCROLLRECT_OFFSET UNITYSDK_OFFSET(0xFD33EC0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_MLMOKJIOFBH_OFFSET UNITYSDK_OFFSET(0xFD34450)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD340E0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD34060)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xFD34160)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_PICDBDLJKBN_OFFSET UNITYSDK_OFFSET(0xFD349B0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_POSTONCHILDDESELECTED_OFFSET UNITYSDK_OFFSET(0xFD348B0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_POSTONCHILDSELECTED_OFFSET UNITYSDK_OFFSET(0xFD341B0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_SET_SCROLLRECT_OFFSET UNITYSDK_OFFSET(0xFD33FC0)

namespace RPG::UINavigation
{
	inline static constexpr unsigned int UINavigationScrollRectExtension_TypeDefinitionIndex = 53896;

	class UINavigationScrollRectExtension : public ::RPG::UINavigation::UINavigationExtension
	{
	public:
		::UnityEngine::UI::ScrollRect* _ScrollRect; // 0x20
		::System::Single _ScrollPadding; // 0x28
		::System::Single _ScrollDuration; // 0x2C
		::System::Boolean _SnapToContentEdge; // 0x30
		::System::Byte _padding0[0x7];
		::UnityEngine::UI::ScrollRect* LNLCPBPADDJ; // 0x38
		::BFJPOPNHFKF* FELKBFCHKLI; // 0x40
		// static const ::System::Object MLHENBOBLMO; // 0x0
		// static const ::System::Object CDEFACJEKHB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_CTOR_OFFSET))(this);
		}

		::UnityEngine::UI::ScrollRect* get_ScrollRect()
		{
			return ((::UnityEngine::UI::ScrollRect*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_GET_SCROLLRECT_OFFSET))(this);
		}

		::System::Void set_ScrollRect(::UnityEngine::UI::ScrollRect* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::ScrollRect*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_SET_SCROLLRECT_OFFSET))(this, a1);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void PostOnChildSelected(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_POSTONCHILDSELECTED_OFFSET))(this, a1);
		}

		::System::Void PostOnChildDeselected(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_POSTONCHILDDESELECTED_OFFSET))(this, a1);
		}

		::UnityEngine::UI::ScrollRect* FGGMHHBKOMB()
		{
			return ((::UnityEngine::UI::ScrollRect*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_FGGMHHBKOMB_OFFSET))(this);
		}

		::UnityEngine::UI::ScrollRect* CEIIALJAABH()
		{
			return ((::UnityEngine::UI::ScrollRect*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_CEIIALJAABH_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationScrollEdgeFlags MLMOKJIOFBH(::UnityEngine::UI::ScrollRect* a1, ::UnityEngine::RectTransform* a2)
		{
			return ((::RPG::UINavigation::UINavigationScrollEdgeFlags(*)(::PVOID, ::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_MLMOKJIOFBH_OFFSET))(this, a1, a2);
		}

		static ::System::Void PICDBDLJKBN(::RPG::UINavigation::UINavigationArea* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, ::UnityEngine::RectTransform* a4, ::UnityEngine::Rect a5, ::RPG::UINavigation::UINavigationZone* a6, ::System::Int32 a7, ::RPG::UINavigation::UINavigationScrollEdgeFlags a8)
		{
			return ((::System::Void(*)(::RPG::UINavigation::UINavigationArea*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::Rect, ::RPG::UINavigation::UINavigationZone*, ::System::Int32, ::RPG::UINavigation::UINavigationScrollEdgeFlags))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_PICDBDLJKBN_OFFSET))(a1, a2, a3, a4, a5, a6, a7, a8);
		}

	};
}
