#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/BaseSofaWindow.h"
class OBJANKHLNGO;
namespace RPG::Client { class UIDraggableManager; }
namespace RPG::Client::PixAir { class PixAirBagSlotListControl; }
namespace RPG::Client::PixAir { class PixAirEquipAssembleViewModel; }
namespace RPG::Client::PixAir { class PixAirGameEquipListControl; }
namespace UnityEngine::UI { class Button; }

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xEF48EA0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_GET__VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF492F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW__ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF49250)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW__ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xEF493A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF48F90)

namespace RPG::Client::PixAir
{
	inline static constexpr unsigned int PixAirEquipAssembleWindow_TypeDefinitionIndex = 83916;

	class PixAirEquipAssembleWindow : public ::Sofa::BaseSofaWindow
	{
	public:
		::OBJANKHLNGO* _Messenger; // 0x68
		::UnityEngine::UI::Button* _BtnSwitch; // 0x70
		::RPG::Client::PixAir::PixAirBagSlotListControl* _BagSlotListControl; // 0x78
		::RPG::Client::UIDraggableManager* _DraggableManager; // 0x80
		::RPG::Client::PixAir::PixAirGameEquipListControl* _BattleEquipListControl; // 0x88
		::UnityEngine::UI::Button* _BtnClose; // 0x90
		::System::Void _ctor(::RPG::Client::PixAir::PixAirEquipAssembleViewModel* a1, ::OBJANKHLNGO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PixAir::PixAirEquipAssembleViewModel*, ::OBJANKHLNGO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnBindViewModel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW__ONBINDVIEWMODEL_OFFSET))(this);
		}

		::System::Void _OnExitFinalStep()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW__ONEXITFINALSTEP_OFFSET))(this);
		}

		::RPG::Client::PixAir::PixAirEquipAssembleViewModel* get__ViewModel()
		{
			return ((::RPG::Client::PixAir::PixAirEquipAssembleViewModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_GET__VIEWMODEL_OFFSET))(this);
		}

	};
}
