#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KPCHPLEJCKC;
namespace System { class Object; }

#define KPCHPLEJCKC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AD19E0)
#define KPCHPLEJCKC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20AD1A20)
#define KPCHPLEJCKC___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20AD1A30)

inline static constexpr unsigned int KPCHPLEJCKC___c_TypeDefinitionIndex = 32283;

	class KPCHPLEJCKC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x8470);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPCHPLEJCKC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCHPLEJCKC___C_CTOR_OFFSET))(this);
		}

		::KPCHPLEJCKC* __cctor_b__38_0()
		{
			return ((::KPCHPLEJCKC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCHPLEJCKC___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
