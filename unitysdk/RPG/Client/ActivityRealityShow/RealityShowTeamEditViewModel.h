#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/Sofa/BaseViewModel.h"
class JOEHFJMCKLA;
class KDOPLFDBBGD;
class MJCMGOEMKCC;
class NEIHDJONAKB;
class OBJANKHLNGO;
namespace RPG::AvatarSystem { class IAvatar; }
namespace RPG::Client::ActivityRealityShow { class RealityShowChallengeStartViewModel; }
namespace RPG::Client::ActivityRealityShow { class RealityShowLineupViewModel; }
namespace Sofa::Core { class SimpleCommand; }
namespace Sofa::Core { template <typename T> class SimpleCommand_1; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ADD_ONLINEUPCHANGED_OFFSET UNITYSDK_OFFSET(0xD78F070)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ADD_ONWINDOWCLOSE_OFFSET UNITYSDK_OFFSET(0xD78F130)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD78ED50)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD78F460)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_ACTIVITYNAME_OFFSET UNITYSDK_OFFSET(0xD78F270)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xD78F1F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CHALLENGESTART_OFFSET UNITYSDK_OFFSET(0xD78F430)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CLOSEWINDOW_OFFSET UNITYSDK_OFFSET(0xD78F450)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CURRENTAVATARS_OFFSET UNITYSDK_OFFSET(0xD78F410)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_LINEUP_OFFSET UNITYSDK_OFFSET(0xD78F420)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_OBTAINEDAVATARS_OFFSET UNITYSDK_OFFSET(0xD78F390)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_SETLINEUP_OFFSET UNITYSDK_OFFSET(0xD78F440)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_SLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xD78F2F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD78F280)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_TRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xD78F340)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_REMOVE_ONLINEUPCHANGED_OFFSET UNITYSDK_OFFSET(0xD78F0D0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_REMOVE_ONWINDOWCLOSE_OFFSET UNITYSDK_OFFSET(0xD78F190)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL__ONCLOSEWINDOW_OFFSET UNITYSDK_OFFSET(0xD78F5E0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL__ONLINEUPCHANGEDMESSAGE_OFFSET UNITYSDK_OFFSET(0xD78F650)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL__ONSETLINEUP_OFFSET UNITYSDK_OFFSET(0xD78F4D0)

namespace RPG::Client::ActivityRealityShow
{
	inline static constexpr unsigned int RealityShowTeamEditViewModel_TypeDefinitionIndex = 87602;

	class RealityShowTeamEditViewModel : public ::Sofa::BaseViewModel
	{
	public:
		::System::Action* OnLineupChanged; // 0x20
		::MJCMGOEMKCC* _Challenge; // 0x28
		::KDOPLFDBBGD* _ChallengeService; // 0x30
		::JOEHFJMCKLA* _AvatarSet; // 0x38
		::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel* _ChallengeStart_k__BackingField; // 0x40
		::System::Collections::Generic::IReadOnlyList_1<::RPG::AvatarSystem::IAvatar*>* _CurrentAvatars_k__BackingField; // 0x48
		::OBJANKHLNGO* _Messenger; // 0x50
		::System::Action* OnWindowClose; // 0x58
		::Sofa::Core::SimpleCommand_1<::System::Collections::Generic::List_1<::RPG::AvatarSystem::IAvatar*>*>* _SetLineup_k__BackingField; // 0x60
		::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel* _Lineup_k__BackingField; // 0x68
		::Sofa::Core::SimpleCommand* _CloseWindow_k__BackingField; // 0x70
		::RPG::Client::TextID _ActivityName_k__BackingField; // 0x78
		::System::Boolean _IsDisposed; // 0x88
		::System::Boolean _IsWindowClosed; // 0x89
		::System::Void _ctor(::MJCMGOEMKCC* a1, ::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel* a2, ::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel* a3, ::RPG::Client::TextID a4, ::KDOPLFDBBGD* a5, ::OBJANKHLNGO* a6)
		{
			return ((::System::Void(*)(::PVOID, ::MJCMGOEMKCC*, ::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel*, ::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel*, ::RPG::Client::TextID, ::KDOPLFDBBGD*, ::OBJANKHLNGO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void add_OnLineupChanged(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ADD_ONLINEUPCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnLineupChanged(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_REMOVE_ONLINEUPCHANGED_OFFSET))(this, a1);
		}

		::System::Void add_OnWindowClose(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_ADD_ONWINDOWCLOSE_OFFSET))(this, a1);
		}

		::System::Void remove_OnWindowClose(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_REMOVE_ONWINDOWCLOSE_OFFSET))(this, a1);
		}

		::System::UInt32 get_ChallengeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CHALLENGEID_OFFSET))(this);
		}

		::RPG::Client::TextID get_ActivityName()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_ACTIVITYNAME_OFFSET))(this);
		}

		::RPG::Client::TextID get_Title()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_TITLE_OFFSET))(this);
		}

		::System::UInt32 get_SlotCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_SLOTCOUNT_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::AvatarSystem::IAvatar*>* get_TrialAvatars()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::AvatarSystem::IAvatar*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_TRIALAVATARS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::AvatarSystem::IAvatar*>* get_ObtainedAvatars()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::AvatarSystem::IAvatar*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_OBTAINEDAVATARS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::AvatarSystem::IAvatar*>* get_CurrentAvatars()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::AvatarSystem::IAvatar*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CURRENTAVATARS_OFFSET))(this);
		}

		::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel* get_Lineup()
		{
			return ((::RPG::Client::ActivityRealityShow::RealityShowLineupViewModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_LINEUP_OFFSET))(this);
		}

		::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel* get_ChallengeStart()
		{
			return ((::RPG::Client::ActivityRealityShow::RealityShowChallengeStartViewModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CHALLENGESTART_OFFSET))(this);
		}

		::Sofa::Core::SimpleCommand_1<::System::Collections::Generic::List_1<::RPG::AvatarSystem::IAvatar*>*>* get_SetLineup()
		{
			return ((::Sofa::Core::SimpleCommand_1<::System::Collections::Generic::List_1<::RPG::AvatarSystem::IAvatar*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_SETLINEUP_OFFSET))(this);
		}

		::Sofa::Core::SimpleCommand* get_CloseWindow()
		{
			return ((::Sofa::Core::SimpleCommand*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_GET_CLOSEWINDOW_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL_DISPOSE_OFFSET))(this);
		}

		::System::Void _OnSetLineup(::System::Collections::Generic::List_1<::RPG::AvatarSystem::IAvatar*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::AvatarSystem::IAvatar*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL__ONSETLINEUP_OFFSET))(this, a1);
		}

		::System::Void _OnCloseWindow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL__ONCLOSEWINDOW_OFFSET))(this);
		}

		::System::Void _OnLineupChangedMessage(::NEIHDJONAKB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NEIHDJONAKB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWTEAMEDITVIEWMODEL__ONLINEUPCHANGEDMESSAGE_OFFSET))(this, a1);
		}

	};
}
