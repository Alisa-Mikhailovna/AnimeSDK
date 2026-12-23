#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ActivityDiceHintRow; }

#define RPG_GAMECORE_ACTIVITYDICEHINTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FCE50)
#define RPG_GAMECORE_ACTIVITYDICEHINTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FCCD0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ActivityDiceHintRow_TypeDefinitionIndex = 11658;

	class ActivityDiceHintRow : public ::System::Object
	{
	public:
		::RPG::Client::TextID Content; // 0x10
		::System::UInt32 ID; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYDICEHINTROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityDiceHintRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceHintRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYDICEHINTROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
