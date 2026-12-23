#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingProjectileMotionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingBallisticProjectileMotionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingProjectileTrajectoryConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F7C60)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F7C70)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F7C10)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingBallisticProjectileMotionConfig_TypeDefinitionIndex = 17261;

	class BangbooVsChenlingBallisticProjectileMotionConfig : public ::RPG::GameCore::BangbooVsChenlingProjectileMotionConfig
	{
	public:
		::System::Single ArcHeight; // 0x10
		::System::Boolean AlignToTrajectory; // 0x14
		::System::Byte _padding0[0x3];
		::RPG::GameCore::BangbooVsChenlingProjectileTrajectoryConfig* Trajectory; // 0x18
		::System::String* ImpactAttachPoint; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
