#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MechCraft/View/MechCraftBinderBase.h"
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class MonoAnimationTrigger; }
namespace RPG::Client { class RPGFadeAnimation; }
namespace RPG::Client::MechCraft::View { class MechCraftCraftAssistantControl; }
namespace RPG::Client::MechCraft::View { class MechCraftCraftBoardControl; }
namespace RPG::Client::MechCraft::View { class MechCraftCraftChipMoldBankControl; }
namespace RPG::Client::MechCraft::View { class MechCraftCraftChipPieceCollectionControl; }
namespace RPG::Client::MechCraft::View { class MechCraftCraftEditControl; }
namespace RPG::Client::MechCraft::View { class MechCraftCraftPartnersControl; }
namespace RPG::Client::MechCraft::View { class MechCraftCraftProgressControl; }
namespace RPG::Client::MechCraft::View { class MechCraftCraftSubmitControl; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace RPG::UINavigation { class UINavigationZoneManager; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA25060)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ASSISTANT_OFFSET UNITYSDK_OFFSET(0xEA24A70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_BOARD_OFFSET UNITYSDK_OFFSET(0xEA24220)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_BTNEXIT_OFFSET UNITYSDK_OFFSET(0xEA23A70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_CHIPMOLDBANK_OFFSET UNITYSDK_OFFSET(0xEA240C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_CHIPPIECES_OFFSET UNITYSDK_OFFSET(0xEA242D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_EDIT_OFFSET UNITYSDK_OFFSET(0xEA24170)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_FADEANIMATION_OFFSET UNITYSDK_OFFSET(0xEA238E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_FADEANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xEA24010)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_PARTNERS_OFFSET UNITYSDK_OFFSET(0xEA24960)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xEA247E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_SUBMIT_OFFSET UNITYSDK_OFFSET(0xEA24730)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_TIMELINEFADEIN_OFFSET UNITYSDK_OFFSET(0xEA23F50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ZONELOADING_OFFSET UNITYSDK_OFFSET(0xEA23D90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xEA23C00)

namespace RPG::Client::MechCraft::View
{
	inline static constexpr unsigned int MechCraftCraftControlBinder_TypeDefinitionIndex = 84593;

	class MechCraftCraftControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_CTOR_OFFSET))(this);
		}

		::RPG::Client::RPGFadeAnimation* get_FadeAnimation()
		{
			return ((::RPG::Client::RPGFadeAnimation*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_FADEANIMATION_OFFSET))(this);
		}

		::UnityEngine::Playables::PlayableDirector* get_TimelineFadeIn()
		{
			return ((::UnityEngine::Playables::PlayableDirector*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_TIMELINEFADEIN_OFFSET))(this);
		}

		::RPG::Client::MonoAnimationTrigger* get_FadeAnimTrigger()
		{
			return ((::RPG::Client::MonoAnimationTrigger*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_FADEANIMTRIGGER_OFFSET))(this);
		}

		::RPG::Client::MechCraft::View::MechCraftCraftChipMoldBankControl* get_ChipMoldBank()
		{
			return ((::RPG::Client::MechCraft::View::MechCraftCraftChipMoldBankControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_CHIPMOLDBANK_OFFSET))(this);
		}

		::RPG::Client::MechCraft::View::MechCraftCraftBoardControl* get_Board()
		{
			return ((::RPG::Client::MechCraft::View::MechCraftCraftBoardControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_BOARD_OFFSET))(this);
		}

		::RPG::Client::MechCraft::View::MechCraftCraftChipPieceCollectionControl* get_ChipPieces()
		{
			return ((::RPG::Client::MechCraft::View::MechCraftCraftChipPieceCollectionControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_CHIPPIECES_OFFSET))(this);
		}

		::RPG::Client::MechCraft::View::MechCraftCraftEditControl* get_Edit()
		{
			return ((::RPG::Client::MechCraft::View::MechCraftCraftEditControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_EDIT_OFFSET))(this);
		}

		::RPG::Client::MechCraft::View::MechCraftCraftSubmitControl* get_Submit()
		{
			return ((::RPG::Client::MechCraft::View::MechCraftCraftSubmitControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_SUBMIT_OFFSET))(this);
		}

		::RPG::Client::MechCraft::View::MechCraftCraftProgressControl* get_Progress()
		{
			return ((::RPG::Client::MechCraft::View::MechCraftCraftProgressControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_PROGRESS_OFFSET))(this);
		}

		::RPG::Client::MechCraft::View::MechCraftCraftPartnersControl* get_Partners()
		{
			return ((::RPG::Client::MechCraft::View::MechCraftCraftPartnersControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_PARTNERS_OFFSET))(this);
		}

		::RPG::Client::MechCraft::View::MechCraftCraftAssistantControl* get_Assistant()
		{
			return ((::RPG::Client::MechCraft::View::MechCraftCraftAssistantControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ASSISTANT_OFFSET))(this);
		}

		::RPG::Client::AnimatorButton* get_BtnExit()
		{
			return ((::RPG::Client::AnimatorButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_BTNEXIT_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationZoneManager* get_ZoneManager()
		{
			return ((::RPG::UINavigation::UINavigationZoneManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ZONEMANAGER_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationZone* get_ZoneLoading()
		{
			return ((::RPG::UINavigation::UINavigationZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROLBINDER_GET_ZONELOADING_OFFSET))(this);
		}

	};
}
