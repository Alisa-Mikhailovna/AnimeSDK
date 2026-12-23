#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::B51Racing { class B51RacingCarDevelopPartTabViewModel; }

#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD97B160)

namespace RPG::Client::B51Racing
{
	inline static constexpr unsigned int B51RacingCarDevelopPageViewModel_TypeDefinitionIndex = 87467;

	class B51RacingCarDevelopPageViewModel : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::Client::B51Racing::B51RacingCarDevelopPartTabViewModel*>* PartTabs; // 0x10
		::System::Int32 CurrentTabIndex; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID TitleText; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGEVIEWMODEL_CTOR_OFFSET))(this);
		}

	};
}
