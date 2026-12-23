#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CPNNACGJFHC;
namespace System { class Object; }

#define CPNNACGJFHC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202ECF70)
#define CPNNACGJFHC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202ECFB0)
#define CPNNACGJFHC___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x202ECFC0)

inline static constexpr unsigned int CPNNACGJFHC___c_TypeDefinitionIndex = 26665;

	class CPNNACGJFHC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xA870);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CPNNACGJFHC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNNACGJFHC___C_CTOR_OFFSET))(this);
		}

		::CPNNACGJFHC* __cctor_b__23_0()
		{
			return ((::CPNNACGJFHC*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNNACGJFHC___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
