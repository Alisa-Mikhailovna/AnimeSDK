#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BangbooType.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define HOLJPLCMLBN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1789F790)
#define HOLJPLCMLBN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1789F7D0)
#define HOLJPLCMLBN___C___CTOR_B__57_0_OFFSET UNITYSDK_OFFSET(0x1789F7E0)
#define HOLJPLCMLBN___C___CTOR_B__57_1_OFFSET UNITYSDK_OFFSET(0x1789F860)
#define HOLJPLCMLBN___C___CTOR_B__57_2_OFFSET UNITYSDK_OFFSET(0x1789F870)

inline static constexpr unsigned int HOLJPLCMLBN___c_TypeDefinitionIndex = 88097;

	class HOLJPLCMLBN___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::UInt32, ::System::Boolean>** StaticGet___9__57_2()
		{
			return (::System::Func_2<::System::UInt32, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9E10);
		}

		static ::System::Func_3<::System::UInt32, ::System::UInt32, ::System::UInt32>** StaticGet___9__57_1()
		{
			return (::System::Func_3<::System::UInt32, ::System::UInt32, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9E18);
		}

		static ::System::Func_2<::RPG::GameCore::BangbooType, ::RPG::Client::TextID>** StaticGet___9__57_0()
		{
			return (::System::Func_2<::RPG::GameCore::BangbooType, ::RPG::Client::TextID>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9E20);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9E28);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOLJPLCMLBN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOLJPLCMLBN___C_CTOR_OFFSET))(this);
		}

		::RPG::Client::TextID __ctor_b__57_0(::RPG::GameCore::BangbooType a1)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::RPG::GameCore::BangbooType))((::PBYTE)hIl2Cpp + HOLJPLCMLBN___C___CTOR_B__57_0_OFFSET))(this, a1);
		}

		::System::UInt32 __ctor_b__57_1(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + HOLJPLCMLBN___C___CTOR_B__57_1_OFFSET))(this, a1, a2);
		}

		::System::Boolean __ctor_b__57_2(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HOLJPLCMLBN___C___CTOR_B__57_2_OFFSET))(this, a1);
		}

	};
