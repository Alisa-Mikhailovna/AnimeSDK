#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class NNDBIHGGPKG;
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E4E00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5E46C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5E4B80)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooTagItemControl_TypeDefinitionIndex = 88297;

	class BangbooTagItemControl
	{
	public:
		::RPG::Client::UIStateCtrl* _State; // 0x60
		::UnityEngine::UI::Image* _Icon; // 0x68
		::RPG::Client::LocalizedText* _Text; // 0x70
		// static const ::System::String* _StateTextWithIcon; // 0x0
		// static const ::System::String* _StateText; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOTAGITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
