#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define LLOLAEPCEJA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC77F610)
#define LLOLAEPCEJA___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC77F650)
#define LLOLAEPCEJA___C___CTOR_B__15_0_OFFSET UNITYSDK_OFFSET(0xC77F660)

inline static constexpr unsigned int LLOLAEPCEJA___c_TypeDefinitionIndex = 88118;

	class LLOLAEPCEJA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6E5E0);
		}

		static ::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>** StaticGet___9__15_0()
		{
			return (::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6E5E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLOLAEPCEJA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLOLAEPCEJA___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__15_0(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LLOLAEPCEJA___C___CTOR_B__15_0_OFFSET))(this, a1, a2);
		}

	};
