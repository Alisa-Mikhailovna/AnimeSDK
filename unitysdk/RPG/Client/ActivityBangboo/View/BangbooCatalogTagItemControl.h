#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class NKLMOLMFHLH;
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C3D30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5C3310)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL__BINDPOWER_OFFSET UNITYSDK_OFFSET(0xD5C3830)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL__BINDTAG_OFFSET UNITYSDK_OFFSET(0xD5C3370)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5C3AB0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooCatalogTagItemControl_TypeDefinitionIndex = 88259;

	class BangbooCatalogTagItemControl
	{
	public:
		::RPG::Client::UIStateCtrl* _state; // 0x60
		::UnityEngine::UI::Image* _icon; // 0x68
		::RPG::Client::LocalizedText* _text; // 0x70
		::RPG::Client::LocalizedText* _num; // 0x78
		// static const ::System::String* _TagState; // 0x0
		// static const ::System::String* _PowerState; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindTag(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL__BINDTAG_OFFSET))(this, a1);
		}

		::System::Void _BindPower(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL__BINDPOWER_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGTAGITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
