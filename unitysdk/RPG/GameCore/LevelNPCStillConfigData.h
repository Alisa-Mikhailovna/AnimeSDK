#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ColliderConfig; }
namespace RPG::GameCore { class LevelNPCStillAnimationLayerConfig; }
namespace RPG::GameCore { class LevelNPCStillAttachPointConfig; }
namespace RPG::GameCore { class LevelNPCStillConfigData; }
namespace System { class String; }

#define RPG_GAMECORE_LEVELNPCSTILLCONFIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A51A0)
#define RPG_GAMECORE_LEVELNPCSTILLCONFIGDATA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A4F10)

namespace RPG::GameCore
{
	inline static constexpr unsigned int LevelNPCStillConfigData_TypeDefinitionIndex = 18054;

	class LevelNPCStillConfigData : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::String* FreeStyleCharacterID; // 0x10
		::System::String* AnimationClipPath; // 0x18
		::System::Int32 Frame; // 0x20
		::System::Single NormalizedTime; // 0x24
		::RPG::GameCore::ColliderConfig* ColliderConfig; // 0x28
		::RPG::GameCore::LevelNPCStillAnimationLayerConfig* RibbonLayer; // 0x30
		::RPG::GameCore::LevelNPCStillAnimationLayerConfig* EmotionLayer; // 0x38
		::System::String* AnimatorControllerPath; // 0x40
		::RPG::GameCore::LevelNPCStillAttachPointConfig* AttachPointConfig; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LEVELNPCSTILLCONFIGDATA_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCStillConfigData* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCStillConfigData*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LEVELNPCSTILLCONFIGDATA_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
