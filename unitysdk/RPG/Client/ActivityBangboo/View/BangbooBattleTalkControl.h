#pragma once
#include "unitysdk/unitysdk.h"
class CJJNGGGEBLK;
class HIKAAGHELPH;
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B2540)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5B1BF0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleTalkControl_TypeDefinitionIndex = 88235;

	class BangbooBattleTalkControl
	{
	public:
		::UnityEngine::Transform* _contents; // 0x60
		::RPG::Client::LocalizedText* _descriptionText; // 0x68
		::UnityEngine::UI::Image* _avatarIcon; // 0x70
		::UnityEngine::UI::Image* _incomingAvatarIcon; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLETALKCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
