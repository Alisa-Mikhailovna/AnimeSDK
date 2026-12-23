#pragma once
#include "unitysdk/unitysdk.h"
class DDHHILGHOJA;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class UIStateCtrl; }
namespace UnityEngine { class Animation; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B0D50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5B0760)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5B07B0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleStarItemControl_TypeDefinitionIndex = 88230;

	class BangbooBattleStarItemControl
	{
	public:
		::RPG::Client::UIStateCtrl* _State; // 0x60
		::RPG::Client::UIStateCtrl* _SelectedState; // 0x68
		::UnityEngine::Animation* _Animation; // 0x70
		// static const ::System::String* AppearClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
