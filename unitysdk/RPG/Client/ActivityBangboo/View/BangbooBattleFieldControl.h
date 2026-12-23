#pragma once
#include "unitysdk/unitysdk.h"
class BEDHLNGMABD;
class HIKAAGHELPH;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEFIELDCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD590300)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEFIELDCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD58FDD0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleFieldControl_TypeDefinitionIndex = 88203;

	class BangbooBattleFieldControl
	{
	public:
		::RPG::Client::ListView* _infoItems; // 0x60
		::RPG::Client::AnimatorButton* _btnShowDetail; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEFIELDCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEFIELDCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
