#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MechCraft/View/MechCraftBinderBase.h"
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::MechCraft::View { class MechCraftCraftChipPieceEventTriggerListener; }
namespace RPG::Client::MechCraft::View { class MechCraftCraftChipPieceShapeControl; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA3CB00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_BTNROOT_OFFSET UNITYSDK_OFFSET(0xEA3B1E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_CANVASGROUP_OFFSET UNITYSDK_OFFSET(0xEA3CA40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_EVENTTRIGGERLISTENER_OFFSET UNITYSDK_OFFSET(0xEA3B700)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_HINTIMPROPER_OFFSET UNITYSDK_OFFSET(0xEA3C7A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0xEA3B0A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_STATECTRLLOCKED_OFFSET UNITYSDK_OFFSET(0xEA3C6F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_TUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xEA3C850)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_VFXPLACED_OFFSET UNITYSDK_OFFSET(0xEA3C0F0)

namespace RPG::Client::MechCraft::View
{
	inline static constexpr unsigned int MechCraftCraftPlacedChipPieceControlBinder_TypeDefinitionIndex = 84561;

	class MechCraftCraftPlacedChipPieceControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_CTOR_OFFSET))(this);
		}

		::RPG::Client::MechCraft::View::MechCraftCraftChipPieceEventTriggerListener* get_EventTriggerListener()
		{
			return ((::RPG::Client::MechCraft::View::MechCraftCraftChipPieceEventTriggerListener*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_EVENTTRIGGERLISTENER_OFFSET))(this);
		}

		::RPG::Client::AnimatorButton* get_BtnRoot()
		{
			return ((::RPG::Client::AnimatorButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_BTNROOT_OFFSET))(this);
		}

		::RPG::Client::MechCraft::View::MechCraftCraftChipPieceShapeControl* get_Shape()
		{
			return ((::RPG::Client::MechCraft::View::MechCraftCraftChipPieceShapeControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_SHAPE_OFFSET))(this);
		}

		::UnityEngine::CanvasGroup* get_CanvasGroup()
		{
			return ((::UnityEngine::CanvasGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_CANVASGROUP_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_TutorialNode()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_TUTORIALNODE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_HintImproper()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_HINTIMPROPER_OFFSET))(this);
		}

		::RPG::Client::UIStateCtrl* get_StateCtrlLocked()
		{
			return ((::RPG::Client::UIStateCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_STATECTRLLOCKED_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_VfxPlaced()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPLACEDCHIPPIECECONTROLBINDER_GET_VFXPLACED_OFFSET))(this);
		}

	};
}
