#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HIFFJEEAFAA;
namespace System { class Object; }

#define HIFFJEEAFAA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20763080)
#define HIFFJEEAFAA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x207630C0)
#define HIFFJEEAFAA___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x207630D0)

inline static constexpr unsigned int HIFFJEEAFAA___c_TypeDefinitionIndex = 28891;

	class HIFFJEEAFAA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1CD40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIFFJEEAFAA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFJEEAFAA___C_CTOR_OFFSET))(this);
		}

		::HIFFJEEAFAA* __cctor_b__28_0()
		{
			return ((::HIFFJEEAFAA*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFJEEAFAA___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
