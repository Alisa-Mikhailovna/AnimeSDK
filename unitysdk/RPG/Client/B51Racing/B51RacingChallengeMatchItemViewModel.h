#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9815D0)

namespace RPG::Client::B51Racing
{
	inline static constexpr unsigned int B51RacingChallengeMatchItemViewModel_TypeDefinitionIndex = 87482;

	class B51RacingChallengeMatchItemViewModel : public ::System::Object
	{
	public:
		::System::String* DarkMinimapPath; // 0x10
		::System::String* HistoryBestDriverIconPath; // 0x18
		::System::String* MinimapPath; // 0x20
		::RPG::Client::TextID MatchName; // 0x28
		::System::UInt32 HistoryBestTime; // 0x38
		::System::UInt32 TrackID; // 0x3C
		::System::Boolean IsSelected; // 0x40
		::System::Byte _padding0[0x3];
		::System::UInt32 MatchID; // 0x44
		::RPG::Client::TextID HistoryBestDriverName; // 0x48
		::System::UInt32 PlayerBestTime; // 0x58
		::System::UInt32 TotalLaps; // 0x5C
		::RPG::Client::TextID TrackName; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHITEMVIEWMODEL_CTOR_OFFSET))(this);
		}

	};
}
