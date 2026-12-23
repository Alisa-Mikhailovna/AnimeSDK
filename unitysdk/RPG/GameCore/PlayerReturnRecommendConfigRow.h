#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/PlayerReturnRecommendType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ConditionParam; }
namespace RPG::GameCore { class PlayerReturnRecommendConfigRow; }
namespace System { class String; }

#define RPG_GAMECORE_PLAYERRETURNRECOMMENDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FEC80)
#define RPG_GAMECORE_PLAYERRETURNRECOMMENDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9FE940)

namespace RPG::GameCore
{
	inline static constexpr unsigned int PlayerReturnRecommendConfigRow_TypeDefinitionIndex = 15044;

	class PlayerReturnRecommendConfigRow : public ::System::Object
	{
	public:
		::System::String* ImagePath; // 0x10
		::Il2CppArray<::RPG::GameCore::ConditionParam*>* Condition; // 0x18
		::RPG::Client::TextID Title; // 0x20
		::RPG::GameCore::PlayerReturnRecommendType Type; // 0x30
		::System::UInt32 GotoID; // 0x34
		::System::UInt32 GachaID; // 0x38
		::System::UInt32 PanelID; // 0x3C
		::System::UInt32 Weight; // 0x40
		::System::UInt32 RecommendID; // 0x44
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_PLAYERRETURNRECOMMENDCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerReturnRecommendConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnRecommendConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_PLAYERRETURNRECOMMENDCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
