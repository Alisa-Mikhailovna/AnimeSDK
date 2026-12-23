#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DEIPGFGBEMG;
class MMPNGLIMIHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DCBGEFJPNEB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DF7C50)
#define DCBGEFJPNEB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF7C90)
#define DCBGEFJPNEB___C___ONPAUSEIMPLEMENT_B__7_0_OFFSET UNITYSDK_OFFSET(0x20DF7DC0)
#define DCBGEFJPNEB___C___ONRESUMEIMPLEMENT_B__8_0_OFFSET UNITYSDK_OFFSET(0x20DF7EE0)
#define DCBGEFJPNEB___C___ONSTOPREQUESTEDIMPLEMENT_B__5_0_OFFSET UNITYSDK_OFFSET(0x20DF7CA0)

inline static constexpr unsigned int DCBGEFJPNEB___c_TypeDefinitionIndex = 46063;

	class DCBGEFJPNEB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A600);
		}

		static ::System::Action_1<::DEIPGFGBEMG*>** StaticGet___9__5_0()
		{
			return (::System::Action_1<::DEIPGFGBEMG*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A608);
		}

		static ::System::Action_1<::MMPNGLIMIHL*>** StaticGet___9__7_0()
		{
			return (::System::Action_1<::MMPNGLIMIHL*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A610);
		}

		static ::System::Action_1<::MMPNGLIMIHL*>** StaticGet___9__8_0()
		{
			return (::System::Action_1<::MMPNGLIMIHL*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A618);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCBGEFJPNEB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBGEFJPNEB___C_CTOR_OFFSET))(this);
		}

		::System::Void __OnStopRequestedImplement_b__5_0(::DEIPGFGBEMG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DEIPGFGBEMG*))((::PBYTE)hIl2Cpp + DCBGEFJPNEB___C___ONSTOPREQUESTEDIMPLEMENT_B__5_0_OFFSET))(this, a1);
		}

		::System::Void __OnPauseImplement_b__7_0(::MMPNGLIMIHL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MMPNGLIMIHL*))((::PBYTE)hIl2Cpp + DCBGEFJPNEB___C___ONPAUSEIMPLEMENT_B__7_0_OFFSET))(this, a1);
		}

		::System::Void __OnResumeImplement_b__8_0(::MMPNGLIMIHL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MMPNGLIMIHL*))((::PBYTE)hIl2Cpp + DCBGEFJPNEB___C___ONRESUMEIMPLEMENT_B__8_0_OFFSET))(this, a1);
		}

	};
