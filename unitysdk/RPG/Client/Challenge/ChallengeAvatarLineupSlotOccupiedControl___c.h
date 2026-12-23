#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HPHLKKGIDNH;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTOCCUPIEDCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBDA810)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTOCCUPIEDCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDA850)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTOCCUPIEDCONTROL___C___BINDING_B__2_0_OFFSET UNITYSDK_OFFSET(0xDBDA860)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTOCCUPIEDCONTROL___C___BINDING_B__2_1_OFFSET UNITYSDK_OFFSET(0xDBDA970)

namespace RPG::Client::Challenge
{
	inline static constexpr unsigned int ChallengeAvatarLineupSlotOccupiedControl___c_TypeDefinitionIndex = 86855;

	class ChallengeAvatarLineupSlotOccupiedControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::HPHLKKGIDNH*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__2_0()
		{
			return (::System::Func_2<::HPHLKKGIDNH*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("RPG.Client.Challenge", "<>c")->GetStaticField(0x763F0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.Challenge", "<>c")->GetStaticField(0x763F8);
		}

		static ::System::Func_2<::HPHLKKGIDNH*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::HPHLKKGIDNH*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.Challenge", "<>c")->GetStaticField(0x76400);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTOCCUPIEDCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTOCCUPIEDCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__2_0(::HPHLKKGIDNH* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::HPHLKKGIDNH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTOCCUPIEDCONTROL___C___BINDING_B__2_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__2_1(::HPHLKKGIDNH* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::HPHLKKGIDNH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTOCCUPIEDCONTROL___C___BINDING_B__2_1_OFFSET))(this, a1);
		}

	};
}
