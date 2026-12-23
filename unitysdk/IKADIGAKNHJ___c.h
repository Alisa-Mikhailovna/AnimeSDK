#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/ViewModel/BangbooTalkTransition.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define IKADIGAKNHJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE23C30)
#define IKADIGAKNHJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBE23C70)
#define IKADIGAKNHJ___C___CTOR_B__16_0_OFFSET UNITYSDK_OFFSET(0xBE23C80)
#define IKADIGAKNHJ___C___CTOR_B__16_1_OFFSET UNITYSDK_OFFSET(0xBE23C90)

inline static constexpr unsigned int IKADIGAKNHJ___c_TypeDefinitionIndex = 88135;

	class IKADIGAKNHJ___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::ValueTuple_2<::System::Int32, ::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition>, ::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition>** StaticGet___9__16_1()
		{
			return (::System::Func_2<::System::ValueTuple_2<::System::Int32, ::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition>, ::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76C00);
		}

		static ::System::Func_2<::System::ValueTuple_2<::System::Int32, ::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition>, ::System::Boolean>** StaticGet___9__16_0()
		{
			return (::System::Func_2<::System::ValueTuple_2<::System::Int32, ::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition>, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76C08);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76C10);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKADIGAKNHJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKADIGAKNHJ___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__16_0(::System::ValueTuple_2<::System::Int32, ::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition> a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition>))((::PBYTE)hIl2Cpp + IKADIGAKNHJ___C___CTOR_B__16_0_OFFSET))(this, a1);
		}

		::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition __ctor_b__16_1(::System::ValueTuple_2<::System::Int32, ::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition> a1)
		{
			return ((::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::RPG::Client::ActivityBangboo::ViewModel::BangbooTalkTransition>))((::PBYTE)hIl2Cpp + IKADIGAKNHJ___C___CTOR_B__16_1_OFFSET))(this, a1);
		}

	};
