#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KDMEFGANLKI;
namespace System { class Object; }

#define KDMEFGANLKI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x209F5320)
#define KDMEFGANLKI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x209F5350)
#define KDMEFGANLKI___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x209F5360)

inline static constexpr unsigned int KDMEFGANLKI___c_TypeDefinitionIndex = 26495;

	class KDMEFGANLKI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x603A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDMEFGANLKI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMEFGANLKI___C_CTOR_OFFSET))(this);
		}

		::KDMEFGANLKI* __cctor_b__33_0()
		{
			return ((::KDMEFGANLKI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMEFGANLKI___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
