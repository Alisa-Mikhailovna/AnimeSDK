#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/PerformanceSkipType.h"
#include "unitysdk/RPG/GameCore/StoryBlackType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class PerformanceCRow; }
namespace System { class String; }

#define RPG_GAMECORE_PERFORMANCECROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9BBF10)
#define RPG_GAMECORE_PERFORMANCECROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9BB790)

namespace RPG::GameCore
{
	inline static constexpr unsigned int PerformanceCRow_TypeDefinitionIndex = 14851;

	class PerformanceCRow : public ::System::Object
	{
	public:
		::System::String* PerformancePath; // 0x10
		::RPG::GameCore::StoryBlackType EndBlack; // 0x18
		::RPG::GameCore::StoryBlackType StartBlack; // 0x1C
		::System::UInt32 PerformanceID; // 0x20
		::RPG::GameCore::PerformanceSkipType IsSkip; // 0x24
		::System::UInt32 FloorID; // 0x28
		::System::Boolean EndWithCrack; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt32 PlaneID; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_PERFORMANCECROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceCRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceCRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_PERFORMANCECROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
