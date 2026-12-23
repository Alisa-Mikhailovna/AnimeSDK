#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/ActivityHotTagType.h"
#include "unitysdk/RPG/GameCore/ActivityHotVersionType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ActivityHotVersionStatRow; }
namespace System { class String; }

#define RPG_GAMECORE_ACTIVITYHOTVERSIONSTATROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F413B20)
#define RPG_GAMECORE_ACTIVITYHOTVERSIONSTATROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F413600)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ActivityHotVersionStatRow_TypeDefinitionIndex = 12097;

	class ActivityHotVersionStatRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* ParamList; // 0x10
		::System::String* ImagePath; // 0x18
		::System::UInt32 GotoID; // 0x20
		::RPG::GameCore::ActivityHotTagType Tag; // 0x24
		::RPG::Client::TextID DesName; // 0x28
		::RPG::GameCore::ActivityHotVersionType Type; // 0x38
		::System::UInt32 ID; // 0x3C
		::RPG::Client::TextID ItemDes; // 0x40
		::RPG::Client::TextID Name; // 0x50
		::System::UInt32 ActivityID; // 0x60
		::System::Int32 SortWeight; // 0x64
		::RPG::Client::TextID TimeDes; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYHOTVERSIONSTATROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHotVersionStatRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHotVersionStatRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ACTIVITYHOTVERSIONSTATROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
