#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Result.h"
namespace System { class Object; }

#define R3_INTERNAL_STUBS___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3EC750)
#define R3_INTERNAL_STUBS___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EC790)
#define R3_INTERNAL_STUBS___C___CCTOR_B__1_0_OFFSET UNITYSDK_OFFSET(0x1E3EC7A0)

namespace R3::Internal
{
	inline static constexpr unsigned int Stubs___c_TypeDefinitionIndex = 10469;

	class Stubs___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("R3.Internal", "<>c")->GetStaticField(0x7C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + R3_INTERNAL_STUBS___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + R3_INTERNAL_STUBS___C_CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__1_0(::R3::Result a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Result))((::PBYTE)hIl2Cpp + R3_INTERNAL_STUBS___C___CCTOR_B__1_0_OFFSET))(this, a1);
		}

	};
}
