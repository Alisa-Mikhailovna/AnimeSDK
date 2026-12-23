#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFAAE560)

namespace RPG::GameCore
{
	inline static constexpr unsigned int CumulativeScoreBoardConfigData_TypeDefinitionIndex = 54307;

	class CumulativeScoreBoardConfigData : public ::System::Object
	{
	public:
		::System::String* IconPath; // 0x10
		::Il2CppArray<::System::UInt64>* ChangeValues; // 0x18
		::System::Single ExtraDurationTime; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 StartValue; // 0x28
		::System::UInt64 TargetValue; // 0x30
		::System::UInt64 EndValue; // 0x38
		::System::UInt64 ProgressBarStartValue; // 0x40
		::System::UInt32 ConfigID; // 0x48
		::System::Int32 MaxDigit; // 0x4C
		::System::UInt64 TotalChangeValue; // 0x50
		::System::Int32 TotalChangeTimes; // 0x58
		::System::Boolean IsShowProgressBar; // 0x5C
		::System::Boolean IsDecrease; // 0x5D
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CUMULATIVESCOREBOARDCONFIGDATA_CTOR_OFFSET))(this);
		}

	};
}
