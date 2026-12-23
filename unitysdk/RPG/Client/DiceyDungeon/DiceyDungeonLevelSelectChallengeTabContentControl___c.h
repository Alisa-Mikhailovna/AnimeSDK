#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ACNFPCPBLPN;
class IKOIBPMDBDB;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGETABCONTENTCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF5B700)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGETABCONTENTCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF5B740)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGETABCONTENTCONTROL___C___BINDING_B__1_0_OFFSET UNITYSDK_OFFSET(0xDF5B750)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelSelectChallengeTabContentControl___c_TypeDefinitionIndex = 86477;

	class DiceyDungeonLevelSelectChallengeTabContentControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::IKOIBPMDBDB*, ::ACNFPCPBLPN*>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::IKOIBPMDBDB*, ::ACNFPCPBLPN*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x355A0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x355A8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGETABCONTENTCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGETABCONTENTCONTROL___C_CTOR_OFFSET))(this);
		}

		::ACNFPCPBLPN* __Binding_b__1_0(::IKOIBPMDBDB* a1)
		{
			return ((::ACNFPCPBLPN*(*)(::PVOID, ::IKOIBPMDBDB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCHALLENGETABCONTENTCONTROL___C___BINDING_B__1_0_OFFSET))(this, a1);
		}

	};
}
