#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingGameState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"
class KBOGIAMLFLI;
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MAGNEDEDCDO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC86A050)
#define MAGNEDEDCDO___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC86A090)
#define MAGNEDEDCDO___C___CTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0xC86A0C0)
#define MAGNEDEDCDO___C___CTOR_B__53_1_OFFSET UNITYSDK_OFFSET(0xC86A0D0)
#define MAGNEDEDCDO___C___SUBSCRIBEFEEDBACK_B__9_0_OFFSET UNITYSDK_OFFSET(0xC86A0A0)

inline static constexpr unsigned int MAGNEDEDCDO___c_TypeDefinitionIndex = 88088;

	class MAGNEDEDCDO___c : public ::System::Object
	{
	public:
		static ::System::Func_4<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean, ::System::UInt32, ::System::ValueTuple_3<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean, ::System::UInt32>>** StaticGet___9__9_0()
		{
			return (::System::Func_4<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean, ::System::UInt32, ::System::ValueTuple_3<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean, ::System::UInt32>>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x77580);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x77588);
		}

		static ::System::Func_2<::KBOGIAMLFLI*, ::System::UInt32>** StaticGet___9__53_1()
		{
			return (::System::Func_2<::KBOGIAMLFLI*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x77590);
		}

		static ::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>** StaticGet___9__53_0()
		{
			return (::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x77598);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MAGNEDEDCDO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGNEDEDCDO___C_CTOR_OFFSET))(this);
		}

		::System::ValueTuple_3<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean, ::System::UInt32> __SubscribeFeedback_b__9_0(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState a1, ::System::Boolean a2, ::System::UInt32 a3)
		{
			return ((::System::ValueTuple_3<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean, ::System::UInt32>(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + MAGNEDEDCDO___C___SUBSCRIBEFEEDBACK_B__9_0_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean __ctor_b__53_0(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MAGNEDEDCDO___C___CTOR_B__53_0_OFFSET))(this, a1, a2);
		}

		::System::UInt32 __ctor_b__53_1(::KBOGIAMLFLI* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::KBOGIAMLFLI*))((::PBYTE)hIl2Cpp + MAGNEDEDCDO___C___CTOR_B__53_1_OFFSET))(this, a1);
		}

	};
