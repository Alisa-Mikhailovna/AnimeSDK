#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityPanelData.h"

#define RPG_CLIENT_AETHERDIVIDEACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD86C980)
#define RPG_CLIENT_AETHERDIVIDEACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD86CE40)
#define RPG_CLIENT_AETHERDIVIDEACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xD86CD80)
#define RPG_CLIENT_AETHERDIVIDEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD86C9D0)
#define RPG_CLIENT_AETHERDIVIDEACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xD86C990)
#define RPG_CLIENT_AETHERDIVIDEACTIVITYDATA__CHECKISTUTORIALMISSIONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD86CA70)
#define RPG_CLIENT_AETHERDIVIDEACTIVITYDATA__ISCUSTOMNEWREDDOTSHOW_OFFSET UNITYSDK_OFFSET(0xD86CE00)
#define RPG_CLIENT_AETHERDIVIDEACTIVITYDATA__ISCUSTOMREDDOTSHOW_OFFSET UNITYSDK_OFFSET(0xD86CB20)

namespace RPG::Client
{
	inline static constexpr unsigned int AetherDivideActivityData_TypeDefinitionIndex = 64161;

	class AetherDivideActivityData : public ::RPG::Client::ActivityPanelData
	{
	public:
		// static const ::System::Object _AetherDividePanelID; // 0x0
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_AETHERDIVIDEACTIVITYDATA_CTOR_OFFSET))(this, a1);
		}

		::System::Void UpdateFullCompleteStatus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AETHERDIVIDEACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET))(this);
		}

		::System::Boolean IsShowNormalRedDot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AETHERDIVIDEACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET))(this);
		}

		::System::Boolean IsShowNewRedDot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AETHERDIVIDEACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET))(this);
		}

		::System::Boolean IsShowMappingInfoRewardRedDot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AETHERDIVIDEACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET))(this);
		}

		::System::Boolean _IsCustomRedDotShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AETHERDIVIDEACTIVITYDATA__ISCUSTOMREDDOTSHOW_OFFSET))(this);
		}

		::System::Boolean _IsCustomNewRedDotShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AETHERDIVIDEACTIVITYDATA__ISCUSTOMNEWREDDOTSHOW_OFFSET))(this);
		}

		::System::Boolean _CheckIsTutorialMissionComplete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AETHERDIVIDEACTIVITYDATA__CHECKISTUTORIALMISSIONCOMPLETE_OFFSET))(this);
		}

	};
}
