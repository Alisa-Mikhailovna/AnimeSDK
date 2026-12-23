#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_MUSICRHYTHMSTARTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED21C30)

namespace RPG::Client
{
	inline static constexpr unsigned int MusicRhythmStartInfo_TypeDefinitionIndex = 62604;

	class MusicRhythmStartInfo : public ::System::Object
	{
	public:
		::System::Single BeatTime; // 0x10
		::System::UInt32 LevelId; // 0x14
		::System::Int32 BeatCount; // 0x18
		::System::Single CircleOffset; // 0x1C
		::System::UInt32 CountDown; // 0x20
		::System::Single MusicTotalTime; // 0x24
		::System::Single GoodInputTime; // 0x28
		::System::Boolean LineVisible; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt32 TotalScore; // 0x30
		::System::Boolean IsTutorial; // 0x34
		::System::Boolean IsPuMan; // 0x35
		::System::Boolean HintVisible; // 0x36
		::System::Boolean ShowCircle; // 0x37
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MUSICRHYTHMSTARTINFO_CTOR_OFFSET))(this);
		}

	};
}
