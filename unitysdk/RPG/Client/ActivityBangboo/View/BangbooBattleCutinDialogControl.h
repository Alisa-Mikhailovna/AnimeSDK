#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class LPCEJOONAII;
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECUTINDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD586E90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECUTINDIALOGCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD586170)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECUTINDIALOGCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD586870)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleCutinDialogControl_TypeDefinitionIndex = 88190;

	class BangbooBattleCutinDialogControl
	{
	public:
		::UnityEngine::Transform* _contents; // 0x60
		::UnityEngine::Animation* _animation; // 0x68
		::UnityEngine::UI::Image* _image; // 0x70
		::RPG::Client::LocalizedText* _textBuffName; // 0x78
		::RPG::Client::UIStateCtrl* _buffState; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECUTINDIALOGCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECUTINDIALOGCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECUTINDIALOGCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
