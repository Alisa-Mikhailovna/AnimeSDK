#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GGBGDAFPGID;
namespace System { class Object; }

#define GGBGDAFPGID___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20636FC0)
#define GGBGDAFPGID___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20637000)
#define GGBGDAFPGID___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20637010)

inline static constexpr unsigned int GGBGDAFPGID___c_TypeDefinitionIndex = 31845;

	class GGBGDAFPGID___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x69F00);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGBGDAFPGID___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBGDAFPGID___C_CTOR_OFFSET))(this);
		}

		::GGBGDAFPGID* __cctor_b__33_0()
		{
			return ((::GGBGDAFPGID*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBGDAFPGID___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
