#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CLGKHDMKGID;
namespace System { class Object; }

#define CLGKHDMKGID___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202BD250)
#define CLGKHDMKGID___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202BD290)
#define CLGKHDMKGID___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x202BD2A0)

inline static constexpr unsigned int CLGKHDMKGID___c_TypeDefinitionIndex = 28482;

	class CLGKHDMKGID___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x33C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLGKHDMKGID___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGKHDMKGID___C_CTOR_OFFSET))(this);
		}

		::CLGKHDMKGID* __cctor_b__23_0()
		{
			return ((::CLGKHDMKGID*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGKHDMKGID___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
