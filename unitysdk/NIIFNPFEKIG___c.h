#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NIIFNPFEKIG;
namespace System { class Object; }

#define NIIFNPFEKIG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEDD5A0)
#define NIIFNPFEKIG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEDD5E0)
#define NIIFNPFEKIG___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x1FEDD5F0)

inline static constexpr unsigned int NIIFNPFEKIG___c_TypeDefinitionIndex = 27741;

	class NIIFNPFEKIG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x50F20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIIFNPFEKIG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFNPFEKIG___C_CTOR_OFFSET))(this);
		}

		::NIIFNPFEKIG* __cctor_b__28_0()
		{
			return ((::NIIFNPFEKIG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFNPFEKIG___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
