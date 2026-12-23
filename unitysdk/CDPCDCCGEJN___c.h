#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CDPCDCCGEJN_HMDPMHBALOA;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CDPCDCCGEJN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB00390)
#define CDPCDCCGEJN___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDB003C0)
#define CDPCDCCGEJN___C__GET_FAILURECOUNT_B__20_0_OFFSET UNITYSDK_OFFSET(0xDB003F0)
#define CDPCDCCGEJN___C__GET_FINISHCOUNT_B__22_0_OFFSET UNITYSDK_OFFSET(0xDB00410)
#define CDPCDCCGEJN___C__GET_SUCCESSCOUNT_B__18_0_OFFSET UNITYSDK_OFFSET(0xDB003D0)

inline static constexpr unsigned int CDPCDCCGEJN___c_TypeDefinitionIndex = 61988;

	class CDPCDCCGEJN___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__20_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76D70);
		}

		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__22_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76D78);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76D80);
		}

		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__18_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76D88);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDPCDCCGEJN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPCDCCGEJN___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _get_SuccessCount_b__18_0(::CDPCDCCGEJN_HMDPMHBALOA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CDPCDCCGEJN_HMDPMHBALOA*))((::PBYTE)hIl2Cpp + CDPCDCCGEJN___C__GET_SUCCESSCOUNT_B__18_0_OFFSET))(this, a1);
		}

		::System::Boolean _get_FailureCount_b__20_0(::CDPCDCCGEJN_HMDPMHBALOA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CDPCDCCGEJN_HMDPMHBALOA*))((::PBYTE)hIl2Cpp + CDPCDCCGEJN___C__GET_FAILURECOUNT_B__20_0_OFFSET))(this, a1);
		}

		::System::Boolean _get_FinishCount_b__22_0(::CDPCDCCGEJN_HMDPMHBALOA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CDPCDCCGEJN_HMDPMHBALOA*))((::PBYTE)hIl2Cpp + CDPCDCCGEJN___C__GET_FINISHCOUNT_B__22_0_OFFSET))(this, a1);
		}

	};
