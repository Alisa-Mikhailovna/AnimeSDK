#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define POGAIEGCBCE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4BEB00)
#define POGAIEGCBCE___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD4BEB40)
#define POGAIEGCBCE___C___CTOR_B__27_1_OFFSET UNITYSDK_OFFSET(0xD4BEB50)

inline static constexpr unsigned int POGAIEGCBCE___c_TypeDefinitionIndex = 88067;

	class POGAIEGCBCE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x11D10);
		}

		static ::System::Func_2<::System::UInt32, ::R3::Unit>** StaticGet___9__27_1()
		{
			return (::System::Func_2<::System::UInt32, ::R3::Unit>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x11D18);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POGAIEGCBCE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POGAIEGCBCE___C_CTOR_OFFSET))(this);
		}

		::R3::Unit __ctor_b__27_1(::System::UInt32 a1)
		{
			return ((::R3::Unit(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + POGAIEGCBCE___C___CTOR_B__27_1_OFFSET))(this, a1);
		}

	};
