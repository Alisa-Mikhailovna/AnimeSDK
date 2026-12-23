#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/SpecialOrderFinishTypeEnum.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AlleySpecialOrderFinishRow; }

#define RPG_GAMECORE_ALLEYSPECIALORDERFINISHROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A7C60)
#define RPG_GAMECORE_ALLEYSPECIALORDERFINISHROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A7A00)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AlleySpecialOrderFinishRow_TypeDefinitionIndex = 13058;

	class AlleySpecialOrderFinishRow : public ::System::Object
	{
	public:
		::RPG::GameCore::SpecialOrderFinishTypeEnum SpecialOrderFinishType; // 0x10
		::System::UInt32 SpecialOrderFinishID; // 0x14
		::System::UInt32 Param3; // 0x18
		::System::UInt32 Param2; // 0x1C
		::System::UInt32 Param1; // 0x20
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID SpecialOrderFinishDesc; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ALLEYSPECIALORDERFINISHROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleySpecialOrderFinishRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleySpecialOrderFinishRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ALLEYSPECIALORDERFINISHROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
