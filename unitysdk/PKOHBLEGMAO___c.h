#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PKOHBLEGMAO;
namespace System { class Object; }

#define PKOHBLEGMAO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2010F500)
#define PKOHBLEGMAO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2010F530)
#define PKOHBLEGMAO___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2010F540)

inline static constexpr unsigned int PKOHBLEGMAO___c_TypeDefinitionIndex = 34694;

	class PKOHBLEGMAO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x228A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKOHBLEGMAO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOHBLEGMAO___C_CTOR_OFFSET))(this);
		}

		::PKOHBLEGMAO* __cctor_b__23_0()
		{
			return ((::PKOHBLEGMAO*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOHBLEGMAO___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
