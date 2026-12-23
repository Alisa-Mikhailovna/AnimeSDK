#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/SpritePresetRecord.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class SpriteRectOffsetScaleRecord; }

#define RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5BA40)
#define RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5BA50)
#define RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5BC20)

namespace RPG::GameCore
{
	inline static constexpr unsigned int SpriteRectOffsetScaleRecord_TypeDefinitionIndex = 25532;

	class SpriteRectOffsetScaleRecord : public ::RPG::GameCore::SpritePresetRecord
	{
	public:
		::System::Single AnchoredPosX; // 0x10
		::System::Single AnchoredPosY; // 0x14
		::System::Single Scale; // 0x18
		::System::Single RotationZ; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpriteRectOffsetScaleRecord* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpriteRectOffsetScaleRecord*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpriteRectOffsetScaleRecord* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpriteRectOffsetScaleRecord*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SPRITERECTOFFSETSCALERECORD_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
