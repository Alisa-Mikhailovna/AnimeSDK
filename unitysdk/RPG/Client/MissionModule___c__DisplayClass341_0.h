#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MainMissionData; }

#define RPG_CLIENT_MISSIONMODULE___C__DISPLAYCLASS341_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEB368F0)
#define RPG_CLIENT_MISSIONMODULE___C__DISPLAYCLASS341_0__GETSHOWMAINMISSIONCOUNTBYCHAPTERID_B__0_OFFSET UNITYSDK_OFFSET(0xEB4ACA0)

namespace RPG::Client
{
	inline static constexpr unsigned int MissionModule___c__DisplayClass341_0_TypeDefinitionIndex = 69282;

	class MissionModule___c__DisplayClass341_0 : public ::System::Object
	{
	public:
		::System::UInt32 chapterID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MISSIONMODULE___C__DISPLAYCLASS341_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetShowMainMissionCountByChapterID_b__0(::RPG::Client::MainMissionData* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::MainMissionData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MISSIONMODULE___C__DISPLAYCLASS341_0__GETSHOWMAINMISSIONCOUNTBYCHAPTERID_B__0_OFFSET))(this, a1);
		}

	};
}
