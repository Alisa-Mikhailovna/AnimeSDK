#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GPCFHMLMDHC;
namespace System { class Object; }

#define GPCFHMLMDHC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206D9860)
#define GPCFHMLMDHC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206D98A0)
#define GPCFHMLMDHC___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x206D98B0)

inline static constexpr unsigned int GPCFHMLMDHC___c_TypeDefinitionIndex = 31121;

	class GPCFHMLMDHC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x8DA0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPCFHMLMDHC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPCFHMLMDHC___C_CTOR_OFFSET))(this);
		}

		::GPCFHMLMDHC* __cctor_b__23_0()
		{
			return ((::GPCFHMLMDHC*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPCFHMLMDHC___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
