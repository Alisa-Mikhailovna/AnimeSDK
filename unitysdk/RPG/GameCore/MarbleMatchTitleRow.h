#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/MarbleTitleCondition.h"
#include "unitysdk/RPG/GameCore/MarbleTitleValue.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class MarbleMatchTitleRow; }

#define RPG_GAMECORE_MARBLEMATCHTITLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F907150)
#define RPG_GAMECORE_MARBLEMATCHTITLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F906CD0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int MarbleMatchTitleRow_TypeDefinitionIndex = 12298;

	class MarbleMatchTitleRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* Param; // 0x10
		::System::Int32 Quality; // 0x18
		::RPG::GameCore::MarbleTitleCondition Condition; // 0x1C
		::RPG::Client::TextID Name; // 0x20
		::RPG::GameCore::MarbleTitleValue ValueType; // 0x30
		::System::UInt32 ID; // 0x34
		::System::Int32 Priority; // 0x38
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID Desc; // 0x40
		::System::Int32 PVPScore; // 0x50
		::System::Int32 CompareValue; // 0x54
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_MARBLEMATCHTITLEROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleMatchTitleRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMatchTitleRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_MARBLEMATCHTITLEROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
