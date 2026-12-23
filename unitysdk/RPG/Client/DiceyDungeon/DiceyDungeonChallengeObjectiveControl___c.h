#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
#include "unitysdk/System/Object.h"
class AIAHICENKPF;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF3DF40)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF3DF80)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL___C___POPULATING_B__4_2_OFFSET UNITYSDK_OFFSET(0xDF3DF90)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonChallengeObjectiveControl___c_TypeDefinitionIndex = 86437;

	class DiceyDungeonChallengeObjectiveControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::LFKBKMDMAEM, ::System::String*>** StaticGet___9__4_2()
		{
			return (::System::Func_2<::LFKBKMDMAEM, ::System::String*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x31B60);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x31B68);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL___C_CTOR_OFFSET))(this);
		}

		::System::String* __Populating_b__4_2(::LFKBKMDMAEM a1)
		{
			return ((::System::String*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCHALLENGEOBJECTIVECONTROL___C___POPULATING_B__4_2_OFFSET))(this, a1);
		}

	};
}
