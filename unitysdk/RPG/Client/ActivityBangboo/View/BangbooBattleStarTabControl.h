#pragma once
#include "unitysdk/unitysdk.h"
class CGIOHEGGKDI;
class HIKAAGHELPH;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B16A0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5B1180)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleStarTabControl_TypeDefinitionIndex = 88232;

	class BangbooBattleStarTabControl
	{
	public:
		::RPG::Client::ListView* _starList; // 0x60
		::RPG::Client::AnimatorButton* _Button; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLESTARTABCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
