#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TABehaviorBase.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class OptimzieVolumeBaseMonoPlugin; }
namespace UnityEngine { class Camera; }

#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEE64240)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_GET__OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xEE63DF0)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_GHDILMPKAEA_OFFSET UNITYSDK_OFFSET(0xEE63E70)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_JMMMDANKFLP_OFFSET UNITYSDK_OFFSET(0xEE639F0)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xEE64180)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEE63EB0)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xEE641E0)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xEE63F40)

namespace RPG::Client
{
	inline static constexpr unsigned int OptimizeVolumeBaseBehavior_TypeDefinitionIndex = 74026;

	class OptimizeVolumeBaseBehavior : public ::RPG::Client::TABehaviorBase
	{
	public:
		::UnityEngine::Camera* _MainCamera; // 0x38
		::System::Single _FadeDuration; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_CTOR_OFFSET))(this);
		}

		::System::Boolean JMMMDANKFLP(::UnityEngine::Vector3 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_JMMMDANKFLP_OFFSET))(this, a1);
		}

		::System::Void GHDILMPKAEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_GHDILMPKAEA_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_TICK_OFFSET))(this, a1);
		}

		::System::Void JPKHCNDFAEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_JPKHCNDFAEL_OFFSET))(this);
		}

		::System::Void OIBPOPCFDHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_OIBPOPCFDHA_OFFSET))(this);
		}

		::RPG::Client::OptimzieVolumeBaseMonoPlugin* get__OwnerMonoPlugin()
		{
			return ((::RPG::Client::OptimzieVolumeBaseMonoPlugin*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_GET__OWNERMONOPLUGIN_OFFSET))(this);
		}

	};
}
