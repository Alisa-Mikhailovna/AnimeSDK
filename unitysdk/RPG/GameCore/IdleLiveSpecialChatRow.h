#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class IdleLiveSpecialChatRow; }

#define RPG_GAMECORE_IDLELIVESPECIALCHATROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86CAA0)
#define RPG_GAMECORE_IDLELIVESPECIALCHATROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86C7C0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int IdleLiveSpecialChatRow_TypeDefinitionIndex = 12204;

	class IdleLiveSpecialChatRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* ChatList; // 0x10
		::System::Single Interval; // 0x18
		::System::UInt32 TriggerID; // 0x1C
		::System::UInt32 ID; // 0x20
		::System::UInt32 UnlockID; // 0x24
		::System::Single FlySpeed; // 0x28
		::System::UInt32 RepeatCount; // 0x2C
		::System::Boolean IsExclusive; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_IDLELIVESPECIALCHATROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveSpecialChatRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpecialChatRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_IDLELIVESPECIALCHATROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
