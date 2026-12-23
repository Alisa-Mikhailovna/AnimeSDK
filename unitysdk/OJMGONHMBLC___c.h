#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define OJMGONHMBLC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCFB52D0)
#define OJMGONHMBLC___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCFB5300)
#define OJMGONHMBLC___C___CTOR_B__74_0_OFFSET UNITYSDK_OFFSET(0xCFB5310)

inline static constexpr unsigned int OJMGONHMBLC___c_TypeDefinitionIndex = 77369;

	class OJMGONHMBLC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x69EC0);
		}

		static ::System::Func_2<::System::Type*, ::System::Boolean>** StaticGet___9__74_0()
		{
			return (::System::Func_2<::System::Type*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x69EC8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJMGONHMBLC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJMGONHMBLC___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__74_0(::System::Type* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + OJMGONHMBLC___C___CTOR_B__74_0_OFFSET))(this, a1);
		}

	};
