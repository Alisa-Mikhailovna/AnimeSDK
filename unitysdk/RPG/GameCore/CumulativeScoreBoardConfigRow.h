#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class CumulativeScoreBoardConfigRow; }
namespace System { class String; }

#define RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B9C30)
#define RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6B9120)

namespace RPG::GameCore
{
	inline static constexpr unsigned int CumulativeScoreBoardConfigRow_TypeDefinitionIndex = 15713;

	class CumulativeScoreBoardConfigRow : public ::System::Object
	{
	public:
		::System::String* TargetValue; // 0x10
		::System::String* IconPath; // 0x18
		::System::Boolean IsDecrease; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 MaxDigit; // 0x24
		::System::UInt32 ZeroFillLength; // 0x28
		::System::UInt32 ConfigID; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CumulativeScoreBoardConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::CumulativeScoreBoardConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
