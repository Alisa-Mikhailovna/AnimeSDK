#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LKOGDPGHEKL;
namespace System { class Object; }

#define LKOGDPGHEKL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B96670)
#define LKOGDPGHEKL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B966B0)
#define LKOGDPGHEKL___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20B966C0)

inline static constexpr unsigned int LKOGDPGHEKL___c_TypeDefinitionIndex = 32969;

	class LKOGDPGHEKL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x23680);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKOGDPGHEKL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOGDPGHEKL___C_CTOR_OFFSET))(this);
		}

		::LKOGDPGHEKL* __cctor_b__23_0()
		{
			return ((::LKOGDPGHEKL*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOGDPGHEKL___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
