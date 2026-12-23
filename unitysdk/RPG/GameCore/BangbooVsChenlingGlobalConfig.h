#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
#include "unitysdk/RPG/MVector3.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingGlobalConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGGLOBALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FD960)
#define RPG_GAMECORE_BANGBOOVSCHENLINGGLOBALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FCF20)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingGlobalConfig_TypeDefinitionIndex = 17192;

	class BangbooVsChenlingGlobalConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Single CellSize; // 0x10
		::System::Single FinalHighlightTime; // 0x14
		::System::Single FinalHighlightTimeScale; // 0x18
		::System::Single FinalHighlightSettleDelay; // 0x1C
		::System::Single FinalHighlightPushDistance; // 0x20
		::System::Single FinalHighlightPushDuration; // 0x24
		::System::String* FinalAttackAudioEvent; // 0x28
		::System::Single FinalHighlightRestoreDuration; // 0x30
		::System::Single NewBangbooRunInDelay; // 0x34
		::System::Single NewBangbooFadeInDelay; // 0x38
		::System::Single NewBangbooFadeInDuration; // 0x3C
		::System::Single SentinelAlertDelayMax; // 0x40
		::System::Single PrepareCameraDelay; // 0x44
		::System::Single ReadyCameraBlendDuration; // 0x48
		::System::Single GameCameraBlendDuration; // 0x4C
		::System::Single RewardCameraBlendDuration; // 0x50
		::System::Single BossCameraBlendDuration; // 0x54
		::System::Single FieldCheckCameraBlendDuration; // 0x58
		::System::Single BossCameraHoldDuration; // 0x5C
		::System::Single EffectHintHoldDuration; // 0x60
		::System::Byte _padding0[0x4];
		::System::String* EffectHintAttachPointName; // 0x68
		::RPG::MVector3 EffectHintWorldPositionOffset; // 0x70
		::System::Single EffectHintOverlapVerticalOffset; // 0x7C
		::System::Single EffectHintOverlapHorizontalRandomOffset; // 0x80
		::System::Single NormalTimeScale; // 0x84
		::System::Single FastTimeScale; // 0x88
		::System::UInt32 MaxPendingProducts; // 0x8C
		::System::String* AutoSupportConfigPath; // 0x90
		::System::Single OffBoardBangbooCleanupMargin; // 0x98
		::System::Single FieldCheckHoldDuration; // 0x9C
		::System::Single FieldCheckCooldownDuration; // 0xA0
		::System::Single EndlessRoundEndBufferDuration; // 0xA4
		::System::Single EndlessRoundEndHardLimitDuration; // 0xA8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGGLOBALCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingGlobalConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingGlobalConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGGLOBALCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
