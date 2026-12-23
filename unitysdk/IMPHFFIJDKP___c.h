#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IMPHFFIJDKP;
namespace System { class Object; }

#define IMPHFFIJDKP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2089B660)
#define IMPHFFIJDKP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2089B6A0)
#define IMPHFFIJDKP___C___CCTOR_B__32_0_OFFSET UNITYSDK_OFFSET(0x2089B6B0)

inline static constexpr unsigned int IMPHFFIJDKP___c_TypeDefinitionIndex = 29268;

	class IMPHFFIJDKP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3C2C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMPHFFIJDKP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPHFFIJDKP___C_CTOR_OFFSET))(this);
		}

		::IMPHFFIJDKP* __cctor_b__32_0()
		{
			return ((::IMPHFFIJDKP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPHFFIJDKP___C___CCTOR_B__32_0_OFFSET))(this);
		}

	};
