#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLBGMDBKLED_ChallengeTabUnlockStage.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define DLBGMDBKLED___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x11666550)
#define DLBGMDBKLED___C_CTOR_OFFSET UNITYSDK_OFFSET(0x11666590)
#define DLBGMDBKLED___C___INIT_B__23_0_OFFSET UNITYSDK_OFFSET(0x116665A0)
#define DLBGMDBKLED___C___INIT_B__23_1_OFFSET UNITYSDK_OFFSET(0x116665B0)
#define DLBGMDBKLED___C___INIT_B__23_2_OFFSET UNITYSDK_OFFSET(0x116665C0)

inline static constexpr unsigned int DLBGMDBKLED___c_TypeDefinitionIndex = 86615;

	class DLBGMDBKLED___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::Boolean, ::System::Object*, ::System::Boolean>** StaticGet___9__23_0()
		{
			return (::System::Func_3<::System::Boolean, ::System::Object*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x412B0);
		}

		static ::System::Func_3<::System::Boolean, ::System::Object*, ::System::Boolean>** StaticGet___9__23_1()
		{
			return (::System::Func_3<::System::Boolean, ::System::Object*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x412B8);
		}

		static ::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>** StaticGet___9__23_2()
		{
			return (::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x412C0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x412C8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLBGMDBKLED___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBGMDBKLED___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __Init_b__23_0(::System::Boolean a1, ::DLBGMDBKLED_ChallengeTabUnlockStage a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::DLBGMDBKLED_ChallengeTabUnlockStage))((::PBYTE)hIl2Cpp + DLBGMDBKLED___C___INIT_B__23_0_OFFSET))(this, a1, a2);
		}

		::System::Boolean __Init_b__23_1(::System::Boolean a1, ::DLBGMDBKLED_ChallengeTabUnlockStage a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::DLBGMDBKLED_ChallengeTabUnlockStage))((::PBYTE)hIl2Cpp + DLBGMDBKLED___C___INIT_B__23_1_OFFSET))(this, a1, a2);
		}

		::System::Boolean __Init_b__23_2(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DLBGMDBKLED___C___INIT_B__23_2_OFFSET))(this, a1, a2);
		}

	};
