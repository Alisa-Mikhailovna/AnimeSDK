#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DCLMPIGAOFP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF872AC0)
#define DCLMPIGAOFP___C_CTOR_OFFSET UNITYSDK_OFFSET(0xF872B00)
#define DCLMPIGAOFP___C___CTOR_B__27_0_OFFSET UNITYSDK_OFFSET(0xF872B10)
#define DCLMPIGAOFP___C___CTOR_B__27_1_OFFSET UNITYSDK_OFFSET(0xF872C30)
#define DCLMPIGAOFP___C___CTOR_B__27_2_OFFSET UNITYSDK_OFFSET(0xF872C40)
#define DCLMPIGAOFP___C___CTOR_B__27_3_OFFSET UNITYSDK_OFFSET(0xF872C50)

inline static constexpr unsigned int DCLMPIGAOFP___c_TypeDefinitionIndex = 88044;

	class DCLMPIGAOFP___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__27_3()
		{
			return (::System::Func_2<::System::Int32, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x241F0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x241F8);
		}

		static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__27_2()
		{
			return (::System::Func_2<::System::Int32, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x24200);
		}

		static ::System::Func_2<::System::UInt32, ::System::UInt32>** StaticGet___9__27_1()
		{
			return (::System::Func_2<::System::UInt32, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x24208);
		}

		static ::System::Func_2<::RPG::Client::TextID, ::AGNDOBLEOLK>** StaticGet___9__27_0()
		{
			return (::System::Func_2<::RPG::Client::TextID, ::AGNDOBLEOLK>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x24210);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCLMPIGAOFP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLMPIGAOFP___C_CTOR_OFFSET))(this);
		}

		::AGNDOBLEOLK __ctor_b__27_0(::RPG::Client::TextID a1)
		{
			return ((::AGNDOBLEOLK(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + DCLMPIGAOFP___C___CTOR_B__27_0_OFFSET))(this, a1);
		}

		::System::UInt32 __ctor_b__27_1(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DCLMPIGAOFP___C___CTOR_B__27_1_OFFSET))(this, a1);
		}

		::System::Boolean __ctor_b__27_2(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DCLMPIGAOFP___C___CTOR_B__27_2_OFFSET))(this, a1);
		}

		::System::Boolean __ctor_b__27_3(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DCLMPIGAOFP___C___CTOR_B__27_3_OFFSET))(this, a1);
		}

	};
