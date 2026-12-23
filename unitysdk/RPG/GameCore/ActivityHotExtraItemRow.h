#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ActivityHotExtraItemRow; }

#define RPG_GAMECORE_ACTIVITYHOTEXTRAITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4130D0)
#define RPG_GAMECORE_ACTIVITYHOTEXTRAITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F412E00)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ActivityHotExtraItemRow_TypeDefinitionIndex = 12099;

	class ActivityHotExtraItemRow : public ::System::Object
	{
	public:
		::System::UInt32 ActivityID; // 0x10
		::System::UInt32 ID; // 0x14
		::RPG::Client::TextID HintDes; // 0x18
		::RPG::Client::TextID ItemDes; // 0x28
		::System::UInt32 SortWeight; // 0x38
		::System::UInt32 ItemID; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYHOTEXTRAITEMROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHotExtraItemRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHotExtraItemRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYHOTEXTRAITEMROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
