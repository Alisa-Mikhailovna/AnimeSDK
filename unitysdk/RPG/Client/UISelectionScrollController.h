#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/RPG/Client/UISelectionScrollController_GroupConfig.h"
#include "unitysdk/UnityEngine/Rect.h"
namespace RPG::Client { class UIScrollIntoViewTarget; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class ScrollRect; }

#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ALLMDMFHGHH_OFFSET UNITYSDK_OFFSET(0xF8A4FF0)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CANCELREQUEST_OFFSET UNITYSDK_OFFSET(0xF8A3880)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CBCOPNCFKHN_OFFSET UNITYSDK_OFFSET(0xF8A40B0)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8A57D0)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_DLGFMPNEHGO_OFFSET UNITYSDK_OFFSET(0xF8A4A50)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_FJEKIKJBEGM_OFFSET UNITYSDK_OFFSET(0xF8A5330)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_JONJEIJMBEL_OFFSET UNITYSDK_OFFSET(0xF8A54C0)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LAEFBMPMBNL_OFFSET UNITYSDK_OFFSET(0xF8A4E80)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF8A4200)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LDIHFNJIBMH_OFFSET UNITYSDK_OFFSET(0xF8A5620)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONBEGFOLEOG_OFFSET UNITYSDK_OFFSET(0xF8A4CC0)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xF8A4110)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF8A41A0)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONSCROLL_OFFSET UNITYSDK_OFFSET(0xF8A4020)
#define RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_REQUESTENSUREVISIBLE_OFFSET UNITYSDK_OFFSET(0xF8A3A10)

namespace RPG::Client
{
	inline static constexpr unsigned int UISelectionScrollController_TypeDefinitionIndex = 75937;

	class UISelectionScrollController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::ScrollRect* _ScrollRect; // 0x18
		::Il2CppArray<::System::Object*>* _Groups; // 0x20
		::UnityEngine::RectTransform* FLCEANAONIP; // 0x28
		::Il2CppArray<::UnityEngine::Vector3>* FJKLKJCBJGC; // 0x30
		::System::Collections::Generic::List_1<::RPG::Client::UIScrollIntoViewTarget*>* FKPBCHIJNME; // 0x38
		::RPG::Client::UIScrollIntoViewTarget* BMGLMNMNBNB; // 0x40
		::RPG::Client::UIScrollIntoViewTarget* DBHPKLAIFNL; // 0x48
		::System::Boolean GMOGDGEMHKE; // 0x50
		::System::Byte _padding0[0x3];
		::System::Int32 PAKKBNDJEKG; // 0x54
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CTOR_OFFSET))(this);
		}

		::System::Void RequestEnsureVisible(::RPG::Client::UIScrollIntoViewTarget* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIScrollIntoViewTarget*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_REQUESTENSUREVISIBLE_OFFSET))(this, a1, a2);
		}

		::System::Void OnScroll(::UnityEngine::EventSystems::PointerEventData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONSCROLL_OFFSET))(this, a1);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONBEGINDRAG_OFFSET))(this, a1);
		}

		::System::Void CBCOPNCFKHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CBCOPNCFKHN_OFFSET))(this);
		}

		::System::Void CancelRequest(::RPG::Client::UIScrollIntoViewTarget* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIScrollIntoViewTarget*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_CANCELREQUEST_OFFSET))(this, a1);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::RPG::Client::UISelectionScrollController_GroupConfig LAEFBMPMBNL(::UnityEngine::RectTransform* a1)
		{
			return ((::RPG::Client::UISelectionScrollController_GroupConfig(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LAEFBMPMBNL_OFFSET))(this, a1);
		}

		::System::Boolean ALLMDMFHGHH(::RPG::Client::UIScrollIntoViewTarget* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, ::UnityEngine::RectTransform* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::UIScrollIntoViewTarget*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ALLMDMFHGHH_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean FJEKIKJBEGM(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_FJEKIKJBEGM_OFFSET))(this, a1, a2);
		}

		::System::Boolean LDIHFNJIBMH(::UnityEngine::RectTransform* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_LDIHFNJIBMH_OFFSET))(this, a1);
		}

		static ::System::Boolean DLGFMPNEHGO(::RPG::Client::UIScrollIntoViewTarget* a1, ::UnityEngine::RectTransform* a2)
		{
			return ((::System::Boolean(*)(::RPG::Client::UIScrollIntoViewTarget*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_DLGFMPNEHGO_OFFSET))(a1, a2);
		}

		::UnityEngine::Rect ONBEGFOLEOG(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_ONBEGFOLEOG_OFFSET))(this, a1, a2);
		}

		static ::System::Single JONJEIJMBEL(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Boolean a7)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UISELECTIONSCROLLCONTROLLER_JONJEIJMBEL_OFFSET))(a1, a2, a3, a4, a5, a6, a7);
		}

	};
}
