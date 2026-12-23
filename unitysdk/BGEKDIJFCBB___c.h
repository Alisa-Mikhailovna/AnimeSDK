#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooCardBuffKind.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BGEKDIJFCBB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC216770)
#define BGEKDIJFCBB___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC2167B0)
#define BGEKDIJFCBB___C___CREATEENTRY_B__20_0_OFFSET UNITYSDK_OFFSET(0xC2167C0)
#define BGEKDIJFCBB___C___CREATEENTRY_B__20_1_OFFSET UNITYSDK_OFFSET(0xC2167D0)
#define BGEKDIJFCBB___C___CREATEENTRY_B__20_2_OFFSET UNITYSDK_OFFSET(0xC216810)
#define BGEKDIJFCBB___C___CREATEENTRY_B__20_5_OFFSET UNITYSDK_OFFSET(0xC216820)

inline static constexpr unsigned int BGEKDIJFCBB___c_TypeDefinitionIndex = 88035;

	class BGEKDIJFCBB___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::Single, ::System::Boolean, ::System::Boolean>** StaticGet___9__20_2()
		{
			return (::System::Func_3<::System::Single, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x51770);
		}

		static ::System::Func_3<::RPG::Client::ActivityBangboo::BangbooCardBuffKind, ::System::Boolean, ::RPG::Client::ActivityBangboo::BangbooCardBuffKind>** StaticGet___9__20_5()
		{
			return (::System::Func_3<::RPG::Client::ActivityBangboo::BangbooCardBuffKind, ::System::Boolean, ::RPG::Client::ActivityBangboo::BangbooCardBuffKind>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x51778);
		}

		static ::System::Func_2<::System::Single, ::System::Boolean>** StaticGet___9__20_0()
		{
			return (::System::Func_2<::System::Single, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x51780);
		}

		static ::System::Func_3<::System::Single, ::System::Single, ::System::Single>** StaticGet___9__20_1()
		{
			return (::System::Func_3<::System::Single, ::System::Single, ::System::Single>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x51788);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x51790);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGEKDIJFCBB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKDIJFCBB___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __CreateEntry_b__20_0(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BGEKDIJFCBB___C___CREATEENTRY_B__20_0_OFFSET))(this, a1);
		}

		::System::Single __CreateEntry_b__20_1(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BGEKDIJFCBB___C___CREATEENTRY_B__20_1_OFFSET))(this, a1, a2);
		}

		::System::Boolean __CreateEntry_b__20_2(::System::Single a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + BGEKDIJFCBB___C___CREATEENTRY_B__20_2_OFFSET))(this, a1, a2);
		}

		::RPG::Client::ActivityBangboo::BangbooCardBuffKind __CreateEntry_b__20_5(::RPG::Client::ActivityBangboo::BangbooCardBuffKind a1, ::System::Boolean a2)
		{
			return ((::RPG::Client::ActivityBangboo::BangbooCardBuffKind(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooCardBuffKind, ::System::Boolean))((::PBYTE)hIl2Cpp + BGEKDIJFCBB___C___CREATEENTRY_B__20_5_OFFSET))(this, a1, a2);
		}

	};
