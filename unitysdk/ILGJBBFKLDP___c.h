#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ILGJBBFKLDP;
namespace System { class Object; }

#define ILGJBBFKLDP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2088D0E0)
#define ILGJBBFKLDP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2088D120)
#define ILGJBBFKLDP___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x2088D130)

inline static constexpr unsigned int ILGJBBFKLDP___c_TypeDefinitionIndex = 36743;

	class ILGJBBFKLDP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A880);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ILGJBBFKLDP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGJBBFKLDP___C_CTOR_OFFSET))(this);
		}

		::ILGJBBFKLDP* __cctor_b__28_0()
		{
			return ((::ILGJBBFKLDP*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGJBBFKLDP___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
