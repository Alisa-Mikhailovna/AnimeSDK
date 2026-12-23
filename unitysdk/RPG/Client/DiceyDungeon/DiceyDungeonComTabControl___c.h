#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AADALJNOBHH;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF3E520)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF3E560)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL___C___BINDING_B__6_0_OFFSET UNITYSDK_OFFSET(0xDF3E570)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL___C___BINDING_B__6_1_OFFSET UNITYSDK_OFFSET(0xDF3E680)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonComTabControl___c_TypeDefinitionIndex = 86415;

	class DiceyDungeonComTabControl___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x31E70);
		}

		static ::System::Func_2<::AADALJNOBHH*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::AADALJNOBHH*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x31E78);
		}

		static ::System::Func_2<::AADALJNOBHH*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__6_1()
		{
			return (::System::Func_2<::AADALJNOBHH*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.DiceyDungeon", "<>c")->GetStaticField(0x31E80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__6_0(::AADALJNOBHH* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::AADALJNOBHH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL___C___BINDING_B__6_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__6_1(::AADALJNOBHH* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::AADALJNOBHH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL___C___BINDING_B__6_1_OFFSET))(this, a1);
		}

	};
}
