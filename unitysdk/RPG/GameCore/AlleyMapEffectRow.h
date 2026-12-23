#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BuffType.h"
#include "unitysdk/RPG/GameCore/MapSubEffect.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AlleyMapEffectRow; }

#define RPG_GAMECORE_ALLEYMAPEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A1700)
#define RPG_GAMECORE_ALLEYMAPEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A0F60)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AlleyMapEffectRow_TypeDefinitionIndex = 13034;

	class AlleyMapEffectRow : public ::System::Object
	{
	public:
		::RPG::GameCore::BuffType BuffOrDebuff; // 0x10
		::System::Single Param1; // 0x14
		::System::Single Param2; // 0x18
		::System::UInt32 MapEffectID; // 0x1C
		::RPG::Client::TextID MapEffectTitle; // 0x20
		::RPG::GameCore::MapSubEffect MapEffectSubType; // 0x30
		::System::Single Param3; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ALLEYMAPEFFECTROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyMapEffectRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyMapEffectRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ALLEYMAPEFFECTROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
