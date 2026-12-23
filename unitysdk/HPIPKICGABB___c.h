#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HPIPKICGABB;
namespace System { class Object; }

#define HPIPKICGABB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x207CCB80)
#define HPIPKICGABB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x207CCBC0)
#define HPIPKICGABB___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x207CCBD0)

inline static constexpr unsigned int HPIPKICGABB___c_TypeDefinitionIndex = 34554;

	class HPIPKICGABB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x281E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPIPKICGABB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPIPKICGABB___C_CTOR_OFFSET))(this);
		}

		::HPIPKICGABB* __cctor_b__23_0()
		{
			return ((::HPIPKICGABB*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPIPKICGABB___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
