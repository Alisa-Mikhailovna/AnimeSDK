#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/ViewModel/BangbooBattleGamepadPhase.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define OPOCNJCMEGG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0C2360)
#define OPOCNJCMEGG___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C23A0)
#define OPOCNJCMEGG___C___CTOR_B__8_0_OFFSET UNITYSDK_OFFSET(0xD0C23B0)
#define OPOCNJCMEGG___C___CTOR_B__8_1_OFFSET UNITYSDK_OFFSET(0xD0C23C0)

inline static constexpr unsigned int OPOCNJCMEGG___c_TypeDefinitionIndex = 88074;

	class OPOCNJCMEGG___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase, ::System::Boolean, ::System::Boolean>** StaticGet___9__8_1()
		{
			return (::System::Func_3<::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76DE0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76DE8);
		}

		static ::System::Func_3<::System::Boolean, ::System::Boolean, ::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase>** StaticGet___9__8_0()
		{
			return (::System::Func_3<::System::Boolean, ::System::Boolean, ::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76DF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPOCNJCMEGG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOCNJCMEGG___C_CTOR_OFFSET))(this);
		}

		::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase __ctor_b__8_0(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + OPOCNJCMEGG___C___CTOR_B__8_0_OFFSET))(this, a1, a2);
		}

		::System::Boolean __ctor_b__8_1(::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase, ::System::Boolean))((::PBYTE)hIl2Cpp + OPOCNJCMEGG___C___CTOR_B__8_1_OFFSET))(this, a1, a2);
		}

	};
