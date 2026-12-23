#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class Object; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDFC0460)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC04A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW___C___QUEUEPLAYERENTRY_B__30_0_OFFSET UNITYSDK_OFFSET(0xDFC04B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW___C___QUEUEPLAYERENTRY_B__30_1_OFFSET UNITYSDK_OFFSET(0xDFC04C0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonPendingActionView___c_TypeDefinitionIndex = 86357;

	class MonoDiceyDungeonPendingActionView___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__30_0()
		{
			return (::System::Action**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x3B9A0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x3B9A8);
		}

		static ::System::Action** StaticGet___9__30_1()
		{
			return (::System::Action**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x3B9B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW___C_CTOR_OFFSET))(this);
		}

		::System::Void __QueuePlayerEntry_b__30_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW___C___QUEUEPLAYERENTRY_B__30_0_OFFSET))(this);
		}

		::System::Void __QueuePlayerEntry_b__30_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW___C___QUEUEPLAYERENTRY_B__30_1_OFFSET))(this);
		}

	};
}
