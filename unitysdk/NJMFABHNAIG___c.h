#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JLCNOGIJGMH;
namespace RPG::Client::Promises { class IPromise; }
namespace System { class Action; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define NJMFABHNAIG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCCAFFD0)
#define NJMFABHNAIG___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCCB0010)
#define NJMFABHNAIG___C__FINISHCURBATTLENODEBYUSERQUIT_B__12_0_OFFSET UNITYSDK_OFFSET(0xCCB0020)
#define NJMFABHNAIG___C__FINISHCURBATTLENODEBYUSERQUIT_B__12_1_OFFSET UNITYSDK_OFFSET(0xCCB0070)
#define NJMFABHNAIG___C___DELAYFORCEQUIT_B__30_0_OFFSET UNITYSDK_OFFSET(0xCCB0160)

inline static constexpr unsigned int NJMFABHNAIG___c_TypeDefinitionIndex = 78723;

	class NJMFABHNAIG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A470);
		}

		static ::System::Action** StaticGet___9__30_0()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A478);
		}

		static ::System::Action_1<::System::Exception*>** StaticGet___9__12_1()
		{
			return (::System::Action_1<::System::Exception*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A480);
		}

		static ::System::Func_2<::JLCNOGIJGMH*, ::RPG::Client::Promises::IPromise*>** StaticGet___9__12_0()
		{
			return (::System::Func_2<::JLCNOGIJGMH*, ::RPG::Client::Promises::IPromise*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A488);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NJMFABHNAIG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMFABHNAIG___C_CTOR_OFFSET))(this);
		}

		::RPG::Client::Promises::IPromise* _FinishCurBattleNodeByUserQuit_b__12_0(::JLCNOGIJGMH* a1)
		{
			return ((::RPG::Client::Promises::IPromise*(*)(::PVOID, ::JLCNOGIJGMH*))((::PBYTE)hIl2Cpp + NJMFABHNAIG___C__FINISHCURBATTLENODEBYUSERQUIT_B__12_0_OFFSET))(this, a1);
		}

		::System::Void _FinishCurBattleNodeByUserQuit_b__12_1(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + NJMFABHNAIG___C__FINISHCURBATTLENODEBYUSERQUIT_B__12_1_OFFSET))(this, a1);
		}

		::System::Void __DelayForceQuit_b__30_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMFABHNAIG___C___DELAYFORCEQUIT_B__30_0_OFFSET))(this);
		}

	};
