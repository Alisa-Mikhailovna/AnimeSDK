#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KPNDLNCAECC;
namespace System { class Object; }

#define KPNDLNCAECC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20ADB1B0)
#define KPNDLNCAECC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20ADB1F0)
#define KPNDLNCAECC___C___CCTOR_B__40_0_OFFSET UNITYSDK_OFFSET(0x20ADB200)

inline static constexpr unsigned int KPNDLNCAECC___c_TypeDefinitionIndex = 29263;

	class KPNDLNCAECC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x95B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPNDLNCAECC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNDLNCAECC___C_CTOR_OFFSET))(this);
		}

		::KPNDLNCAECC* __cctor_b__40_0()
		{
			return ((::KPNDLNCAECC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNDLNCAECC___C___CCTOR_B__40_0_OFFSET))(this);
		}

	};
