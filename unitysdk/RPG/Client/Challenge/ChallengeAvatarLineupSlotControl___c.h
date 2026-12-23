#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class COHEDOBMELI;
class HPHLKKGIDNH;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBDA140)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDA180)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL___C___BINDING_B__3_0_OFFSET UNITYSDK_OFFSET(0xDBDA190)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL___C___BINDING_B__3_1_OFFSET UNITYSDK_OFFSET(0xDBDA1B0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL___C___BINDING_B__3_2_OFFSET UNITYSDK_OFFSET(0xDBDA2F0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL___C___BINDING_B__3_3_OFFSET UNITYSDK_OFFSET(0xDBDA2E0)

namespace RPG::Client::Challenge
{
	inline static constexpr unsigned int ChallengeAvatarLineupSlotControl___c_TypeDefinitionIndex = 86853;

	class ChallengeAvatarLineupSlotControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::HPHLKKGIDNH*, ::System::Boolean>** StaticGet___9__3_3()
		{
			return (::System::Func_2<::HPHLKKGIDNH*, ::System::Boolean>**)UnitySDK::FromName("RPG.Client.Challenge", "<>c")->GetStaticField(0x763A0);
		}

		static ::System::Func_2<::COHEDOBMELI*, ::HPHLKKGIDNH*>** StaticGet___9__3_2()
		{
			return (::System::Func_2<::COHEDOBMELI*, ::HPHLKKGIDNH*>**)UnitySDK::FromName("RPG.Client.Challenge", "<>c")->GetStaticField(0x763A8);
		}

		static ::System::Func_2<::COHEDOBMELI*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__3_1()
		{
			return (::System::Func_2<::COHEDOBMELI*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("RPG.Client.Challenge", "<>c")->GetStaticField(0x763B0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.Challenge", "<>c")->GetStaticField(0x763B8);
		}

		static ::System::Func_2<::COHEDOBMELI*, ::R3::Observer_1<::R3::Unit>*>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::COHEDOBMELI*, ::R3::Observer_1<::R3::Unit>*>**)UnitySDK::FromName("RPG.Client.Challenge", "<>c")->GetStaticField(0x763C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* __Binding_b__3_0(::COHEDOBMELI* a1)
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID, ::COHEDOBMELI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL___C___BINDING_B__3_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__3_1(::COHEDOBMELI* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::COHEDOBMELI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL___C___BINDING_B__3_1_OFFSET))(this, a1);
		}

		::System::Boolean __Binding_b__3_3(::HPHLKKGIDNH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HPHLKKGIDNH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL___C___BINDING_B__3_3_OFFSET))(this, a1);
		}

		::HPHLKKGIDNH* __Binding_b__3_2(::COHEDOBMELI* a1)
		{
			return ((::HPHLKKGIDNH*(*)(::PVOID, ::COHEDOBMELI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_CHALLENGEAVATARLINEUPSLOTCONTROL___C___BINDING_B__3_2_OFFSET))(this, a1);
		}

	};
}
