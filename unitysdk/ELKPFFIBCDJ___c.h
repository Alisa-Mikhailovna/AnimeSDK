#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APDMIIEDMLI_CBCAJHAHHNI;
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define ELKPFFIBCDJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F32B10)
#define ELKPFFIBCDJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x16F32B50)
#define ELKPFFIBCDJ___C__TRANSLATE_B__0_0_OFFSET UNITYSDK_OFFSET(0x16F32B60)

inline static constexpr unsigned int ELKPFFIBCDJ___c_TypeDefinitionIndex = 62378;

	class ELKPFFIBCDJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78B70);
		}

		static ::System::Func_3<::System::Object*, ::System::Object*, ::System::Object*>** StaticGet___9__0_0()
		{
			return (::System::Func_3<::System::Object*, ::System::Object*, ::System::Object*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78B78);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELKPFFIBCDJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKPFFIBCDJ___C_CTOR_OFFSET))(this);
		}

		::APDMIIEDMLI_CBCAJHAHHNI* _Translate_b__0_0(::APDMIIEDMLI_CBCAJHAHHNI* a1, ::APDMIIEDMLI_CBCAJHAHHNI* a2)
		{
			return ((::APDMIIEDMLI_CBCAJHAHHNI*(*)(::PVOID, ::APDMIIEDMLI_CBCAJHAHHNI*, ::APDMIIEDMLI_CBCAJHAHHNI*))((::PBYTE)hIl2Cpp + ELKPFFIBCDJ___C__TRANSLATE_B__0_0_OFFSET))(this, a1, a2);
		}

	};
