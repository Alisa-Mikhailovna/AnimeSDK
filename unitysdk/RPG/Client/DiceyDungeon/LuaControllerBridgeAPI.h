#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::DiceyDungeon { class LuaAddOnBackPressedCallbackAction; }
namespace RPG::Client::DiceyDungeon { class LuaBindBtnAction; }
namespace RPG::Client::DiceyDungeon { class LuaBindBtnHoldAction; }
namespace RPG::Client::DiceyDungeon { class LuaBindCustomFadeAnimNameAction; }
namespace RPG::Client::DiceyDungeon { class LuaBindRedDotAction; }
namespace RPG::Client::DiceyDungeon { class LuaControllerHandle; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }
namespace XLua { class LuaTable; }

#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_ADDONBACKPRESSEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDF791A0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDBTNHOLDTOCS_OFFSET UNITYSDK_OFFSET(0xDF78F80)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDBTNRELEASETOCS_OFFSET UNITYSDK_OFFSET(0xDF79090)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDBTNSHORTDOWNCLICKTOCS_OFFSET UNITYSDK_OFFSET(0xDF79010)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDBTNTOCS_OFFSET UNITYSDK_OFFSET(0xDF78F00)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDCUSTOMFADEINANIMNAME_OFFSET UNITYSDK_OFFSET(0xDF79220)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDCUSTOMFADEOUTANIMNAME_OFFSET UNITYSDK_OFFSET(0xDF792A0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDREDDOT_OFFSET UNITYSDK_OFFSET(0xDF79110)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDF78B80)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_EXIT_OFFSET UNITYSDK_OFFSET(0xDF78BE0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_NOTIFYFADEINANIMEND_OFFSET UNITYSDK_OFFSET(0xDF78DC0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERADDONBACKPRESSEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDF78A90)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNHOLD_OFFSET UNITYSDK_OFFSET(0xDF78950)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNRELEASE_OFFSET UNITYSDK_OFFSET(0xDF789F0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNSHORTDOWNCLICK_OFFSET UNITYSDK_OFFSET(0xDF789A0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTN_OFFSET UNITYSDK_OFFSET(0xDF78900)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDCUSTOMFADEINANIMNAME_OFFSET UNITYSDK_OFFSET(0xDF78AE0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDCUSTOMFADEOUTANIMNAME_OFFSET UNITYSDK_OFFSET(0xDF78B30)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDREDDOT_OFFSET UNITYSDK_OFFSET(0xDF78A40)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_SETEXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xDF78CD0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int LuaControllerBridgeAPI_TypeDefinitionIndex = 86390;

	class LuaControllerBridgeAPI : public ::System::Object
	{
	public:
		static ::RPG::Client::DiceyDungeon::LuaBindCustomFadeAnimNameAction** StaticGet__BindCustomFadeOutAnimNameFunc()
		{
			return (::RPG::Client::DiceyDungeon::LuaBindCustomFadeAnimNameAction**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "LuaControllerBridgeAPI")->GetStaticField(0x37000);
		}

		static ::RPG::Client::DiceyDungeon::LuaBindBtnAction** StaticGet__BindBtnShortDownClickFunc()
		{
			return (::RPG::Client::DiceyDungeon::LuaBindBtnAction**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "LuaControllerBridgeAPI")->GetStaticField(0x37008);
		}

		static ::RPG::Client::DiceyDungeon::LuaBindBtnHoldAction** StaticGet__BindBtnHoldFunc()
		{
			return (::RPG::Client::DiceyDungeon::LuaBindBtnHoldAction**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "LuaControllerBridgeAPI")->GetStaticField(0x37010);
		}

		static ::RPG::Client::DiceyDungeon::LuaBindCustomFadeAnimNameAction** StaticGet__BindCustomFadeInAnimNameFunc()
		{
			return (::RPG::Client::DiceyDungeon::LuaBindCustomFadeAnimNameAction**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "LuaControllerBridgeAPI")->GetStaticField(0x37018);
		}

		static ::RPG::Client::DiceyDungeon::LuaBindBtnAction** StaticGet__BindBtnFunc()
		{
			return (::RPG::Client::DiceyDungeon::LuaBindBtnAction**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "LuaControllerBridgeAPI")->GetStaticField(0x37020);
		}

		static ::RPG::Client::DiceyDungeon::LuaBindBtnAction** StaticGet__BindBtnReleaseFunc()
		{
			return (::RPG::Client::DiceyDungeon::LuaBindBtnAction**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "LuaControllerBridgeAPI")->GetStaticField(0x37028);
		}

		static ::RPG::Client::DiceyDungeon::LuaAddOnBackPressedCallbackAction** StaticGet__AddOnBackPressedCallbackFunc()
		{
			return (::RPG::Client::DiceyDungeon::LuaAddOnBackPressedCallbackAction**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "LuaControllerBridgeAPI")->GetStaticField(0x37030);
		}

		static ::RPG::Client::DiceyDungeon::LuaBindRedDotAction** StaticGet__BindRedDotFunc()
		{
			return (::RPG::Client::DiceyDungeon::LuaBindRedDotAction**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "LuaControllerBridgeAPI")->GetStaticField(0x37038);
		}

		static ::System::Void RegisterBindBtn(::RPG::Client::DiceyDungeon::LuaBindBtnAction* a1)
		{
			return ((::System::Void(*)(::RPG::Client::DiceyDungeon::LuaBindBtnAction*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTN_OFFSET))(a1);
		}

		static ::System::Void RegisterBindBtnHold(::RPG::Client::DiceyDungeon::LuaBindBtnHoldAction* a1)
		{
			return ((::System::Void(*)(::RPG::Client::DiceyDungeon::LuaBindBtnHoldAction*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNHOLD_OFFSET))(a1);
		}

		static ::System::Void RegisterBindBtnShortDownClick(::RPG::Client::DiceyDungeon::LuaBindBtnAction* a1)
		{
			return ((::System::Void(*)(::RPG::Client::DiceyDungeon::LuaBindBtnAction*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNSHORTDOWNCLICK_OFFSET))(a1);
		}

		static ::System::Void RegisterBindBtnRelease(::RPG::Client::DiceyDungeon::LuaBindBtnAction* a1)
		{
			return ((::System::Void(*)(::RPG::Client::DiceyDungeon::LuaBindBtnAction*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNRELEASE_OFFSET))(a1);
		}

		static ::System::Void RegisterBindRedDot(::RPG::Client::DiceyDungeon::LuaBindRedDotAction* a1)
		{
			return ((::System::Void(*)(::RPG::Client::DiceyDungeon::LuaBindRedDotAction*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDREDDOT_OFFSET))(a1);
		}

		static ::System::Void RegisterAddOnBackPressedCallback(::RPG::Client::DiceyDungeon::LuaAddOnBackPressedCallbackAction* a1)
		{
			return ((::System::Void(*)(::RPG::Client::DiceyDungeon::LuaAddOnBackPressedCallbackAction*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERADDONBACKPRESSEDCALLBACK_OFFSET))(a1);
		}

		static ::System::Void RegisterBindCustomFadeInAnimName(::RPG::Client::DiceyDungeon::LuaBindCustomFadeAnimNameAction* a1)
		{
			return ((::System::Void(*)(::RPG::Client::DiceyDungeon::LuaBindCustomFadeAnimNameAction*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDCUSTOMFADEINANIMNAME_OFFSET))(a1);
		}

		static ::System::Void RegisterBindCustomFadeOutAnimName(::RPG::Client::DiceyDungeon::LuaBindCustomFadeAnimNameAction* a1)
		{
			return ((::System::Void(*)(::RPG::Client::DiceyDungeon::LuaBindCustomFadeAnimNameAction*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_REGISTERBINDCUSTOMFADEOUTANIMNAME_OFFSET))(a1);
		}

		static ::System::Void Dispose()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_DISPOSE_OFFSET))();
		}

		static ::System::Void Exit(::XLua::LuaTable* a1)
		{
			return ((::System::Void(*)(::XLua::LuaTable*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_EXIT_OFFSET))(a1);
		}

		static ::System::Void SetExitAfterTransition(::XLua::LuaTable* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::XLua::LuaTable*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_SETEXITAFTERTRANSITION_OFFSET))(a1, a2);
		}

		static ::System::Void NotifyFadeInAnimEnd(::RPG::Client::DiceyDungeon::LuaControllerHandle* a1)
		{
			return ((::System::Void(*)(::RPG::Client::DiceyDungeon::LuaControllerHandle*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_NOTIFYFADEINANIMEND_OFFSET))(a1);
		}

		static ::System::Void BindBtnToCs(::XLua::LuaTable* a1, ::UnityEngine::UI::Button* a2, ::System::Action* a3)
		{
			return ((::System::Void(*)(::XLua::LuaTable*, ::UnityEngine::UI::Button*, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDBTNTOCS_OFFSET))(a1, a2, a3);
		}

		static ::System::Void BindBtnHoldToCs(::XLua::LuaTable* a1, ::UnityEngine::GameObject* a2, ::System::Action* a3, ::System::Action* a4)
		{
			return ((::System::Void(*)(::XLua::LuaTable*, ::UnityEngine::GameObject*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDBTNHOLDTOCS_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void BindBtnShortDownClickToCs(::XLua::LuaTable* a1, ::UnityEngine::UI::Button* a2, ::System::Action* a3)
		{
			return ((::System::Void(*)(::XLua::LuaTable*, ::UnityEngine::UI::Button*, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDBTNSHORTDOWNCLICKTOCS_OFFSET))(a1, a2, a3);
		}

		static ::System::Void BindBtnReleaseToCs(::XLua::LuaTable* a1, ::UnityEngine::UI::Button* a2, ::System::Action* a3)
		{
			return ((::System::Void(*)(::XLua::LuaTable*, ::UnityEngine::UI::Button*, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDBTNRELEASETOCS_OFFSET))(a1, a2, a3);
		}

		static ::System::Void BindRedDot(::XLua::LuaTable* a1, ::System::String* a2, ::System::Object* a3, ::UnityEngine::Transform* a4)
		{
			return ((::System::Void(*)(::XLua::LuaTable*, ::System::String*, ::System::Object*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDREDDOT_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void AddOnBackPressedCallback(::XLua::LuaTable* a1, ::System::Func_1<::System::Boolean>* a2)
		{
			return ((::System::Void(*)(::XLua::LuaTable*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_ADDONBACKPRESSEDCALLBACK_OFFSET))(a1, a2);
		}

		static ::System::Void BindCustomFadeInAnimName(::XLua::LuaTable* a1, ::System::Func_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::XLua::LuaTable*, ::System::Func_1<::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDCUSTOMFADEINANIMNAME_OFFSET))(a1, a2);
		}

		static ::System::Void BindCustomFadeOutAnimName(::XLua::LuaTable* a1, ::System::Func_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::XLua::LuaTable*, ::System::Func_1<::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERBRIDGEAPI_BINDCUSTOMFADEOUTANIMNAME_OFFSET))(a1, a2);
		}

	};
}
