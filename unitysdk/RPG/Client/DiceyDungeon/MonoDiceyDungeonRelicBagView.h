#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BGIOALBOEEE;
class EKOGCACGADH;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client::DiceyDungeon { class LuaControllerHandle; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonRelicBagView_RelicSlot; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace RPG::UINavigation { class UINavigationShortcut; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ScrollRect; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ADD_GLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFC10C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC3D90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_EXITRELICZONE_OFFSET UNITYSDK_OFFSET(0xDFC20C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_GET__CANREQUESTTIPGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDFC3C30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_GET__CANSHOW_OFFSET UNITYSDK_OFFSET(0xDFC3A10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_HANDLEBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xDFC2030)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_PLAYMIRACLEHINTASYNC_OFFSET UNITYSDK_OFFSET(0xDFC0EF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHBUFFSTACKS_OFFSET UNITYSDK_OFFSET(0xDFC17A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFC1120)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFC1BC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETUP_OFFSET UNITYSDK_OFFSET(0xDFC1180)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFC1B50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__CANCELMIRACLEHINTS_OFFSET UNITYSDK_OFFSET(0xDFC0FD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__CLOSETIP_OFFSET UNITYSDK_OFFSET(0xDFC1C40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__ENTERRELICZONE_OFFSET UNITYSDK_OFFSET(0xDFC3CF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__GROUPRELICS_OFFSET UNITYSDK_OFFSET(0xDFC3030)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFC2C50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFC2F60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFC2120)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__ONRELICCLICK_OFFSET UNITYSDK_OFFSET(0xDFC3610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__ONTIPGLOSSARYCLICK_OFFSET UNITYSDK_OFFSET(0xDFC3BC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__REFRESHCONTENT_OFFSET UNITYSDK_OFFSET(0xDFC1360)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__REFRESHNAVIGATION_OFFSET UNITYSDK_OFFSET(0xDFC1E30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__REFRESHSLOTPROGRESS_OFFSET UNITYSDK_OFFSET(0xDFC1A40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__REFRESHTIPGLOSSARYBUTTON_OFFSET UNITYSDK_OFFSET(0xDFC1DB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__REFRESHVISIBILITY_OFFSET UNITYSDK_OFFSET(0xDFC12D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__RESETSLOT_OFFSET UNITYSDK_OFFSET(0xDFC29A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__RESOLVEMAXPROGRESS_OFFSET UNITYSDK_OFFSET(0xDFC34D0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonRelicBagView_TypeDefinitionIndex = 86305;

	class MonoDiceyDungeonRelicBagView : public ::Sofa::BaseSofaControl
	{
	public:
		::System::Action_1<::System::UInt32>* GlossaryRequested; // 0x40
		::RPG::Client::AnimatorButton* _TipGlossaryButton; // 0x48
		::RPG::UINavigation::UINavigationZone* _RelicZone; // 0x50
		::RPG::UINavigation::UINavigationZone* _TipZone; // 0x58
		::RPG::Client::AnimatorButton* _EntryButton; // 0x60
		::RPG::UINavigation::UINavigationShortcut* _EntryShortcut; // 0x68
		::RPG::UINavigation::UINavigationButton* _RelicNavigation1; // 0x70
		::RPG::UINavigation::UINavigationButton* _RelicNavigation2; // 0x78
		::RPG::UINavigation::UINavigationButton* _RelicNavigation3; // 0x80
		::System::Boolean _InputEnabled; // 0x88
		::System::Byte _padding0[0x3];
		::System::UInt32 _CurrentTipGlossaryID; // 0x8C
		::EKOGCACGADH* _RelicAssetLoader; // 0x90
		::Il2CppArray<::System::Object*>* _RelicSlots; // 0x98
		::UnityEngine::Transform* _TipPanel; // 0xA0
		::RPG::Client::LocalizedText* _TipTitle; // 0xA8
		::RPG::Client::LocalizedText* _TipDescription; // 0xB0
		::UnityEngine::UI::ScrollRect* _TipScroll; // 0xB8
		::RPG::Client::AnimatorButton* _TipCloseButton; // 0xC0
		::RPG::Client::DiceyDungeon::LuaControllerHandle* _BridgeHandle; // 0xC8
		::System::Boolean _DataReady; // 0xD0
		::System::Boolean _VisibilityRequested; // 0xD1
		::System::Boolean _ViewDisposed; // 0xD2
		::System::Boolean _CallbacksBound; // 0xD3
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayMiracleHintAsync(::System::UInt32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::UInt32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_PLAYMIRACLEHINTASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void _CancelMiracleHints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__CANCELMIRACLEHINTS_OFFSET))(this);
		}

		::System::Void add_GlossaryRequested(::System::Action_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ADD_GLOSSARYREQUESTED_OFFSET))(this, a1);
		}

		::System::Void remove_GlossaryRequested(::System::Action_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET))(this, a1);
		}

		::System::Void Setup(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::BGIOALBOEEE* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETUP_OFFSET))(this, a1, a2);
		}

		::System::Void RefreshBuffStacks(::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHBUFFSTACKS_OFFSET))(this, a1);
		}

		::System::Void SetVisible(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETVISIBLE_OFFSET))(this, a1);
		}

		::System::Void SetInputEnabled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETINPUTENABLED_OFFSET))(this, a1);
		}

		::System::Boolean HandleBackPressed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_HANDLEBACKPRESSED_OFFSET))(this);
		}

		::System::Void ExitRelicZone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_EXITRELICZONE_OFFSET))(this);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnBindViewModel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__ONBINDVIEWMODEL_OFFSET))(this);
		}

		::System::Void _OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__ONDESTROY_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>>* _GroupRelics(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__GROUPRELICS_OFFSET))(a1);
		}

		::System::Void _RefreshContent(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::BGIOALBOEEE* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__REFRESHCONTENT_OFFSET))(this, a1, a2);
		}

		static ::System::Int32 _ResolveMaxProgress(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView_RelicSlot* a1, ::BGIOALBOEEE* a2)
		{
			return ((::System::Int32(*)(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView_RelicSlot*, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__RESOLVEMAXPROGRESS_OFFSET))(a1, a2);
		}

		static ::System::Void _RefreshSlotProgress(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView_RelicSlot* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView_RelicSlot*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__REFRESHSLOTPROGRESS_OFFSET))(a1, a2);
		}

		::System::Void _ResetSlot(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView_RelicSlot* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView_RelicSlot*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__RESETSLOT_OFFSET))(this, a1);
		}

		::System::Void _OnRelicClick(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__ONRELICCLICK_OFFSET))(this, a1);
		}

		::System::Void _OnTipGlossaryClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__ONTIPGLOSSARYCLICK_OFFSET))(this);
		}

		::System::Boolean get__CanRequestTipGlossary()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_GET__CANREQUESTTIPGLOSSARY_OFFSET))(this);
		}

		::System::Void _RefreshTipGlossaryButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__REFRESHTIPGLOSSARYBUTTON_OFFSET))(this);
		}

		::System::Void _CloseTip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__CLOSETIP_OFFSET))(this);
		}

		::System::Boolean get__CanShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_GET__CANSHOW_OFFSET))(this);
		}

		::System::Void _RefreshVisibility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__REFRESHVISIBILITY_OFFSET))(this);
		}

		::System::Void _EnterRelicZone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__ENTERRELICZONE_OFFSET))(this);
		}

		::System::Void _RefreshNavigation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW__REFRESHNAVIGATION_OFFSET))(this);
		}

	};
}
