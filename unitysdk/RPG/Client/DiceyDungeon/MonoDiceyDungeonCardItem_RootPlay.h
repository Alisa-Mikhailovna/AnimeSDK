#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CCPMBMBJFIB;
class DCHMIMANDOP;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0xDF978D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_HINT_OFFSET UNITYSDK_OFFSET(0xDF979A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PLAYID_OFFSET UNITYSDK_OFFSET(0xDF97960)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PLAY_OFFSET UNITYSDK_OFFSET(0xDF97980)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF97940)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_STARTED_OFFSET UNITYSDK_OFFSET(0xDF979C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_THROUGH_OFFSET UNITYSDK_OFFSET(0xDF979B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xDF97950)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_SET_PLAYID_OFFSET UNITYSDK_OFFSET(0xDF97970)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_SET_PLAY_OFFSET UNITYSDK_OFFSET(0xDF97990)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonCardItem_RootPlay_TypeDefinitionIndex = 86318;

	class MonoDiceyDungeonCardItem_RootPlay : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* _Through_k__BackingField; // 0x10
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* _Hint_k__BackingField; // 0x18
		::DCHMIMANDOP* _Play_k__BackingField; // 0x20
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* _Started_k__BackingField; // 0x28
		::CCPMBMBJFIB* _Presentation_k__BackingField; // 0x30
		::System::Int32 _Version_k__BackingField; // 0x38
		::System::Int32 _PlayID_k__BackingField; // 0x3C
		::System::Void _ctor(::System::Int32 a1, ::CCPMBMBJFIB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_CTOR_OFFSET))(this, a1, a2);
		}

		::CCPMBMBJFIB* get_Presentation()
		{
			return ((::CCPMBMBJFIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PRESENTATION_OFFSET))(this);
		}

		::System::Int32 get_Version()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_VERSION_OFFSET))(this);
		}

		::System::Int32 get_PlayID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PLAYID_OFFSET))(this);
		}

		::System::Void set_PlayID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_SET_PLAYID_OFFSET))(this, a1);
		}

		::DCHMIMANDOP* get_Play()
		{
			return ((::DCHMIMANDOP*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_PLAY_OFFSET))(this);
		}

		::System::Void set_Play(::DCHMIMANDOP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DCHMIMANDOP*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_SET_PLAY_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTaskCompletionSource* get_Hint()
		{
			return ((::Cysharp::Threading::Tasks::UniTaskCompletionSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_HINT_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskCompletionSource* get_Through()
		{
			return ((::Cysharp::Threading::Tasks::UniTaskCompletionSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_THROUGH_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskCompletionSource* get_Started()
		{
			return ((::Cysharp::Threading::Tasks::UniTaskCompletionSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_ROOTPLAY_GET_STARTED_OFFSET))(this);
		}

	};
}
