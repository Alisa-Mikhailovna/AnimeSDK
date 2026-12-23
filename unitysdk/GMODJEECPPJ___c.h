#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GMODJEECPPJ;
namespace System { class Object; }

#define GMODJEECPPJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206B8EE0)
#define GMODJEECPPJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206B8F20)
#define GMODJEECPPJ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x206B8F30)

inline static constexpr unsigned int GMODJEECPPJ___c_TypeDefinitionIndex = 33632;

	class GMODJEECPPJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4B20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMODJEECPPJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMODJEECPPJ___C_CTOR_OFFSET))(this);
		}

		::GMODJEECPPJ* __cctor_b__38_0()
		{
			return ((::GMODJEECPPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMODJEECPPJ___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
