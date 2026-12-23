#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class IdleLiveSpEquipSlotRow; }
namespace System { class String; }

#define RPG_GAMECORE_IDLELIVESPEQUIPSLOTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86C7B0)
#define RPG_GAMECORE_IDLELIVESPEQUIPSLOTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86C500)

namespace RPG::GameCore
{
	inline static constexpr unsigned int IdleLiveSpEquipSlotRow_TypeDefinitionIndex = 12186;

	class IdleLiveSpEquipSlotRow : public ::System::Object
	{
	public:
		::System::String* ImagePath; // 0x10
		::System::UInt32 TeamSlot; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID Title; // 0x20
		::RPG::Client::TextID UnlockHint; // 0x30
		::System::UInt32 ID; // 0x40
		::System::UInt32 UnlockID; // 0x44
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_IDLELIVESPEQUIPSLOTROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveSpEquipSlotRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpEquipSlotRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_IDLELIVESPEQUIPSLOTROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
