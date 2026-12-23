#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TABehaviorBase.h"
namespace RPG::Client { class FollowMainCameraMonoPlugin; }
namespace UnityEngine { class Camera; }

#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_ALPHDBJCBCD_OFFSET UNITYSDK_OFFSET(0xE35BA50)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE35B9F0)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE35BB00)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xE35B730)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_GET__OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE35B690)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE35B570)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_KPLJJPPCIPL_OFFSET UNITYSDK_OFFSET(0xE35B790)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE35B990)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE35B6D0)

namespace RPG::Client
{
	inline static constexpr unsigned int FollowMainCameraBehavior_TypeDefinitionIndex = 73494;

	class FollowMainCameraBehavior : public ::RPG::Client::TABehaviorBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void EndOfLateTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_ENDOFLATETICK_OFFSET))(this, a1);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void CGEJMGFOLMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_CGEJMGFOLMP_OFFSET))(this);
		}

		::System::Void KPLJJPPCIPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_KPLJJPPCIPL_OFFSET))(this);
		}

		static ::UnityEngine::Camera* ALPHDBJCBCD()
		{
			return ((::UnityEngine::Camera*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_ALPHDBJCBCD_OFFSET))();
		}

		::RPG::Client::FollowMainCameraMonoPlugin* get__OwnerMonoPlugin()
		{
			return ((::RPG::Client::FollowMainCameraMonoPlugin*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_GET__OWNERMONOPLUGIN_OFFSET))(this);
		}

	};
}
