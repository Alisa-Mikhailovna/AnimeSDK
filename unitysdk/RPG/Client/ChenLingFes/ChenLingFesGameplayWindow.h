#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/ChenLingFes/ChenLingFesJoyStickState.h"
#include "unitysdk/Sofa/BaseSofaWindow.h"
class AGJKJHPHMOD;
class BCJBOEIPPDN;
class EFAIALMGAMH;
class GJGPEEIOACC;
class IJDHIIOCCON;
class MLFHPHBDOEE;
class MMIFIJBCHNH;
class OBJANKHLNGO;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client { class VirtualCursor; }
namespace RPG::Client::ChenLingFes { class ChenLingFes3DBtnContainerControl; }
namespace RPG::Client::ChenLingFes { class ChenLingFesGameplayBuffPanelControl; }
namespace RPG::Client::ChenLingFes { class ChenLingFesGameplayDeleteControl; }
namespace RPG::Client::ChenLingFes { class ChenLingFesGameplayFeverControl; }
namespace RPG::Client::ChenLingFes { class ChenLingFesGameplayFunctionBtnControl; }
namespace RPG::Client::ChenLingFes { class ChenLingFesGameplayOperateItemControl; }
namespace RPG::Client::ChenLingFes { class ChenLingFesGameplayProgressInfoControl; }
namespace RPG::Client::ChenLingFes { class ChenLingFesGameplayRankInfoControl; }
namespace RPG::Client::ChenLingFes { class ChenLingFesGameplayScoreInfoControl; }
namespace RPG::Client::ChenLingFes { class ChenLingFesGameplaySelectPanelControl; }
namespace RPG::Client::ChenLingFes { class ChenLingFesGameplayViewModel; }
namespace RPG::Client::ChenLingFes { class ChenLingFesItemDetailControl; }
namespace RPG::Client::ChenLingFes { class ChenLingFesToastContainerControl; }
namespace RPG::UINavigation { class UINavigationShortcut; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace RPG::UINavigation { class UINavigationZoneManager; }
namespace Sofa { class ShortCutHintControl; }
namespace System { class Object; }
namespace System { class String; }
namespace System::ComponentModel { class PropertyChangedEventArgs; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDD07220)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW_GET__VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD09840)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__CHECKANDPLAYSTARTBTNSWITCH_OFFSET UNITYSDK_OFFSET(0xDD0BD30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__CHECKCANFOCUS_OFFSET UNITYSDK_OFFSET(0xDD0CBE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__GETVIRTUALCURSORSWITCHACTIONHINTNAME_OFFSET UNITYSDK_OFFSET(0xDD0D5B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__INITZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xDD09EC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONADJUSTVISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0xDD0BC70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONBACKPRESSEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDD0C4C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD08300)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONBTNVIRTUALCURSORSWITCH_OFFSET UNITYSDK_OFFSET(0xDD0CD70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONCLICKCANCEL_OFFSET UNITYSDK_OFFSET(0xDD0AA90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONCLICKEXIT_OFFSET UNITYSDK_OFFSET(0xDD0A870)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONCLOSEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDD0A7E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONDATAPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDD0B2C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xDD0A560)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONEXPANDVISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0xDD0BCD0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONFLUSHTUTORIALTRIGGERCHECKMESSAGE_OFFSET UNITYSDK_OFFSET(0xDD0B180)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDD07320)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONITEMSHOWDETAIL_OFFSET UNITYSDK_OFFSET(0xDD0ADE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONMANUALENDDRAGMESSAGE_OFFSET UNITYSDK_OFFSET(0xDD0CD10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONRESETUINAVIGATIONMESSAGE_OFFSET UNITYSDK_OFFSET(0xDD0C560)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONSELECTITEM_OFFSET UNITYSDK_OFFSET(0xDD0AFD0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONSTARTVISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0xDD0BB50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONTICK_OFFSET UNITYSDK_OFFSET(0xDD0BEF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONUPDATEJOYSTICKSTATEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDD0C8C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__REFRESHBTNVIRTUALCURSORSWITCHHINT_OFFSET UNITYSDK_OFFSET(0xDD0B9B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__REFRESHFUNCBTNCOUNTTEXT_OFFSET UNITYSDK_OFFSET(0xDD09690)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__REFRESHRETURNACTIONHINTS_OFFSET UNITYSDK_OFFSET(0xDD0CE20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__REFRESHSTARTBTNVISIBLE_OFFSET UNITYSDK_OFFSET(0xDD09D70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__REFRSHFUNCBTNVISIBLE_OFFSET UNITYSDK_OFFSET(0xDD09B80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__RESETNAVIGATIONTOGAMEPLAYPAGE_OFFSET UNITYSDK_OFFSET(0xDD0C810)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__RESETSHORTCUTHINTORDER_OFFSET UNITYSDK_OFFSET(0xDD0C1F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__SCHEDULERESETNAVIGATIONTOGAMEPLAYPAGE_OFFSET UNITYSDK_OFFSET(0xDD0C750)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__SETVIRTUALCURSORSWITCHSHORTCUTVISIBLE_OFFSET UNITYSDK_OFFSET(0xDD0D520)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__SHOWITEMDETAIL_OFFSET UNITYSDK_OFFSET(0xDD0AEA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__SUBSCRIBEMESSAGES_OFFSET UNITYSDK_OFFSET(0xDD098F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__SYNCNAVIGATIONBYJOYSTICKSTATE_OFFSET UNITYSDK_OFFSET(0xDD0C9E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__TRYFLUSHTUTORIALTRIGGERS_OFFSET UNITYSDK_OFFSET(0xDD0B240)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__TRYFOCUSOPERATEITEMNAVIGATION_OFFSET UNITYSDK_OFFSET(0xDD0B050)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__TRYFOCUSVIRTUALCURSORNAVIGATION_OFFSET UNITYSDK_OFFSET(0xDD0CA50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW___ONCLICKCANCEL_B__7_0_OFFSET UNITYSDK_OFFSET(0xDD0D6F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW___ONCLICKCANCEL_B__7_1_OFFSET UNITYSDK_OFFSET(0xDD0D770)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW___ONCLICKEXIT_B__6_0_OFFSET UNITYSDK_OFFSET(0xDD0D6A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW___SCHEDULERESETNAVIGATIONTOGAMEPLAYPAGE_B__63_0_OFFSET UNITYSDK_OFFSET(0xDD0D7B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW___TRYFOCUSVIRTUALCURSORNAVIGATION_B__69_0_OFFSET UNITYSDK_OFFSET(0xDD0D8D0)

namespace RPG::Client::ChenLingFes
{
	inline static constexpr unsigned int ChenLingFesGameplayWindow_TypeDefinitionIndex = 86773;

	class ChenLingFesGameplayWindow : public ::Sofa::BaseSofaWindow
	{
	public:
		::UnityEngine::UI::Button* _CancelBtn; // 0x68
		::UnityEngine::Transform* _NodeAdjustTip; // 0x70
		::RPG::Client::ChenLingFes::ChenLingFesGameplayProgressInfoControl* _ProgressInfoControl; // 0x78
		::RPG::Client::ChenLingFes::ChenLingFesGameplayFunctionBtnControl* _FunctionBtnControl; // 0x80
		::UnityEngine::UI::Button* _ExitBtn; // 0x88
		::UnityEngine::Animation* _StartBtnSwitch; // 0x90
		::RPG::Client::ChenLingFes::ChenLingFesItemDetailControl* _ItemDetailControl; // 0x98
		::Sofa::ShortCutHintControl* _ShortCutHintControl; // 0xA0
		::UnityEngine::UI::Text* _TextExpandRemainCount; // 0xA8
		::UnityEngine::Animation* _AnimAdjustTip; // 0xB0
		::RPG::UINavigation::UINavigationZoneManager* _NavigationZoneManager; // 0xB8
		::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverControl* _FeverControl; // 0xC0
		::UnityEngine::UI::Button* _StartBtn; // 0xC8
		::RPG::Client::ChenLingFes::ChenLingFesToastContainerControl* _ToastContainerControl; // 0xD0
		::RPG::Client::ChenLingFes::ChenLingFesGameplayDeleteControl* _DeleteControl; // 0xD8
		::UnityEngine::UI::Text* _TextAdjust; // 0xE0
		::OBJANKHLNGO* _Messenger; // 0xE8
		::RPG::Client::AnimatorButton* _ExpandBtn; // 0xF0
		::UnityEngine::UI::Text* _TextAdjustRemainCount; // 0xF8
		::RPG::Client::UIStateCtrl* _StateCtrlExpandTip; // 0x100
		::UnityEngine::Transform* _NodeConfirmPanel; // 0x108
		::RPG::Client::VirtualCursor* _VirtualCursor; // 0x110
		::RPG::Client::ChenLingFes::ChenLingFesGameplayBuffPanelControl* _BuffPanelControl; // 0x118
		::UnityEngine::UI::Text* _TextExpand; // 0x120
		::UnityEngine::UI::Button* _AdjustBtn; // 0x128
		::RPG::Client::ChenLingFes::ChenLingFesGameplayScoreInfoControl* _ScoreInfoControl; // 0x130
		::UnityEngine::UI::Button* _BtnVirtualCursorSwitch; // 0x138
		::RPG::Client::ChenLingFes::ChenLingFesGameplaySelectPanelControl* _SelectPanel; // 0x140
		::RPG::Client::ChenLingFes::ChenLingFesGameplayOperateItemControl* _OperateItemControl; // 0x148
		::RPG::Client::ChenLingFes::ChenLingFes3DBtnContainerControl* _Btn3DContainerControl; // 0x150
		::UnityEngine::UI::Button* _ConfirmBtn; // 0x158
		::RPG::UINavigation::UINavigationShortcut* _ShortcutVirtualCursorSwitch; // 0x160
		::RPG::UINavigation::UINavigationZone* _NavigationZoneVirtualCursor; // 0x168
		::UnityEngine::Transform* _NodeExpandTip; // 0x170
		::UnityEngine::Transform* _NodeFuncPanel; // 0x178
		::RPG::Client::ChenLingFes::ChenLingFesGameplayRankInfoControl* _RankInfoControl; // 0x180
		::UnityEngine::Transform* _NodeExpandEffect; // 0x188
		::UnityEngine::Animation* _AnimExpandTip; // 0x190
		::System::Boolean _PendingExpandTutorialTrigger; // 0x198
		::System::Boolean _ShowStartBtn; // 0x199
		::System::Boolean _PendingAdjustTutorialTrigger; // 0x19A
		::System::Boolean _ResetNavigationToGameplayPageScheduled; // 0x19B
		::System::Boolean _PendingStartTutorialTrigger; // 0x19C
		// static const ::System::Object _OverrideShortCutHintOrder; // 0x0
		// static const ::System::String* _ActionHintFakeMouse; // 0x0
		// static const ::System::String* _ActionHintFakeMouseClose; // 0x0
		::System::Void _ctor(::RPG::Client::ChenLingFes::ChenLingFesGameplayViewModel* a1, ::OBJANKHLNGO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ChenLingFes::ChenLingFesGameplayViewModel*, ::OBJANKHLNGO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnBindViewModel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONBINDVIEWMODEL_OFFSET))(this);
		}

		::System::Void _OnExitFinalStep()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONEXITFINALSTEP_OFFSET))(this);
		}

		::System::Void _SubscribeMessages()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__SUBSCRIBEMESSAGES_OFFSET))(this);
		}

		::System::Void _OnCloseMessage(::MLFHPHBDOEE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MLFHPHBDOEE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONCLOSEMESSAGE_OFFSET))(this, a1);
		}

		::System::Void _OnClickExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONCLICKEXIT_OFFSET))(this);
		}

		::System::Void _OnClickCancel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONCLICKCANCEL_OFFSET))(this);
		}

		::System::Void _OnItemShowDetail(::MMIFIJBCHNH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MMIFIJBCHNH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONITEMSHOWDETAIL_OFFSET))(this, a1);
		}

		::System::Void _OnSelectItem(::BCJBOEIPPDN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BCJBOEIPPDN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONSELECTITEM_OFFSET))(this, a1);
		}

		::System::Void _ShowItemDetail(::System::Boolean a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__SHOWITEMDETAIL_OFFSET))(this, a1, a2);
		}

		::System::Void _OnFlushTutorialTriggerCheckMessage(::AGJKJHPHMOD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AGJKJHPHMOD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONFLUSHTUTORIALTRIGGERCHECKMESSAGE_OFFSET))(this, a1);
		}

		::System::Void _OnDataPropertyChanged(::System::Object* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::ComponentModel::PropertyChangedEventArgs*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONDATAPROPERTYCHANGED_OFFSET))(this, a1, a2);
		}

		::System::Void _RefrshFuncBtnVisible()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__REFRSHFUNCBTNVISIBLE_OFFSET))(this);
		}

		::System::Void _RefreshStartBtnVisible(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__REFRESHSTARTBTNVISIBLE_OFFSET))(this, a1);
		}

		::System::Void _CheckAndPlayStartBtnSwitch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__CHECKANDPLAYSTARTBTNSWITCH_OFFSET))(this);
		}

		::System::Void _RefreshFuncBtnCountText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__REFRESHFUNCBTNCOUNTTEXT_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONTICK_OFFSET))(this, a1);
		}

		::System::Void _OnStartVisibilityChanged(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONSTARTVISIBILITYCHANGED_OFFSET))(this, a1);
		}

		::System::Void _OnAdjustVisibilityChanged(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONADJUSTVISIBILITYCHANGED_OFFSET))(this, a1);
		}

		::System::Void _OnExpandVisibilityChanged(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONEXPANDVISIBILITYCHANGED_OFFSET))(this, a1);
		}

		::System::Void _TryFlushTutorialTriggers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__TRYFLUSHTUTORIALTRIGGERS_OFFSET))(this);
		}

		::RPG::Client::ChenLingFes::ChenLingFesGameplayViewModel* get__ViewModel()
		{
			return ((::RPG::Client::ChenLingFes::ChenLingFesGameplayViewModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW_GET__VIEWMODEL_OFFSET))(this);
		}

		::System::Void _InitZoneManager()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__INITZONEMANAGER_OFFSET))(this);
		}

		::System::Boolean _OnBackPressedCallback()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONBACKPRESSEDCALLBACK_OFFSET))(this);
		}

		::System::Void _OnResetUINavigationMessage(::IJDHIIOCCON* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IJDHIIOCCON*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONRESETUINAVIGATIONMESSAGE_OFFSET))(this, a1);
		}

		::System::Void _ScheduleResetNavigationToGameplayPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__SCHEDULERESETNAVIGATIONTOGAMEPLAYPAGE_OFFSET))(this);
		}

		::System::Void _ResetNavigationToGameplayPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__RESETNAVIGATIONTOGAMEPLAYPAGE_OFFSET))(this);
		}

		::System::Void _OnUpdateJoyStickStateMessage(::GJGPEEIOACC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GJGPEEIOACC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONUPDATEJOYSTICKSTATEMESSAGE_OFFSET))(this, a1);
		}

		::System::Void _SyncNavigationByJoyStickState(::RPG::Client::LittleGame::ChenLingFes::ChenLingFesJoyStickState a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesJoyStickState))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__SYNCNAVIGATIONBYJOYSTICKSTATE_OFFSET))(this, a1);
		}

		::System::Void _TryFocusOperateItemNavigation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__TRYFOCUSOPERATEITEMNAVIGATION_OFFSET))(this);
		}

		::System::Boolean _CheckCanFocus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__CHECKCANFOCUS_OFFSET))(this);
		}

		::System::Void _TryFocusVirtualCursorNavigation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__TRYFOCUSVIRTUALCURSORNAVIGATION_OFFSET))(this);
		}

		::System::Void _OnManualEndDragMessage(::EFAIALMGAMH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EFAIALMGAMH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONMANUALENDDRAGMESSAGE_OFFSET))(this, a1);
		}

		::System::Void _OnBtnVirtualCursorSwitch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__ONBTNVIRTUALCURSORSWITCH_OFFSET))(this);
		}

		::System::Void _RefreshBtnVirtualCursorSwitchHint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__REFRESHBTNVIRTUALCURSORSWITCHHINT_OFFSET))(this);
		}

		::System::String* _GetVirtualCursorSwitchActionHintName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__GETVIRTUALCURSORSWITCHACTIONHINTNAME_OFFSET))(this);
		}

		::System::Void _SetVirtualCursorSwitchShortcutVisible(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__SETVIRTUALCURSORSWITCHSHORTCUTVISIBLE_OFFSET))(this, a1);
		}

		::System::Void _RefreshReturnActionHints(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__REFRESHRETURNACTIONHINTS_OFFSET))(this, a1);
		}

		::System::Void _ResetShortCutHintOrder()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW__RESETSHORTCUTHINTORDER_OFFSET))(this);
		}

		::System::Void __OnClickExit_b__6_0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW___ONCLICKEXIT_B__6_0_OFFSET))(this, a1);
		}

		::System::Void __OnClickCancel_b__7_0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW___ONCLICKCANCEL_B__7_0_OFFSET))(this, a1);
		}

		::System::Void __OnClickCancel_b__7_1(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW___ONCLICKCANCEL_B__7_1_OFFSET))(this, a1);
		}

		::System::Void __ScheduleResetNavigationToGameplayPage_b__63_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW___SCHEDULERESETNAVIGATIONTOGAMEPLAYPAGE_B__63_0_OFFSET))(this);
		}

		::System::Void __TryFocusVirtualCursorNavigation_b__69_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYWINDOW___TRYFOCUSVIRTUALCURSORNAVIGATION_B__69_0_OFFSET))(this);
		}

	};
}
