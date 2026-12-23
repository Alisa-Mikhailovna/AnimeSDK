#pragma once
#include "unitysdk/unitysdk.h"
class AACHPABPMKE;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace UnityEngine { class Animation; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD593550)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD592D90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD593010)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleHintDialogControl_TypeDefinitionIndex = 88205;

	class BangbooBattleHintDialogControl
	{
	public:
		::RPG::Client::UIStateCtrl* _hintState; // 0x60
		::RPG::Client::LocalizedText* _hintText; // 0x68
		::UnityEngine::Animation* _Animation; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEHINTDIALOGCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
