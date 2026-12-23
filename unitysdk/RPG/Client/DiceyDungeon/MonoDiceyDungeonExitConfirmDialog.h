#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/MonoDiceyDungeonExitConfirmDialog_ExitIntent.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
class CBMMPGOFJCJ;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::Client::DiceyDungeon { class LuaControllerHandle; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonExitConfirmDialog_ExitDialogLayout; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonExitTargetInfoRow; }
namespace RPG::Client::LittleGame::DiceyDungeon { class DiceyDungeonGameInstance; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_CCTOR_OFFSET UNITYSDK_OFFSET(0xDFB39A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0xDFB38D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_DISMISS_OFFSET UNITYSDK_OFFSET(0xDFB3430)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDFB2AF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_SETUP_OFFSET UNITYSDK_OFFSET(0xDFB2A00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__EXITWITH_OFFSET UNITYSDK_OFFSET(0xDFB34D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xDFB3390)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFB3100)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__ONDIALOGEXITED_OFFSET UNITYSDK_OFFSET(0xDFB3720)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__ONDISMISSCLICK_OFFSET UNITYSDK_OFFSET(0xDFB36D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFB2EF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__ONLEFTCLICK_OFFSET UNITYSDK_OFFSET(0xDFB3550)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__ONRIGHTCLICK_OFFSET UNITYSDK_OFFSET(0xDFB3610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__SETUPTARGETINFOROW_OFFSET UNITYSDK_OFFSET(0xDFB2D70)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonExitConfirmDialog_TypeDefinitionIndex = 86257;

	class MonoDiceyDungeonExitConfirmDialog : public ::Sofa::BaseSofaControl
	{
	public:
		::RPG::Client::TextID _DialogTitleTextID; // 0x40
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* _GameInstance; // 0x50
		::CBMMPGOFJCJ* _CommandService; // 0x58
		::RPG::Client::DiceyDungeon::LuaControllerHandle* _BridgeHandle; // 0x60
		::RPG::Client::AnimatorButton* _LeftButton; // 0x68
		::RPG::Client::AnimatorButton* _RightButton; // 0x70
		::RPG::Client::AnimatorButton* _BackgroundCloseButton; // 0x78
		::RPG::Client::AnimatorButton* _CloseButton; // 0x80
		::UnityEngine::RectTransform* _SettingButtonList; // 0x88
		::UnityEngine::UI::Text* _DialogTitle; // 0x90
		::UnityEngine::UI::Text* _DescTest; // 0x98
		::UnityEngine::UI::Text* _TextDesc; // 0xA0
		::UnityEngine::UI::Text* _TitleRow; // 0xA8
		::UnityEngine::UI::Text* _LeftButtonText; // 0xB0
		::UnityEngine::UI::Text* _RightButtonText; // 0xB8
		::UnityEngine::RectTransform* _TargetList; // 0xC0
		::RPG::Client::PrefabLoadMeta* _TargetListPrefabLoadMeta; // 0xC8
		::UnityEngine::GameObject* _TargetInfoRow; // 0xD0
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitTargetInfoRow* _TargetInfoRowControl; // 0xD8
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog_ExitDialogLayout* _Layout; // 0xE0
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog_ExitIntent _Intent; // 0xE8
		::System::Boolean _IsExiting; // 0xEC
		static ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog_ExitDialogLayout** StaticGet_s_ChallengeLayout()
		{
			return (::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog_ExitDialogLayout**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "MonoDiceyDungeonExitConfirmDialog")->GetStaticField(0x3AC30);
		}

		static ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog_ExitDialogLayout** StaticGet_s_StoryLayout()
		{
			return (::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog_ExitDialogLayout**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "MonoDiceyDungeonExitConfirmDialog")->GetStaticField(0x3AC38);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_CCTOR_OFFSET))();
		}

		::System::Void Setup(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* a1, ::CBMMPGOFJCJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*, ::CBMMPGOFJCJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_SETUP_OFFSET))(this, a1, a2);
		}

		::System::Void SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnBindViewModel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__ONBINDVIEWMODEL_OFFSET))(this);
		}

		::System::Void Dismiss()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_DISMISS_OFFSET))(this);
		}

		::System::Void _OnLeftClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__ONLEFTCLICK_OFFSET))(this);
		}

		::System::Void _OnRightClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__ONRIGHTCLICK_OFFSET))(this);
		}

		::System::Void _OnDismissClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__ONDISMISSCLICK_OFFSET))(this);
		}

		::System::Void _ExitWith(::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog_ExitIntent a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog_ExitIntent))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__EXITWITH_OFFSET))(this, a1);
		}

		::System::Void _OnDialogExited()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__ONDIALOGEXITED_OFFSET))(this);
		}

		::System::Void _SetupTargetInfoRow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__SETUPTARGETINFOROW_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::LuaControllerHandle* _GetBridgeHandle()
		{
			return ((::RPG::Client::DiceyDungeon::LuaControllerHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG__GETBRIDGEHANDLE_OFFSET))(this);
		}

	};
}
