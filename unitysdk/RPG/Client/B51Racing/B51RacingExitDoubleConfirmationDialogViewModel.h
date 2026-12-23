#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9956C0)

namespace RPG::Client::B51Racing
{
	inline static constexpr unsigned int B51RacingExitDoubleConfirmationDialogViewModel_TypeDefinitionIndex = 87494;

	class B51RacingExitDoubleConfirmationDialogViewModel : public ::System::Object
	{
	public:
		::System::Int32 PlayerTeamRank; // 0x10
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID CalendarDisplayName; // 0x18
		::System::Int32 DayIndex; // 0x28
		::System::Int32 PlayerTeamScore; // 0x2C
		::RPG::Client::TextID HintText; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_B51RACING_B51RACINGEXITDOUBLECONFIRMATIONDIALOGVIEWMODEL_CTOR_OFFSET))(this);
		}

	};
}
