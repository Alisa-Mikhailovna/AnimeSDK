#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/CakeRaceTitleConditionType.h"
#include "unitysdk/RPG/GameCore/CakeRaceTitleExtremType.h"
#include "unitysdk/RPG/GameCore/CakeRaceTitleParamType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class CakeRaceTitleRow; }
namespace System { class String; }

#define RPG_GAMECORE_CAKERACETITLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F613FF0)
#define RPG_GAMECORE_CAKERACETITLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F613C00)

namespace RPG::GameCore
{
	inline static constexpr unsigned int CakeRaceTitleRow_TypeDefinitionIndex = 11360;

	class CakeRaceTitleRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* ParamList; // 0x10
		::System::String* BgColor; // 0x18
		::RPG::GameCore::CakeRaceTitleConditionType ConditionType; // 0x20
		::RPG::GameCore::CakeRaceTitleParamType ParamType; // 0x24
		::RPG::GameCore::CakeRaceTitleExtremType ExtremType; // 0x28
		::System::UInt32 TitleID; // 0x2C
		::RPG::Client::TextID TitleDesc; // 0x30
		::RPG::Client::TextID TitleName; // 0x40
		::System::UInt32 Priority; // 0x50
		::System::UInt32 ConditionParam; // 0x54
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CAKERACETITLEROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceTitleRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceTitleRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CAKERACETITLEROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
