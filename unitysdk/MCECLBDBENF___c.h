#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MCECLBDBENF;
namespace System { class Object; }

#define MCECLBDBENF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C1E0D0)
#define MCECLBDBENF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C1E110)
#define MCECLBDBENF___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20C1E120)

inline static constexpr unsigned int MCECLBDBENF___c_TypeDefinitionIndex = 36108;

	class MCECLBDBENF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2CB60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCECLBDBENF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCECLBDBENF___C_CTOR_OFFSET))(this);
		}

		::MCECLBDBENF* __cctor_b__28_0()
		{
			return ((::MCECLBDBENF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCECLBDBENF___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
