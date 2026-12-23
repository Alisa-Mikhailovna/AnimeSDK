#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HEENDFJBHCB;
namespace System { class Object; }

#define HEENDFJBHCB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x207258D0)
#define HEENDFJBHCB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20725900)
#define HEENDFJBHCB___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20725910)

inline static constexpr unsigned int HEENDFJBHCB___c_TypeDefinitionIndex = 28945;

	class HEENDFJBHCB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x11CB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEENDFJBHCB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEENDFJBHCB___C_CTOR_OFFSET))(this);
		}

		::HEENDFJBHCB* __cctor_b__18_0()
		{
			return ((::HEENDFJBHCB*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEENDFJBHCB___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
