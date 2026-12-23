#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Guid.h"
namespace RPG::Client { class ConditionChecker; }
namespace RPG::Client { class MissionModule; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define RPG_CLIENT_EARLYACCESSUTILS_COLLECTPRECONDITIONMAINMISSIONS_OFFSET UNITYSDK_OFFSET(0xE05F150)
#define RPG_CLIENT_EARLYACCESSUTILS_ISMISSIONINCANUNLOCKEARLYACCESSCONTENT_OFFSET UNITYSDK_OFFSET(0xE064FF0)
#define RPG_CLIENT_EARLYACCESSUTILS_ISNEEDSWITCHCONTENT_OFFSET UNITYSDK_OFFSET(0xE064D80)
#define RPG_CLIENT_EARLYACCESSUTILS_REPORTSWITCHDIALOGBUTTON_OFFSET UNITYSDK_OFFSET(0xE065620)
#define RPG_CLIENT_EARLYACCESSUTILS_SHOWEARLYACCESSBLOCKERRORTIPS_OFFSET UNITYSDK_OFFSET(0xE064D20)
#define RPG_CLIENT_EARLYACCESSUTILS_SHOWEARLYACCESSSWITCHDIALOG_OFFSET UNITYSDK_OFFSET(0xE064890)
#define RPG_CLIENT_EARLYACCESSUTILS__ISCONTENTRELEASEDFORMAINMISSION_OFFSET UNITYSDK_OFFSET(0xE0654A0)
#define RPG_CLIENT_EARLYACCESSUTILS__ISMAINMISSIONREALFINISHED_OFFSET UNITYSDK_OFFSET(0xE0653B0)
#define RPG_CLIENT_EARLYACCESSUTILS__ISSUBMISSIONREALFINISHED_OFFSET UNITYSDK_OFFSET(0xE065420)
#define RPG_CLIENT_EARLYACCESSUTILS__RESOLVEMAINMISSIONIDFROMSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE0652C0)

namespace RPG::Client
{
	inline static constexpr unsigned int EarlyAccessUtils_TypeDefinitionIndex = 66278;

	class EarlyAccessUtils : public ::System::Object
	{
	public:
		// static const ::System::Object _MainMissionPreUnlockId; // 0x0
		// static const ::System::String* _SwitchDialogName; // 0x0
		static ::System::Void ShowEarlyAccessSwitchDialog(::System::UInt32 a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSUTILS_SHOWEARLYACCESSSWITCHDIALOG_OFFSET))(a1, a2);
		}

		static ::System::Boolean IsNeedSwitchContent(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSUTILS_ISNEEDSWITCHCONTENT_OFFSET))(a1);
		}

		static ::System::Boolean IsMissionInCanUnlockEarlyAccessContent(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSUTILS_ISMISSIONINCANUNLOCKEARLYACCESSCONTENT_OFFSET))(a1);
		}

		static ::System::Void ShowEarlyAccessBlockErrorTips()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSUTILS_SHOWEARLYACCESSBLOCKERRORTIPS_OFFSET))();
		}

		static ::System::Void CollectPreConditionMainMissions(::RPG::Client::ConditionChecker* a1, ::System::Collections::Generic::HashSet_1<::System::UInt32>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::RPG::Client::ConditionChecker*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSUTILS_COLLECTPRECONDITIONMAINMISSIONS_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean _IsMainMissionRealFinished(::RPG::Client::MissionModule* a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::RPG::Client::MissionModule*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSUTILS__ISMAINMISSIONREALFINISHED_OFFSET))(a1, a2);
		}

		static ::System::Boolean _IsSubMissionRealFinished(::RPG::Client::MissionModule* a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Boolean(*)(::RPG::Client::MissionModule*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSUTILS__ISSUBMISSIONREALFINISHED_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean _IsContentReleasedForMainMission(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSUTILS__ISCONTENTRELEASEDFORMAINMISSION_OFFSET))(a1);
		}

		static ::System::UInt32 _ResolveMainMissionIDFromSubMission(::RPG::Client::MissionModule* a1, ::System::UInt32 a2)
		{
			return ((::System::UInt32(*)(::RPG::Client::MissionModule*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSUTILS__RESOLVEMAINMISSIONIDFROMSUBMISSION_OFFSET))(a1, a2);
		}

		static ::System::Void ReportSwitchDialogButton(::System::UInt32 a1, ::System::Boolean a2, ::System::Guid a3)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Boolean, ::System::Guid))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSUTILS_REPORTSWITCHDIALOGBUTTON_OFFSET))(a1, a2, a3);
		}

	};
}
