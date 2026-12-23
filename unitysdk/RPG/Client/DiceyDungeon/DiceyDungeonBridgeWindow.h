#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/BaseSofaWindow.h"
namespace RPG::Client::DiceyDungeon { class LuaControllerHandle; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace RPG::UINavigation { class UINavigationZoneManager; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF353A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_GETROOTNAVIGATIONAREA_OFFSET UNITYSDK_OFFSET(0xDF35310)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_GETUINAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xDF352A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_GET_BRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xDF351A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_SETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xDF351C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_SET_BRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xDF351B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_SHOW_OFFSET UNITYSDK_OFFSET(0xDF35210)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonBridgeWindow_TypeDefinitionIndex = 86384;

	class DiceyDungeonBridgeWindow : public ::Sofa::BaseSofaWindow
	{
	public:
		::RPG::Client::DiceyDungeon::LuaControllerHandle* _BridgeHandle_k__BackingField; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_CTOR_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::LuaControllerHandle* get_BridgeHandle()
		{
			return ((::RPG::Client::DiceyDungeon::LuaControllerHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_GET_BRIDGEHANDLE_OFFSET))(this);
		}

		::System::Void set_BridgeHandle(::RPG::Client::DiceyDungeon::LuaControllerHandle* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::LuaControllerHandle*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_SET_BRIDGEHANDLE_OFFSET))(this, a1);
		}

		::System::Void SetBridgeHandle(::RPG::Client::DiceyDungeon::LuaControllerHandle* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::LuaControllerHandle*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_SETBRIDGEHANDLE_OFFSET))(this, a1);
		}

		::System::Void Show(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_SHOW_OFFSET))(this, a1);
		}

		::RPG::UINavigation::UINavigationZoneManager* GetUINavigationZoneManager()
		{
			return ((::RPG::UINavigation::UINavigationZoneManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_GETUINAVIGATIONZONEMANAGER_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationArea* GetRootNavigationArea()
		{
			return ((::RPG::UINavigation::UINavigationArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBRIDGEWINDOW_GETROOTNAVIGATIONAREA_OFFSET))(this);
		}

	};
}
